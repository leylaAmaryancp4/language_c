#include<stdio.h>
//Իրականացնել ծրագիր, որը ստանում է քառակուսային մատրից։ Ֆունկցիան մատրիցի զույգ ինդեքսով տողերի էլեմենտները փոխարինում է 0-ներով և վերադարձնում։
void evenindex(int matrix[][100], int n){
for(int i = 0; i < n; i += 2){
for(int j = 0; j < n; ++j){
matrix[i][j] = 0;
}
}

}
int main(){
int n;
printf("Print matrix size\n");
scanf("%d", &n);
int matrix[100][100];

for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("Matrix [%d][%d] = ", i, j);
scanf("%d", &matrix[i][j]);
}
}
 evenindex(matrix, n);
printf("Changed matrix \n");
for(int i = 0; i < n; ++i){
for (int j = 0; j < n; ++j){
printf("%d", matrix[i][j]);
}
printf("\n");
}

}
