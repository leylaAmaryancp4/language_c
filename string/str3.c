#include<stdio.h>
//Գրել ծրագիր, որը օգտվողին թույլ կտա մուտքագրել char-երի զանգված և դուրս կբերի բոլոր թվերը:
int main(){
const int size = 10;
char arr[size];
int flag = 0;
scanf("%s",arr);
for(int i = 0; arr[i] != '\0'; ++i){
if(arr[i] >= '0' && arr[i] <= '9'){
printf("%c", arr[i]);
flag = 1;
}
}
if(!flag){
printf("Not number is found");

}
}

