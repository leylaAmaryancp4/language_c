#include<stdio.h>
//Մուտքագրել քառակուսային մատրից և տպել էկրանին նրա տարրերը։

int main(){
int n;
printf("Print matrix size\n");
scanf("%d", &n);
int matrix[n][n];
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("Matrix [%d][%d] =", i, j);
scanf("%d", &matrix[i][j]);
}
}
printf("Matrix element is\n");
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("%d", matrix[i][j]);
}
printf("\n");
}
}
