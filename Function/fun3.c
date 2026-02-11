#include<stdio.h>
//Գրել տրված թվի ֆակտորիալը հաշվող ֆունկցիա։:
int fact(int n){
if(n > 1){
return n * fact(n - 1);
}else{
return 1;
}
}
int main(){
int num;
scanf("%d", &num);
printf("%d\n", fact(num));
}
