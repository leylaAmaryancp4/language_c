#include<stdio.h>
//Իրականացնել string.h գրադարանային ֆայլի կողմից տրամադրվող strcat() ֆունկցիային համարժեք ֆունկցիա:
char* my_strcat(char* dest, const char* src){
char* ptr = dest;
while(*ptr != '\0'){
ptr++;
}
while(*src != '\0'){
*ptr = *src;
ptr++;
src++;

}
*ptr = '\0';
return dest;
}
int main(){
 char dest[30] ="Hello";
const char* src = "world";
my_strcat(dest, src);
printf("%s\n", dest);
}
