#include<stdio.h>
//Գրել ծրագիր, որը կգտնի NxM (N քանակությամբ տող և M քանակությամբ սյուն) չափանի մատրիցի փոքրագույն արժեքի ինդեքսները և կտպի էկրանին։
int min_element(int n,int m, int matrix[n][m]){
int min = matrix[0][0];
int minrow = 0; 
int mincol = 0;
for(int i = 0; i < n; ++i){
for(int j = 0; j < m; ++j){
if(matrix[i][j] < min){
min = matrix[i][j];
minrow = i;
mincol = j;
}
}
}
printf("Minimum value is %d\n", min);
printf("Index are %d %d", minrow, mincol);
}
int main(){
int n; 
int m;

printf("Print matrix row size \n");
scanf("%d", &n);
printf("Print matrix colum size \n");
scanf("%d", &m);
int matrix[n][m];
printf("Print matrix elements\n");
for(int i = 0; i < n; ++i){
for(int j = 0; j < m; ++j){
scanf("%d", &matrix[i][j]);
}
}
 min_element( n, m, matrix);
}






