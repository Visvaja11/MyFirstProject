#include <stdio.h>
#include <stdlib.h>

int main()
{
    int choice;
    float a,b;
    printf("Enter two numbers:");
    scanf("%f%f",&a,&b);
    printf("\n-----ELECTRICAL CALCULATOR-----\n");
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Multiplication\n");
    printf("4,Division\n");
    printf("Enter your choice:");
    scanf("%d",&choice);
    switch(choice)
    {
    case 1:
        printf("Addition=%.2f",a+b);
        break;
    case 2:
        printf("Subtraction=%.2f",a-b);
        break;
    case 3:
        printf("Multiplication=%.2f",a*b);
        break;
    case 4:
        if (b!=0)
            printf("Division=%.2f",a/b);
        else
            printf("Division by zerois not possible");
        break;
    default:
        printf("Invalid Choice");
    }
    return 0;
}
