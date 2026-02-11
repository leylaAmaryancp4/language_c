#include<stdio.h>
//Գրել ֆունկցիա, որը կստանա ամբողջ թվերի զանգված, զանգվածի թվերը դասավորված են ինչպես երկրաչափական պրոգրեսիա։ Հաշվել և վերադարձնել երկրաչափական պրոգրեսիայի գումարը։
#include <stdio.h>
#include <math.h>

// Ֆունկցիա՝ հաշվարկելու երկրաչափական պրոգրեսիայի գումարը
double geometric_sum(int arr[], int size) {
    if (size < 2) {
        return 0; // Եթե զանգվածում կա միայն մեկ կամ զրո անդամ, գումար չկա
    }

    int a1 = arr[0];     // Առաջին անդամը
    int an = arr[size - 1]; // Վերջին անդամը
    double r = (double) arr[1] / a1; // Համամասնությունը (r)

    // Հաշվում ենք երկրաչափական պրոգրեսիայի գումարը
    double sum = a1 * (1 - pow(r, size)) / (1 - r);
    return sum;
}

int main() {
    const int size = 5;
    int arr[size];

    // Մուտքագրում ենք երկրաչափական պրոգրեսիայի անդամները
    printf("Enter %d numbers (geometric progression):\n", size);
    for (int i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }

    // Հաշվում ենք պրոգրեսիայի գումարը
    double sum = geometric_sum(arr, size);
    
    // Տպում ենք արդյունքը
    printf("The sum of the geometric progression is: %.2f\n", sum);

    return 0;
}
