#include <cs50.h>
#include <stdio.h>

int main()
{
    float celsius, fahrenheit;

    printf("Enter Celsius temperature: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;

    printf("Fahrenheit temperature is: %.2f", fahrenheit);

    return 0;
}
