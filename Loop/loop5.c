#include <stdio.h>
//Գրել ծրագիր, որը կհաշվի մուտքագրված թվի ֆակտորիալը։

int main(){
int fact ;
int res = 1;
scanf("%d", &fact);
if(fact < 0){
printf("fact must be possitive number");
return 1;
}
while(fact > 0){
res *= fact;
fact--;
}
printf("%d\n", res);
}
