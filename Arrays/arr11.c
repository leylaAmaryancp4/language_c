#include<stdio.h>
//Գրել ծրագիր, որը ստանում է ամբողջ թվային զանգված և թիվ։ Եթե զանգվածում առկա է տրված թիվը տպել YES, հակառակ դեպքում տպել NO։ 
int main(){
const int size = 5;
int arr[size];
int num;
int flag = 0;
printf("Print a number\n");
  scanf("%d", &num);

printf("Print array elements\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
if(num == arr[i]){
flag = 1;

}
}
if(flag){
printf("yes\n");
}else{
printf("NO\n");
}
}


