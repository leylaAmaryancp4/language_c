#include <stdio.h>
//Bitwise օպերատորների միջոցով մուտքագրված փոքրատառը դարձնել մեծատառ, իսկ մեծատառ մուտքագրելու դեպքում դարձնել փոքրատառ։
int main(){
char ch ;
printf("Print a letter");
scanf("%c", &ch);
if(ch >= 'a' && ch <= 'z'){
ch =ch ^ 0x20;
printf("Appercase is %c\n" , ch);
}else if(ch >= 'A' && ch <= 'Z'){
ch =ch ^ 0x20;
printf("lowercase is  %c\n", ch);
}else{
printf("Symbol is not alfabetical letter");
}

}


//0X20 hamarjek e 32 in;
