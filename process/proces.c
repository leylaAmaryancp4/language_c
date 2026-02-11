#include<stdio.h>
#include<sys/types.h>
#include<sys/wait.h>
#include<unistd.h>
#include<stdlib.h>
int main(){
pid_t pid[2];

for(int i = 0; i < 2; ++i){
pid[i]=fork();
if(pid[i] == 0){
if(i == 0){
int  sum = 0;
for(int j = 1; j < 10000; ++j){
 sum +=j;
}
printf(" first child result is %d and pid is %d\n", sum, getpid());

exit(0);

}
else if(i == 1){
int sum = 0;
for(int j = 1; j < 100; ++j){
 sum += j;
}
printf("second chiled print %d  and pid is %d\n", sum, getpid());
exit(0);
}
}

if(pid > 0){
for(int i = 0; i < 2; ++i){
waitpid(pid[i], NULL,0);
}
}
printf(" child processe are exited\n");
}
}



