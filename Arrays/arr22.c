#include<stdio.h>
//Հաշվել նախադասության մեջ բառերի քանակը:

int main(){
char str[] = "Hello my dear friends";
int count = 0; 
char* ptr = str;
for(int i = 0; str[i] != '\0'; ++i){
if(str[i] == ' '){
str[i] = '\0';
count++;
ptr = &str[i + 1];
}
}
if(*ptr  != '\0'){
count++;
}
printf("%d\n", count);
}
