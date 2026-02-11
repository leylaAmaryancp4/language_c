#include<stdio.h>
//Իրականացնել բինար որոնման ալգորիթմը զանգվածի համար  տարբերակով։
int binar_search(int arr[], size_t size, int key){
int start = 0;
int end = size - 1;

while(start <= end){
int mid = start + (end - start) / 2;
if(arr[mid] == key){
return mid;
}
if(arr[mid] < key){
start = mid + 1;
}else{
end = mid - 1;
}

}
return -1;
}

int main (){
const size_t size = 10;
int arr[size];
int key;
printf("Print %ld  sorted array elements\n ", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}

printf("Print a target number");
scanf("%d", &key);

int found = binar_search(arr, size, key);

if(found != -1){
printf("target number found at index %d\n", found);
}else{
printf("target number is not found");
}
}

