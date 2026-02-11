#include<stdio.h>
//Գրել ծրագիր, որը օգտվողին հնարավորություն կտա մուտքագրել n թիվ, էկրանին կտպի Ֆլոյդի եռանկյան պատկեր, որտեղ n֊ը եռանկյան բարձրությունն է։
 	
//1 
//01
//101 
//0101 
//10101

void Floyds_Triangle(int n){
int count = 1;
for(int i = 0; i <= n; ++i){
for(int j = 1; j <= i; ++j){
if((count % 2) == 0)
printf("0");
else
printf("1");
count++;
}
printf("\n");
}
}

int main(){
int num;
scanf("%d", &num);
Floyds_Triangle(num);
}
