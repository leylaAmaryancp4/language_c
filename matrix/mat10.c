#include<stdio.h>
//Իրականցնել  ծրագիր, որը կստանա քառակուսային մատրից և գլխավոր անկյունագծի համեմատ կկատարի սիմետրիկ արտապատկերում (արտապատկերումը կատարել նույն մատրիցում) ։ Այսինքն մատրիցի [ i ][ j ] էլեմենտը կհայտնվի [ j ][ i ] դիրքում։ Օրինակ՝
/*1 2 3                      1 4 7
4 5 6          ->        2 5 8
7 8 9                      3 6 9*/
void transposMatrix(int matrix[][100], int n){
for(int i = 0; i < n; ++i){
for(int j = i + 1; j < n; ++j){
int tmp = matrix[i][j];
matrix[i][j] = matrix[j][i];
matrix[j][i] = tmp;
}
}
}
int main(){
int n;
printf("Print size\n");
scanf("%d", &n);
int matrix[100][100];
for(int i = 0 ; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("Matrix[%d][%d] = ", i, j);
scanf("%d", &matrix[i][j]);
}
}

printf("matrix at the begining\n");
for(int i = 0; i< n; ++i){
for(int j = 0; j < n; ++j){
printf("%d", matrix[i][j]);
}

printf("\n");
}

transposMatrix(matrix, n);
printf("Transpos matrix is \n");
for(int i = 0; i < n; ++i){
for(int j = 0; j < n; ++j){
printf("%d", matrix[i][j]);
}

printf("\n");
}
}
