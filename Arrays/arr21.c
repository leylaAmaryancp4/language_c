#include<stdio.h>
   //Տրված է նախադասություն։ Զանգվածի մեջ հավաքել տրված նախադասության բառերը և տպել էկրանին։ 
   //Օրինակ “I am a student of Picsart Academy” տողի համար պետք է ստանալ տողերի զանգված՝ 
   //char *arr[] = { “I”, “am”, “a”, “student”, “of”, “Picsart”, “Academy”};
   
   int main(){
   char str[] = "I am a student of Picsart Academy";
   const int size = 10;
   char *arr[size];//element pahelu hamar
  int index = 0;
  char *ptr = str;
  for(int i = 0; str[i] != '\0'; ++i){
  if(str[i] == ' '){
  str[i] = '\0';
  arr[index++] = ptr;
  ptr = &str[i + 1];//sksum enk nor bar:
  }
  }
  arr[index++] = ptr;//avelacnum enk verjin bar:
  
  for(int i = 0; i < index; ++i){
  printf("%s\n", arr[i]);
  }
  
}
         
