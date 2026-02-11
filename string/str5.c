#include<stdio.h>
//Գրել ծրագիր, որը ստանում է տող և այն վերածում է վերնագրի։ Այսինքն տողի առաջին սիմվոլը դարձնում է մեծատառը, մյուսները՝ փոքրատառ։ Օրինակ ՝ 
//Input - “hEllO”
//Output - “Hello”

int main(){
const int size = 40;
char arr[size];
fgets(arr, size, stdin);
for(int i = 0; arr[i]!= '\0'; ++i){
if(arr[i] == '\n'){
arr[i] = '\0';
break;
}
}
if(arr[0] >= 'a' && arr[0] <= 'z'){
  arr[0] -= 32;
 } 

for(int i = 1; arr[i] != '\0'; ++i){
if(arr[i] >= 'A' && arr[i] <= 'Z'){
arr[i] += 32;
}
}
printf("%s", arr);
}



