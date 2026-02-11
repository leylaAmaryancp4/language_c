#include<stdio.h>
//Գրել ծրագիր, որը օգտվողին հնարավորություն կտա մուտքագրել n թիվ, էկրանին կտպի եռանկյուն պատկեր * սիմվոլով, որտեղ n֊ը եռանկյան բարձրությունն է։
//*
//**
//***
//**** 
void triangle(int num){
for(int i = 1; i <= num; ++i){
for(int j = 1; j <= i; ++j){
printf("*");
}
printf("\n");
}
}

int main(){
int n;
printf("Print a number\n");
scanf("%d", &n);
triangle(n);
}

