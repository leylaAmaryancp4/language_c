#include<stdio.h>
#include<string.h>
//Գրել ծրագիր, որը հայտարարում է տող և տպում էկրանին տողի երկարությունը։

int main(){
char arr[] = "Hello";
char *str = arr;
int length = 0;
while(*str != '\0'){
str++;
length++;
}
printf("%d", length);
}
