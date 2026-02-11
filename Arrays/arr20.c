#include<stdio.h>
//Տրված է N-1 չափանի զանգված, որտեղ ներառված են 1-ից N թվերը բացի որևէ մեկից: Գտնել այդ միջակայքից որ թիվն է պակասում զանգվածում: Օրինակ՝ ունենք զանգված 9 չափանի։ Մեջը տեղավորված են 1-10 միջակայքի թվերը, բացի մեկից՝ [1,5,6,4,3,8,9,7,10]։ Պետք է գտնել այդ միջակայքից որ թիվն է պակասում։ Այս օրինակում 2-ը։ 
int main(){
const int size = 10;
int arr[size - 1];
int current_sum = 0;

printf("Print numbers from 1 - 10\n");
for(int i = 0; i < size - 1; ++i){
scanf("%d", &arr[i]);
current_sum += arr[i];
}
int expended_sum = size * (size + 1) / 2;//banadzev s = size * (size + 1) / 2;// s = 10 * (10 + 1) / 2 = 55;
int missing_number = expended_sum - current_sum;//55 - current_sum = missing_number;
printf(" missing number in range 1 - 10 is %d", missing_number);

}
