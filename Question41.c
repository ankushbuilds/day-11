//  Program two find sum of two using functions

#include <stdio.h>
int SumOfNum(int a, int b)
{
    int result = a + b;
    return result;
}
int main()
{
    int a, b;
    printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);

    int sum = SumOfNum(a, b);
    printf("Sum = %d\n", sum);
    return 0;
}