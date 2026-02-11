#include<stdio.h>
//Գրել ֆունկցիա, որը կտպի տրված թվի բազմապատկման աղյուսակը։
void mul(int n){
for(int i = 0; i <= 10; ++i){
printf("%d X %d = %d\n", n, i, n * i);
}
}
int main(){
int num ;
printf("Print number to create multiplication table\n");
scanf("%d", &num);
mul(num);
}

