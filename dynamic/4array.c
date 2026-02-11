#include<stdio.h>
#include<stdlib.h>
//Իրականացնել ծրագիր, որը կստանա որպես մուտքային տվյալ զանգվածի չափ և նրա էլեմենտները: Անհրաժեշտ է զանգվածից հեռացնել նրա զույգ էլեմենտները:
int main() {
    int size;
    scanf("%d", &size);
    
    int* arr = (int*)malloc(size * sizeof(int));
    for (int i = 0; i < size; ++i) {
        scanf("%d", &arr[i]);
    }

    
    int count = 0;
    for (int i = 0; i < size; ++i) {
        if (arr[i] % 2 != 0) {
            arr[count++] = arr[i];  // Overwrite original array with odd numbers
        }
    }

    arr = (int*)realloc(arr, count * sizeof(int));
    for (int i = 0; i < count; ++i) {
        printf("%d ", arr[i]);
    }

    free(arr);
    return 0;
}

