#include<stdio.h>
//Գրել ռեկուրսիվ ֆունկցիա, որը ստանում է n բնական թիվ և տպում է 0-ից n թվերը։
 void recursive(int n) {
    if (n < 0) { // Դադարեցման պայման
        return;
    }
    recursive(n - 1); // Կանչում է հաջորդ փոքր արժեքի համար
    printf("%d ", n); // Տպում է ընթացիկ արժեքը
}
int main(){
int n;
printf("print a number\n");
scanf("%d", &n);
rec(n);
}
