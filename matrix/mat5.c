#include<stdio.h>
//Իրականացնել ծրագիր, որը հաշվում և վերադարձնում է քառակուսային մատրիցի գլխավոր անկյունագծից վերև գտնվող տարրերի գումարը անկյունագծի էլեմենտները ներառյալ։
int mat(int matrix[][100], int n){
int sum = 0;
for(int i = 0; i < n; ++i){
for(int j = i; j < n; ++j){//for (int j = 0; j <= i; ++j) glxavor ankyunagcic nerkev:
sum += matrix[i][j];
}
}
return sum;
}

int main(){
int n;
printf("Print matrix size\n");
scanf("%d", &n);
int matrix[100][100];
for(int i = 0; i < n; ++i){
for(int j = i; j < n; ++j){
printf("matrix[%d][%d] = ", i, j);
scanf("%d", &matrix[i][j]);
}
}
int sum = mat(matrix, n);
printf("%d", sum);
}
