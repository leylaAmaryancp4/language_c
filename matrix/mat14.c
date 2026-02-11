#include<stdio.h>
int is_perfect(int num)

{
int sum = 0;
for (int i = 1; i <= num / 2; ++i)
{
if (num % i == 0) {
sum += i;
}
}
return sum == num;

}
int main()

{
int n = 0;
int m = 0;
printf("Enter n and m for nxm matrix: ");
scanf("%d", &n);
scanf("%d", &m);
int **matrix = (int **)malloc(n * sizeof(int *));
for (int i = 0; i < n; ++i)
{
matrix[i] = (int *)malloc(m * sizeof(int));
}
printf("Enter matrix elements:\n");
for (int i = 0; i < n; ++i)
{
for (int j = 0; j < m; ++j)
{
scanf("%d", &matrix[i][j]);
}
}
int count = 0;
for (int i = 0; i < n; ++i)
{
for (int j = 0; j < m; ++j)
{
if (is_perfect(matrix[i][j])) {
count++;
break;
}
}
}
printf("Count of perfect lines : %d", count);
for (int i = 0; i < n; ++i)
{
free(matrix[i]);
}
free(matrix);

}
