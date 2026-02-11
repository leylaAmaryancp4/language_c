#include <stdio.h>
//Գրել ծրագիր, որը կտպի էկրանին 0-100 միջակայքի բոլոր կենտ թվերը։

int main(){
int i = 0;
while(i <= 100){
if(i % 2 == 1){
printf("%d\n", i);
}
i++;
}

}
