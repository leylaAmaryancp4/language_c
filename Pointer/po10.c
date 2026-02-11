`		`	#include<stdio.h>
//Իրականացնել string.h գրադարանային ֆայլի կողմից տրամադրվող strcpy() ֆունկցիային համարժեք ֆունկցիա։
char* my_strcpy(char* str1, char* str2){
char* ptr = str1;
while(*str2 != '\0'){
*ptr = *str2;
ptr++;
str2++;
}
*ptr = '\0';
return str1;
}
int main(){
char str1[20] = "Hello";
char* str2 = "World";
my_strcpy(str1, str2);
printf("%s\n", str1);
}
