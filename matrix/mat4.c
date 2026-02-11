#include<stdio.h>
//Իրականացնել ծրագիր, որը հաշվում և վերադարձնում է քառակուսային մատրիցի օժանդակ անկյունագծի տարրերի գումարը։

int second_diagonal(int matrix[][100], int n){
int sum = 0;
for(int i = 0; i < n; ++i){
sum += matrix[i][n - 1 - i];
}
return sum;
}

int main(){
int n;
printf("Print square  matrix size\n ");
int matrix[100][100];
scanf("%d", &n);
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("Matrix [%d][%d] = ", i, j);
scanf("%d", &matrix[i][j]);
}
}
int sum = second_diagonal(matrix, n);
printf("Matrix secondary diagonal elements sum is %d\n", sum);
}
