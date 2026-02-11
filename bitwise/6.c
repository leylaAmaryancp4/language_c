#include <stdio.h>
#include <stdbool.h>
//Գրել ծրագիր, որը Bitwise օպերատորների միջոցով կպարզի մուտքագրված թիվը 2֊ի աստիճան է, թե ոչ։ Եթե թիվը 2֊ի աստիճան է, էկրանին կտպի “True”, հակառակ դեպքում՝ “False”։


int main(){
int num;
scanf("%d", &num);
bool res = (num != 0) && ((num & (num - 1)) == 0);
if(res){
printf("true\n");
}else {
printf("false\n");
}

}
