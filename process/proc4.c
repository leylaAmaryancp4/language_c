#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
//Իրականացնել ծրագիր, որը կստեղծի երկու child պրոցես, առաջին պրոցեսը կտպի էկրանին ընթացիկ թղթապանակի պարունակությունը, 
//ավարտից հետո ծնող պրոցեսը կստեղծի երկրորդ child-ին, որն էլ էկրանին կտպի ընթացիկ թղթապանակի absolute path-ը: 
//Երկու պրոցեսների ավարտից հետո parent process-ը կտպի հաղորդագրություն և կավարտի:



int main() {
    pid_t pid1, pid2; // Child պրոցեսների ID-ները

    // Ստեղծում ենք առաջին child պրոցեսը
    pid1 = fork();

    if (pid1 < 0) {
        // Սխալ fork-ի ժամանակ
        perror("Fork for first child failed");
        exit(1);
    } else if (pid1 == 0) {
        // Առաջին child պրոցես
        printf("First child process started. Listing current directory contents:\n\n");
        execlp("ls", "ls", "-l", NULL); // Իրականացնում է ls -l հրամանը
        perror("execlp failed");
        exit(1);
    } else {
        // Parent պրոցեսը ստեղծում է երկրորդ child պրոցեսը
        pid2 = fork();

        if (pid2 < 0) {
            // Սխալ fork-ի ժամանակ
            perror("Fork for second child failed");
            exit(1);
        } else if (pid2 == 0) {
            // Երկրորդ child պրոցես
            printf("Second child process started. Showing absolute path of current directory:\n\n");
            execlp("pwd", "pwd", NULL); // Իրականացնում է pwd հրամանը
            perror("execlp failed");
            exit(1);
        } else {
            // Parent պրոցեսը սպասում է child պրոցեսների ավարտին
            wait(NULL); // Սպասում է առաջին child-ի ավարտին
            wait(NULL); // Սպասում է երկրորդ child-ի ավարտին

            // Երբ երկու child-ը ավարտեն, parent-ը տպում է հաղորդագրություն
            printf("Both child processes finished. Parent exiting.\n");
        }
    }

    return 0;
}

