#include<stdio.h>
//Գրեք ծրագիր,  որը օգտվողին թույլ կտա մուտքագրել նույն չափսի, երկու ամբողջ թվային զանգվածների էլեմենտների արժեքները և տպում է՝ համապատասխանող ինդեքսեներով էլեմնետների արտադրյալը էկրանին:
int main(){
const int size = 4;
int arr1[size];
int arr2[size];
printf("Print elements for first array\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr1[i]);
}
printf("Print elements for second array\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr2[i]);
}

//int arr3[size];
for(int i = 0; i < size; ++i){
 arr1[i] = arr1[i] * arr2[i];
}
for(int i = 0; i < size; ++i){
printf("%d\n", arr1[i]);
}
}

