#include<stdio.h>
//Գրել ծրագիր, որը օգտվողին հնարավորություն կտա մուտքագրել n թիվ, էկրանին կտպի 1֊ից n թվերը հետևյալ ֆորմատով․
/* 1
 22
 333
 4444*/
void foo(int num){
for(int i = 1; i <= num; ++i){
for(int j = 1; j <= i; ++j){
printf("%d", i);
}
printf("\n");
}
}

int main(){
int n;
printf("print number ");
scanf("%d", &n);
foo(n);
}

