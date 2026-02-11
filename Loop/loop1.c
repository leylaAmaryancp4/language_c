#include <stdio.h>
//Գրել ծրագիր, որտեղ օգտագործելով տարբեր ցիկլեր (while, do/while, for) էկրանին կտպի 0-10 բոլոր թվերը, նաև հակառակ հերթականությամբ․
int main(){
/*for(int i = 0; i <= 10; ++i){
printf("%d", i);
}for(int i = 10; i >=0; --i){
printf("%d", i);
}*/

int i = 0;//while:
while(i <= 10){
printf("%d\n", i);
i++;
}
int j = 10;//do,while:
do{
printf("%d\n", j);
j--;
}while(j >= 0);


}
