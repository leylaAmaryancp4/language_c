#include<stdio.h>
//Գրել ծրագիր, որը օգտվողին հնարավորություն կտա մուտքագրել n թիվ, էկրանին կտպի քառակուսու պատկեր, որտեղ n֊ը կողմի երկարությունն է․ 
/*օրինակ n = 5.
* * * * *
*        *
*        *
*        *
* * * * * */
void sqr(int num){
for(int i = 0; i < num; ++i){
for(int j = 0; j < num ; ++j){
if(i == 0 || i == num - 1 || j == 0 || j == num - 1){
printf("*");
}else{
printf(" ");
}


}
printf("\n");
}
}




int main(){
int n;
scanf("%d", &n);
sqr(n);
}
