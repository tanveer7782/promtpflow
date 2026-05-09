#include<stdio.h> 
#include<stdlib.h>  
int main() 
{  
 int *p1 = (int*)malloc(sizeof(int)); 
 *p1 = 100; 
 printf(" %d\n", *p1); // 100 
 int *p2 = p1; 
 printf(" %d\n", *p2); // 100  
 free(p1); 
 printf(" %d\n", *p1);
 printf(" %d\n", *p2);  

 p1 = NULL; 
 p2 = NULL; 
 printf(" %d\n", *p1);
 printf(" %d\n", *p2);  
}