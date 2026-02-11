#include <stdio.h>
//shift օպերատորի միջոցով թվի n-րդ կարգի բիթը դարձնել 1՝ հաշվի առնելով, որ n-րդ կարգը և թիվը մուտքագրվելու է։
int main(){
int num ;
int index;
printf("Print number");
scanf("%d", &num);
printf("Print index");
scanf("%d", &index);
num = num | (1 << index);
printf("Result is   %d\n", num);

}
