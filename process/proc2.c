
/*Գրել ծրագիր, որը կստեղծի 3 child process (թվի 2 հիմքով լոգարիթմ հաշվող, 
թվի ֆակտորիալ հաշվող, թվի խորանարդ հաշվող) և կսպասի մինչև 3-ից որևէ մեկը կավարտի իր աշխատանքը, 
այն child process-ը որը առաջինը կավարտի իր աշխատանքը կտպի էկրանին այդ process-ի pid-ին։ 
Երբ գտաք, որ process-ն է ավարտվել, սպանել մյուս 2 process-ներին ևս։ Թվի մուտքագրումը կազմկակերպում է parent process-ը, ապա փոխանցում է child-երին։*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
#include<signal.h>

void cal_log1(int num);
 void fact(int num);
void cub(int num);

void cal_log1(int num){
double result = log2(num);
printf("%.2f\n", result);
exit(0);
}

void fact(int num){
int factorial = 1;
for(int i = 1; i <= num; ++i){
factorial *= i;
}
printf("%d\n", factorial);
exit(0);
}

void cub(int num){
int result = num * num * num;
printf("%d\n", result);
exit(0);
}


int main(){
int number;
scanf("%d", &number);
pid_t pid[3];
for(int i = 0; i < 3; ++i){
pid[i] = fork();

if(pid[i] < 0){
perror("fork is faild\n");
return 1;
}else if (pid[i] == 0){
if(i == 0){
cal_log1(number);
}else if(i == 1){
fact(number);
}else if(i == 2){
cub(number);
}

}
}
int status;
pid_t finishd_pid = wait(&status);
if(WIFEXITED(status)){
printf("Child proces wit id %d finishd first\n", finishd_pid);
}
for(int i = 0; i < 3; ++i) {
if(pid[i] != finishd_pid){
kill(pid[i], SIGKILL);
waitpid(pid[i], NULL, 0);
printf("Child process with id %d was killed\n", pid[i]);
}

}
return 0;
}

   
