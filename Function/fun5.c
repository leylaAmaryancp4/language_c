#include<stdio.h>
//Իրականացնել ֆունկցիա, որը ստուգում է՝ թիվը պարզ է, թե ոչ։ Պարզ է համարվում այն թիվը, որը առանց մնացորդ կարող է բաժանվել ինքը իր վրա և մեկի վրա (մեկը պարզ թիվ չէ)։
void prime(int n){
if(n > 2 && (n % 2 == 0)){
printf("Number is not prime\n");
}else{
printf("Number is  prime\n");
}

} 

int main(){
int num;
printf("Print number\n");
scanf("%d", &num);
prime(num);
}

