#include<stdio.h>
//Գրեք ծրագիր,  որը օգտվողին թույլ կտա մուտքագրել char-երի զանգված և տող բոլոր փոքրատառերը վերածում է մեծատառերի։
int main(){
const int size = 20;
char arr[size];
int flag = 0;
fgets(arr,size,stdin);//vercnum e amboxc string prabeli het miasin<Hello, world>
for(int i = 0;  arr[i] != '\0'; ++i){
if(arr[i] >= 'a' && arr[i] <= 'z'){
arr[i] = arr[i] - 32;

flag = 1;
}
}
if(flag){
printf("%s",arr);
}else{
printf("No lowercase letter is found");

}
}
