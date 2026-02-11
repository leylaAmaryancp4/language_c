#include<stdio.h>
//Գրել ծրագիր, որը կտպի էկրանին Ֆիբոնաչիի հաջորդականության մուտքագրված ինդեքսին համապատասխան թիվը։
int main(){

int n ;
scanf("%d", &n);
if(n == 0){
printf("The fibonaci 0: 0\n");
}else if(n == 1){
printf("The fibonaci 1 : 1\n");
}else{
int fib1 = 0; 
int fib2 = 1;
int nextfib;
for(int i = 2; i <= n; ++i){
nextfib = fib1 + fib2;
fib1 = fib2;
fib2 = nextfib;
}
printf(" %d %d\n", n, fib2);
}

}

