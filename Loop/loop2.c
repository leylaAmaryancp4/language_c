#include <stdio.h>
//Մուտքագրել երկու թիվ՝ a և b։ Տպել էկրանին [a, b] միջակայքի բոլոր 5-ին բաժանվող թվերի քանակը։


int main(){
int a ;
int b ;

scanf("%d %d", &a, &b);
if(a > b){
printf("a must b smaller then b");
return 1;//kdatarecni cragir@:
}
int count = 0;
for(int i = a; i <= b; i++){
if(i % 5 == 0){
count++;
}
}
printf("%d\n", count);


}
