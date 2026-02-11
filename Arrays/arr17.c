#include<stdio.h>
//Գրել ծրագիր, որը կմուտքագրի 10 չափանի զանգված՝arr և մեկ առանձին էլեմենտ` target։ Եթե զանգվածում առկա է մուտքագրված այդ էլեմենտը տպել նրա ինդեքսը, եթե առկա չէ՝ տպել -1:
int main(){
const int size = 10;
int arr[size];
int target;
int found = 0;
int index = 0;
printf("Print %d dimensional array\n", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
printf("Print target number \n");
scanf("%d", &target);

for(int i = 0; i < size; ++i){
if(arr[i] == target){
index = i;

found = 1;
break;
}
}
if(found){
printf("Index of target is  %d\n", index);
}else{
printf("-1");
}
}
