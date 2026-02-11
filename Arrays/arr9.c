#include<stdio.h>
//Գրեք ծրագիր,  որը օգտվողին թույլ կտա մուտքագրել զանգվածի էլեմենտների արժեքները և տպում է դրանք հակառակ հերթականությամբ: Զանգվածը կարող է լինել ցանկացած տիպի։
int main(){
const int size = 4;
int arr[size];
printf("Print four elements for array\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
for(int i = size - 1; i >= 0; --i){
printf("%d", arr[i]);
}
}
