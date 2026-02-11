#include<stdio.h>
//Գրել ֆունկցիա, որը կստանա ամբողջ թվերի զանգված, զանգվածի թվերը դասավորված են ինչպես թվաբանական պրոգրեսիա։ Հաշվել և վերադարձնել թվաբանական պրոգրեսիայի գումարը։
int arif_progressia(int arr[], int size){
 if (size < 2) {
        return 0; // Եթե զանգվածում կա միայն մեկ կամ զրո անդամ, գումար չկա
    }

    int first_num = arr[0];     // Առաջին անդամը
    int last_num = arr[size - 1]; // Վերջին անդամը
    int n = size;        // Զանգվածի երկարությունը

    // Հաշվում ենք թվաբանական պրոգրեսիայի գումարը
    int sum = (n * (first_num + last_num)) / 2;
    return sum;
}
int main(){
const int size = 6;
int arr[size];
printf("print %d arithmetic progression\n", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
int sum = arif_progressia(arr, size);
printf("Sum of arithmatic progression is %d\n", sum);
}
