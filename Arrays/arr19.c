#include<stdio.h>
//Տրված է ամբողջ թվերի սորտավորված զանգված, որում բոլոր էլեմենտները կրկնվում են, բացի մեկից։ Իրականացնել ալգորիթմ, որը կգտնի միակ էլեմենտը։

int findUniqueElement(int arr[], int size) {
    int result = 0;
    for (int i = 0; i < size; i++) {
        result ^= arr[i]; // Կատարում ենք XOR գործողություն//bolor tver xor anenk sksac 0 ic(result = 0) verjin tivn inc stanank  uniq e; 
    }
    return result;
}

int main() {
    int arr[] = {1, 1, 2, 2, 3, 4, 4}; // Սորտավորված զանգված
    int size = sizeof(arr) / sizeof(arr[0]);

    int uniqueElement = findUniqueElement(arr, size);
    printf("Միակ էլեմենտը: %d\n", uniqueElement);

    return 0;
}

