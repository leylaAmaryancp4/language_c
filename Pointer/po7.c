#include<stdio.h>
//Իրականացնել string.h գրադարանային ֆայլի կողմից տրամադրվող strlen() ֆունկցիային համարժեք ֆունկցիա:
size_t strlen(const char* str){
size_t  length = 0;
while(str[length] != '\0'){
length++;
}
return length;
}

int main(){
const char* str = "Hello, world";
size_t length = strlen(str);
printf("%lu\n", length);
}
