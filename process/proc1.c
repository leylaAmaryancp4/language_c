#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
#include<sys/wait.h>
/*Գրել ծրագիր, որտեղ կստեղծվի նոր child process.
parent process-ի մեջ տպել իր և իր child-i pid-ն, իսկ child-i մեջ՝ իր և իր parent-ի pid-ն։
ստուգել ինչ ստատուսով է ավարտվել child process-ը։*/
int main(){
pid_t pid = fork();
if(pid < 0){
perror("forking is failed\n");
return 1;
}else if(pid == 0){
printf("Child process: pid = %d, parent process: pid = %d\n", getpid(), getppid());
return 0;
}else{
printf("Parent process: pid = %d, child pid = %d", getpid(), pid);
int status;
pid_t child_pid = wait(&status);
if(WIFEXITED(status)){
printf("child proces exit with status %d", WEXITSTATUS(status));
}else{
printf("child process not exitid normally\n");
}
}
}

