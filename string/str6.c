#include<stdio.h>
//concat two string and stor in first string:
int main(){
char str1[100] = "Hello";

char str2[20]= "World";


while(str1 !='\0'){
str1 = str2;
str1++;
str2++;
}
str1 = '\0';
}
printf("%s\n", str1);
