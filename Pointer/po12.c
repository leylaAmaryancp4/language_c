#include<stdio.h>
//Գրել void foo(int target, char c1, char c2, short sh) նախատիպով ֆունկցիան, որը c1, c2 և sh փոփոխականների արժեքները հերթականությամբ կտեղավորի target int տիպի փոփոխականի մեջ։
void foo(int  target, char c1, char  c2, short sh){
target = (c1 << 16) |(c2 << 8)|(sh & 0XFFF);
printf("%d\n",target);

return NULL;
}
int main(){
int target[10];
char c1 = 'A';
char c2 = 'B'; 
short sh = 3;
 foo(target, c1, c2, sh);
}
