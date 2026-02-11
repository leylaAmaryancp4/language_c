#include<stdio.h>
//Գրել ծրագիր, որը կմուտքագրի ամբողջ թվային զանգված և կտպի էկրանին Yes, եթե զանգվածում թվերը դասավորված են նվազման կարգով, No՝ հակառակ դեպքում․
int main(){
const int size = 6;
int arr[size];
int flag = 0;
printf(" print  %d numbers in ascending or descending order\n", size);// acman kam nvazman kargov:
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
for(int i = 0; i < size; ++i){
if(arr[0] > arr[size-1]){//ete nvazmzn kargov e :
flag = 1;
break;
}
}
if(flag){
printf("yes");
}else{
printf("No");
}
}


