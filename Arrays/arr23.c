#include<stdio.h>
#include<string.h>
//Մուտքագրել նախադասություն և բառ։ Հաշվել թե քանի անգամ է հայտնվում այդ բառը տրված նախադասության մեջ։
int main(){
char str[] = "hello dear students! students?";
char word[] = "students";
int count = 0;
char* token = strtok(str,"  ,.!?;:\n");
while(token != NULL){
if(strcmp(token,word) == 0){
count++;
}
token = strtok(NULL, "  ,.!?;:\n");//hajord bar:
}
printf(" %d",count);
}
