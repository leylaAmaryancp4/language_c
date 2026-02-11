#include<stdio.h>
//Իրականացնել string.h գրադարանային ֆայլի կողմից տրամադրվող strchr() ֆունկցիային համարժեք ֆունկցիա
char*  my_strchr(const char* str, char sym){
while(*str != '\0'){
if(*str == sym){
return (char*)str;
}
str++;
}
return NULL;
}
int main(){
const char *str = "Hello";
char sym = 'o';
char* index =my_strchr(str,sym);
if(index != NULL){
printf("symbol %c found att index %ld\n", sym, index - str);
}else{
printf("Symbol not found\n");
}
}
