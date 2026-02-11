#include<stdio.h>
//Մուտքագրել NxN չափանի քառակուսային մատրիցի տարրերը։ Ստեղծել N չափանի զանգված, որում i-րդ էլեմենտը իրենից ներկայացնում է մատրիցի i-րդ սյան տարրերի գումարը։ Օրինակ՝ 


/*Input:  A = {{1, 2, 3},
     		{4, 5, 6},
     		{7, 8, 9}};
Output: arr ={12, 15, 18}; */

/*int main(){
int matrix[3][3] = {{1,2,3},
{4,5,6},
{7,8,9}}; 
int sum[3];

for(int j = 0; j < 3; ++j){
sum[j] = 0;//syuneri  naxnakan zroyacum:ete chanenk garbig ktpi
}

for(int j = 0 ; j < 3; ++j){// Արտաքին ցիկլը անցնում է սյուներով
for(int i = 0; i < 3; ++i){// Ներքին ցիկլը անցնում է տողերով
sum[j] += matrix[i][j];
}
}
for(int j = 0; j < 3; ++j){
printf("%d\n", sum[j]);
}

}*/

//toxeri gumar 
int main() {
    int N;
    printf("Enter the size of the matrix (N): ");
    scanf("%d", &N);
int matrix[N][N];
    int rowSums[N];

    // Տողերի զանգվածի սկզբնական արժեքների զրոյացում
    for (int i = 0; i < N; i++) {
        rowSums[i] = 0;
    }

   
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Տողերի գումարների հաշվարկ
    for (int i = 0; i < N; i++) { // Արտաքին ցիկլը անցնում է տողերով
        for (int j = 0; j < N; j++) { // Ներքին ցիկլը անցնում է սյուներով
            rowSums[i] += matrix[i][j];
        }
    }

   
    printf("Row sums:\n");
    for (int i = 0; i < N; i++) {
        printf("Sum of row %d: %d\n", i + 1, rowSums[i]);
    }

    return 0;
}


