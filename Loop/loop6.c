#include <stdio.h>
//Գրել ծրագիր, որը կտպի էկրանին մուտքագրված թվի թվանշանները՝ հակառակ հերթականությամբ։

int main(){
int num;
scanf("%d", &num);
if(num < 0){
printf("-");
num = -num;
}
while(num > 0){
printf("%d",num % 10);
num = num /10;
}
}
