#include<stdio.h>
//Իրականացնել string.h գրադարանային ֆայլի կողմից տրամադրվող strstr() ֆունկցիային համարժեք ֆունկցիա:
char* my_strstr(const char* str1, const char* str2){
while(*str1 != '\0'){
const char* s1 = str1;
const char* s2 = str2;
while(*s1 != '\0' && *s2 != '\0' && *s1 == *s2){
s1++;
s2++;
}
if(*s2 == '\0'){
return (char*)str1;
}
str1++;
}
return NULL;
}
int main(){
const char* haystack = "Hello world";
const char* needle = "world";
char* res = my_strstr(haystack, needle);
if(res != NULL){
printf("Substring found %s\n", res);
}else{
printf("Substring not found\n");
}
}
