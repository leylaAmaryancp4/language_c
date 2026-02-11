#include<stdio.h>
//Գրեք ծրագիր,  որը օգտվողին թույլ կտա մուտքագրել char-երի զանգված և տողը վերածում է մեծատառի։
int main(){
const int size = 100;
char str[size];
printf("Print string\n");
fgets(str, size, stdin);

for(int i = 0; str[i] != '\0'; ++i){
if(str[i] >= 'a' && str[i] <= 'z'){
str[i] = str[i] - 32;
}
}
printf("%s\n", str);
}
