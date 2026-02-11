#include <stdio.h>
    /* Մուտքագրված թվի աջ կողմի առաջին 1 արժեք ունեցող բիթը դարձնել 0, իսկ մնացածը՝ 1։

       Օրինակ՝ 10101000 -> 11110111 */

int main(){
int num ;
printf("Print number");
scanf("%d", &num);
int res = ~((num & (num +1)) - 1);
printf("result %d\n", res);

}
