#include<stdio.h>
//Գրել ծրագիր, որը կպարզի մուտքագրված տառը ձայնավոր է, թե բաղաձայն, ապա համապատասխան հաղորդագրություն կտպի էկրանին։ (խնդիրը լուծել switch/case֊երով)։
int main(){

char letter;

printf("Print a letter\n");
scanf("%c", &letter);

switch(letter){

case 'a':
case 'e':
case 'i':
case 'o':
case 'u':
case 'A':
case'E':
case 'I':
case 'U':
case 'O':
printf("Letter is vowel\n");
break;

default:
if((letter >= 'a' && letter <= 'z') || (letter >= 'A' && letter <= 'Z')){
printf("letter is consonant\n");
}else{
printf("Invalid input\n");
}

}
}
