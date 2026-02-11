#include<stdio.h>
//Գրել ծրագիր, որը օգտվողին հնարավորություն կտա մուտքագրել n թիվ, էկրանին կտպի 1֊ից n թվերը հետևյալ ֆորմատով․
//   1
  // 2 3
   //4 5 6
  // 7 8 9 10
void number(int n){
int count = 1;
for(int i = 1; count <= n;  ++i){
for(int j = 1; j <= i &&  count <= n;  ++j){
printf("%d ", count++ );
}
printf("\n");
}


}
int main(){
int num;
printf("Print a number\n");
scanf("%d", &num);
number(num);
}

