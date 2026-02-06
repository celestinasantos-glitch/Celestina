#include <cs50.h>
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b)
        printf("Larger number is %d", a);
    else if (b > a)
        printf("Larger number is %d", b);
    else
        printf("Both are equal");

    return 0;
}
