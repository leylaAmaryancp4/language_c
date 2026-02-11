#include<stdio.h>
//Գրել ծրագիր, որը հայտարարում է տող և տպում էկրանին տողում առաջին հանդիպած թվի ինդեքսը։ Եթե թիվ չկա տպել -1։
int main(){
char str[] = "Hell1o";
int flag = 0;
for(int i = 0; str[i] != '\0'; ++i){
if(str[i] >= '0' && str[i] <= '9'){
printf("%d\n", i);
flag = 1;
break;
}
}
if(!flag)
printf("-1");
}

