#include<stdio.h>
//Իրականացնել ֆունկցիա, որը հաշվում և վերադարձնում է քառակուսային մատրիցի գլխավոր անկյունագծի տարրերի գումարը։
int sumOfDiagonal(int matrix[][100], int n){
int sum = 0; 
for(int i = 0; i < n; ++i){
sum += matrix[i][i];
}
return sum;
}

int main(){
int n;
printf("Print matrix size\n");
scanf("%d", &n);
int matrix[100][100];
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("Matrix [%d][%d] = ", i , j);
scanf("%d", &matrix[i][j]);
}
}
int sum = sumOfDiagonal(matrix, n);
printf("Sum of main diagonal elements is %d ", sum);
}
/*#include<stdio.h>
  2 int main(){
  3 int matrix[3][3]={{1,2,3},
  4 {4,5,6},
  5 {7,8,9}
  6 };
  7 int sum =0;
  8 for(int i = 0; i < 3; ++i){
  9 sum += matrix[i][i];
 10 }
 11 printf("%d", sum);
 12 }
*/
