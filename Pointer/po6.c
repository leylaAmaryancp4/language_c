#include<stdio.h>
//Գրել ֆունկցիա, որը ցուցիչների միջոցով փոխում է երկու ամբողջ թվային փոփոխականների արժեքները։
void swap(int* ptr1, int* ptr2){
int tmp = *ptr1;
*ptr1 = *ptr2;
*ptr2 = tmp;
printf(" after swap %d %d\n", *ptr1, *ptr2);
}
int main(){
int a = 10;
int b = 5;
printf("%d %d befor swap\n", a, b);
swap(&a, &b);
}
