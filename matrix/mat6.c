#include<stdio.h>
//Իրականացնել ծրագիր, որը քառակուսային մատրիցի գլխավոր և օժանդակ անկյունագծի էլեմենտների արժեքները տեղերով կփոխի։

void swapMatrix(int matrix[][100], int n){

for(int i = 0; i < n; ++i){
int tmp = matrix[i][i];
matrix[i][i] = matrix[i][n - 1 - i];
matrix[i][n - 1 - i] =tmp;



}

}
int main(){
int n;
printf("Print matrix size\n");
scanf("%d", &n);
int matrix[100][100];
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("Matrix[%d][%d] = ", i , j);
scanf("%d", &matrix[i][j]);
}
}
swapMatrix(matrix, n);
printf("Changed matrix ");
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("%d", matrix[i][j]);
}
}
printf("\n");
}
