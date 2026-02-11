#include<stdio.h>
#include<stdlib.h>
//Իրականցնել ծրագիր, որը NxM (N քանակությամբ տող և M քանակությամբ սյուն) չափանի դինամիկ մատրիցի ցանկացած տողի մեծագույն արժեքների համար 
//կստեղծի միաչափ դինամիկ զանգված։ Այսինքն միաչափ զանգվածի i ինդեքսի էլեմենտի արժեքը հավասար է լինելու մատրիցի i ինդեքսի տակ գտնվող տողի (միաչափ զանգվածի) մեծագույն արժեքին։
int findMaxInRows(int** matrix, int n, int m, int* maxArray){
for(int i = 0; i < n; ++i){
int maxvalue = matrix[i][0];
for(int j = 1; j < m; ++j){
if(matrix[i][j] > maxvalue){
maxvalue = matrix[i][j];
}
}
maxArray[i] = maxvalue;
}
}
int main() {
int n; 
int m;
printf("Print rows size \n");
scanf("%d", &n);
printf("Print colums size\n");
scanf("%d", &m);
int** matrix = (int**)malloc(n * sizeof(int*));
for(int i = 0; i < n; ++i){
matrix[i] = (int*)malloc(m * sizeof(int));
}
printf("Print array elements\n");
for(int i = 0; i < n; ++i){
for(int j = 0; j < m; ++j){
printf("matrix [%d] [%d] =", i, j);
scanf("%d", &matrix[i][j]);
}
}

int* maxArray = (int*)malloc(n * sizeof(int));
findMaxInRows(matrix, n, m, maxArray);

for(int i = 0; i < n; ++i){
printf("maximum value in row %d = %d \n", i , maxArray[i]);
}
for(int i = 0; i < n; ++i){
free(matrix[i]);
}
free(matrix);
free(maxArray);
    }
