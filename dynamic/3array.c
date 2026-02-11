#include<stdio.h>
#include<stdlib.h>
//Իրականացնել ծրագիր, որը օգտագործողին թույլ կտա մուտքագրել երկու տարբեր զանգվածների չափերը և նրանց էլեմենտները: 
//Իրականացնել ֆունկցիա, որը ստանալով այդ երկու զանգվածները, կստեղծի երրորդ զանգված,որտեղ կավելացնի 2 զանգվածների էլեմենտները մեկումեջ հերթականությամբ:
int* third_array(int* arr1, int* arr2, int size1, int size2){
int size = size1 + size2;
int* final_array = (int*)malloc(size * sizeof(int));
if(final_array == NULL){
printf("Allocation is faild\n");
exit(1);
}
int i = 0; 
int j = 0;
int k = 0;
while(i < size1 && j < size2){
final_array[k++] = arr1[i++];
final_array[k++] = arr2[j++];
}
while(i < size1){
final_array[k++] = arr1[i++];
}
while(j < size2){
final_array[k++] = arr2[j++];
}
return final_array;
}

int main(){
int size1 = 0;
int size2 = 0;
printf("enter size of first array\n");
scanf("%d", &size1);
printf("enter size of second array\n");
scanf("%d", &size2);
int* arr1= (int*)malloc(size1 * sizeof(int));
int* arr2 =(int*)malloc(size2 * sizeof(int));
if(arr1 == NULL || arr2 == NULL){
printf("Memory allocation faild\n");
return 1;
}
printf("Enter elements for first array\n");
for(int i = 0; i < size1; ++i){
scanf("%d",&arr1[i]);
}

printf("Print elements for second array\n");
for(int i = 0; i < size2; ++i){
scanf("%d", &arr2[i]);
}
int* arr_final = third_array(arr1, arr2, size1, size2);
printf("Merged array: \n");
for(int i = 0; i < size1 + size2; ++i){
printf("%d", arr_final[i]);
}
printf("\n");
free(arr1);
    free(arr2);
    free(arr_final);
}

