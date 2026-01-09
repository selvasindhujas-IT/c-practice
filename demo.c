#include <stdio.h>
#include <conio.h>

int swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;

    printf("After swapping\n");
    printf("a = %d\nb = %d\n", a, b);

    return a; 
}

int main()
{
    int a, b;
    printf("Enter the numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping:\n");
    printf("a = %d\nb = %d\n", a, b);

    swap(a, b);   

    
}
