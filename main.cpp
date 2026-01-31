#include <stdio.h>


int main()
{
    int a, b;
    char c;

    float result;

    printf("Please enter the first integer: ");
    scanf("%d", &a);

    printf("Please enter the operator (+,-,*,/,%): ");
    scanf(" %c", &c);

    if(c != '+' && c != '-' && c != '*' && c != '/' && c != '%')
    {
        printf("Accept +,-,*,/,%% only!");
    }
    else
    {
        printf("Please enter the second integer: ");
        scanf("%d", &b);
        if ((c == '/' || c == '%') && b == 0)
        {
            printf("The divisor can't be zero!");
        }
        else
        {
            if(c == '+')
            {
                printf("The result is: %d %c %d = %d",a, c, b, a+b);
            }
            else if(c == '-')
            {
                printf("The result is: %d %c %d = %d",a, c, b, a-b);
            }
            else if(c == '*')
            {
                printf("The result is: %d %c %d = %d",a, c, b, a*b);
            }
            else if(c == '/')
            {
                result = (float)a/b;
                printf("The result is: %d %c %d = %.6f",a, c, b, result);
            }
            else
            {
                printf("The result is: %d %c %d = %d",a, c, b, a % b);
            }
        }
    }
    return 0;
}
