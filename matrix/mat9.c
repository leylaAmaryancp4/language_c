#include<stdio.h>

//Տպել քառակուսային մատրիցի գլխավոր եւ օժանդակ անկյունագծերի տարրերի գումարները։
//Իրականացնել ֆունկցիա, որը քառակուսային մատրիցի գլխավոր և օժանդակ անկյունագծի էլեմենտների արժեքները տեղերով կփոխի։
void swapMatrix(int matrix[][100], int n){
for(int i = 0; i < n; ++i){

int tmp = matrix[i][i];
matrix[i][i] = matrix[i][n-1-i];
matrix[i][n-1-i] = tmp;
}
}

int main(){
int n;
int sum = 0;
printf("Print matrix size\n");

scanf("%d", &n);
int matrix[n][n];
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("Matrix[%d][%d] = ", i, j);
scanf("%d", &matrix[i][j]);
}
}
swapMatrix(matrix, n);
printf("Swap matrix is \n");
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("%d ", matrix[i][j]);
}
printf("\n");
}
for(int i = 0; i < n; ++i){
sum += matrix[i][i];
sum += matrix[i][n - 1 - i];
}
if(n % 2 == 1){// micin arjek 2 angam cgumari:
sum -= matrix[n / 2][n / 2];
}

printf("sum is %d\n", sum);
}
