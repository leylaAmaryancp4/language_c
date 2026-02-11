#include<stdio.h>
/*Գրել ֆունկցիա, որը ստանում է ամբողջ թիվ (int), այդ թվին գումարում նրա reverse֊ը, քանի դեռ չի ստացել պոլինդրոմ արժեք, և վերադարձնում է քայլերի քանակը, այդ արժեքին հասնելու համար։ օր․՝ 
1) 123 + 321 = 444 ստացանք պոլինդրոմ և վերադարձրինք 1         
2) 555 պոլինդրոմ է, վերադարձրինք 0         
3) 49 + 94 = 143, պոլինդրոմ չէ, հետևաբար 143 + 341 = 484, ստացանք պոլինդրոմ և վերադարձրինք 2։*/

int pol(int n){
int step = 0;

while(1){//anverc chikl minchev gtni polindrom:
int reverse = 0;
int tmp = n;

while(tmp > 0){
int digit = tmp % 10;
reverse = reverse * 10 + digit ;
tmp = tmp / 10;
}

if(reverse == n){
return step;

}
 n = n + reverse;
step++;
}
}

int main(){
int num;
printf("Print multidigit number\n");
scanf("%d", &num);
int res = pol(num);
printf("Step to reach polindrom %d\n", res);
}
