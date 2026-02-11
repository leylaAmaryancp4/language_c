#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void* my_realoc(void* addr, int oldsize, int newsize){
if(newsize == 0){
free(addr);
return NULL;
}
if(addr == NULL){
return malloc(newsize);
}
void* newaddr = malloc(newsize);
if(newaddr == NULL){
return NULL;
}
int copysize = (oldsize < newsize) ? oldsize : newsize;
memcpy(newaddr , addr, copysize );
free(addr);
return newaddr;
}

