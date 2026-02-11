#include<stdio.h>
//Գրել ծրագիր, որը կստուգի երկու նույն չափսի զանգվածները նույնն են, թե ոչ։ Այսինքն արդյոք բոլոր համապատասխանող ինդեքսներով արժեքները համընկնում են թե ոչ։
int main(){
const int size = 6;
int arr1[size];
int arr2[size];
printf("Print  %d elements for first array\n", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr1[i]);
}
printf("print %d elements for the second array\n", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr2[i]);

}
for(int i = 0 ; i < size; ++i){
if(arr1[i] == arr2[i]){
printf("index %d: %d == %d are the same\n", i, arr1[i], arr2[i]);
}else{
printf("index %d: %d == %d  are not the same\n",  i, arr1[i], arr2[i]);
}
}
}
