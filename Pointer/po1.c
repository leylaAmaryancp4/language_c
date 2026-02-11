#include<stdio.h>
//Հայտարարեք ցանկացած երեք տարբերվող տիպի ցուցիչներ: Արժեքավորեք ցուցիչները և տպեք էկրանին տվյալ ցուցիչների մեջ պահված հասցեները։
int main(){
int a = 100;
int* ptr = &a;
char b = 'a';
char* ch = &b;
float f = 10.15;
float* p = &f;
printf("%p %p %p\n", ptr, ch, p);
}
