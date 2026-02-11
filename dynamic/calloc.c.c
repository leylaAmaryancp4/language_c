#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void* my_calloc(int byte_count,  int element_count){
size_t totalsize = byte_count * element_count;
void* addr  = malloc(totalsize);
if(addr == NULL){
return NULL;
}
memset(addr, 0, totalsize );
return addr;
}
