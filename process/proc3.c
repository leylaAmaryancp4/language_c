#include<stdio.h>
//Իրականացնել ծրագիր, որը կստեղծի child պրոցես. Child պրոցեսը կտպի ընթացիկ դիրեկտորիայի պարունակությունը իր ամբողջ տեղեկությունով: 
//Parent պրոցեսը կսպասի child-ի ավարտին և կտպի էկրանին հաղորդագրություն այդ մասին:

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork(); // Ստեղծում ենք նոր child պրոցես

    if (pid < 0) {
        // Սխալ fork-ի ժամանակ
        perror("Fork failed");
        exit(1);
    } 
    else if (pid == 0) {
        // Child պրոցես
        printf("Child process started. Listing current directory contents:\n\n");
        execlp("ls", "ls", "-l", NULL);
        
        // Եթե execlp() ձախողվի
        perror("execlp failed");
        exit(1);
    } 
    else {
        // Parent պրոցես
        printf("Parent process is waiting for the child to finish...\n");
        wait(NULL); // Սպասում է child պրոցեսի ավարտին
        printf("Child process finished. Parent exiting.\n");
    }

    return 0;
}

