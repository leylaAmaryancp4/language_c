#include<stdio.h>
 //Իրականացնել բինար որոնման ալգորիթմը զանգվածի համար ռեկուրսիվ տարբերակներով։
int binar(int arr[],  int start, int end, int target){
 
if(start > end){
  return -1;
  }

int mid = start +(end - start) / 2;
if(arr[mid] == target){
return mid;
}

if(arr[mid] > target){
return binar(arr, start, mid - 1, target);
}
return binar(arr,  mid + 1, end, target);


}
int main(){
const int size = 6;
int arr[size];
int target = 4;
printf("Print array  %d elements\n", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}


int result = binar(arr, 0, size - 1, target);
if(result != -1){
printf("Number is found at index %d\n", result);
}else{
printf("Number is not found\n");
}

}
