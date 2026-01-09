#include <stdio.h>
#include<conio.h>

void swap(int *a,int * b){
int temp = *a;
*a=*b;
*b= temp; 
// printf("%d",&a);
}
 int main(){
  int a,b;
  printf("Enter the numbers");
  scanf("%d %d",&a,&b);

  printf("Before swapping\n a=%d \n b=%d\n",a,b);
  printf("After swapping\n");
  swap(&a,&b);
  printf("%d \n%d",a,b);
 }