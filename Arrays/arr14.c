#include<stdio.h>
#include<string.h>
//Գրել ծրագիր, որը թույլ կտա մուտքագրել char-երի զանգված։ Զանգվածում էլեմենտները դասավորել հակառակ հերթականությամբ և տպել էկրանին։


   int main(){
   
   char str[40];
   printf("print elements\n");
   fgets(str, sizeof(str), stdin);
   int length = strlen(str);
   
  
  printf("array befor reversing\n");
  for(int i = 0; str[i] != '\0'; ++i){
  printf("%c\n", str[i]);
  }
  printf("Array element after reversing\n");
  for(int i = length - 1; i >= 0; --i){
  printf("%c\n", str[i]);
  }
  
  }

