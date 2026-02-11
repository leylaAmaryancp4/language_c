#include <stdio.h>
//Գրել ծրագիր, որը կտպի էկրանին մուտքագրված թվի թվանշանները՝ ճիշտ հերթականությամբ։
int main(){
int n;
scanf("%d", &n);
int digit[10];
int index = 0;
while(n > 0){
digit[index] = n % 10;
n = n / 10;
index++;

}
for(int i = index -1; i >= 0; --i){
printf("%d\n", digit[i]);
}
}
