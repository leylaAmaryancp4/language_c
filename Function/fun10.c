#include<stdio.h>
#include<string.h>
//Իրականացնել ֆունկցիա, որը ընդունում է սիմվոլների զանգված որպես արգումենտ և ստանում է այդ զանգվածի շրջված տարբերակը, նույն զանգվածի մեջ։
void reverse_arr(char st[]){

int end = strlen(st) -1;
int start = 0;
while(start < end){
char tmp = st[start];
st[start] = st[end];
st[end] = tmp;
start++; 
end--;
}
printf("reverse string is %s\n", st);
}
int main(){

char str[20];
printf("Print a string\n");
scanf("%s", str);

reverse_arr(str);
}
