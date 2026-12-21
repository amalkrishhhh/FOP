
#include <stdio.h>

int sum_of_3digit(int);
int biggest_of_3digit(int);

int main()
{
    int x, sum, b;

    printf("Enter a 3 digit number: ");
    scanf("%d", &x);

    sum = sum_of_3digit(x);
    b = biggest_of_3digit(x);

    printf("Sum = %d\n", sum);
    printf("Biggest digit = %d\n", b);

    return 0;
}

int sum_of_3digit(int a)
{
    int d1, d2, d3, s;

    d3 = a % 10;
    a = a / 10;
    d2 = a % 10;
    d1 = a / 10;

    s = d1 + d2 + d3;

    return s;
}

int biggest_of_3digit(int a)
{
    int d1, d2, d3, b;

    d3 = a % 10;
    a = a / 10;
    d2 = a % 10;
    d1 = a / 10;

    b = d1 > d2 && d1 > d3 ? d1 : (d2 > d3 ? d2 : d3);

    return b;
}













