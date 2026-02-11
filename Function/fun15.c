#include<stdio.h>
//Գրել ֆունկցիա, որը կստանա n թիվ։ Եթե n թվի թվանշանները կազմում են թվաբանական պրոգրեսիա վերադարձնել 1, հակառակ դեպքում 0
int  progress(int n){
int digit[10];
int size = 0;
while(n > 0){
digit[size] = n % 10;
n = n / 10;
size++;
}
if(n == 1){
return 1;
}
int diffrent = digit[0] - digit[1];
for(int i = 1; i < size - 1; ++i){
if(digit[i] - digit[i + 1] == diffrent){
return 1;
}
}
return 0;
}


int main(){
int num;

printf("print number\n");
scanf("%d", &num);

if(progress(num)){
printf("1\n");
}else{
printf("0\n");
}

}
