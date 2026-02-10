#include <stdio.h>
//declare
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);
int modulus(int a, int b);

//call
int main()
{
    //UDF
    int a, b;
    char choice;

    while (1)   
    {

        printf("+ : Addition\n");
        printf("- : Subtraction\n");
        printf("* : Multiplication\n");
        printf("/ : Division\n");
        printf("%% : Modulus\n");

        printf("Enter your choice:");
        scanf(" %c", &choice);

        if (choice == '0')
        {
            printf("Program is exited.\n");
            break;
        }

        printf("Enter two integers: ");
        scanf("%d %d", &a, &b);


        //Switch Case
        switch (choice)
        {
            case 1:
                printf("Addition is %d\n", add(a, b));
                break;

            case 2:
                printf("Substraction is %d\n", subtract(a, b));
                break;

            case 3:
                printf("Multiplication is %d\n", multiply(a, b));
                break;

            case 4:
                if (b != 0)
                    printf("Division is %d\n", divide(a, b));
                else
                    printf("Division by zero is not possible..\n");
                break;

            case 5:
                if (b != 0)
                    printf("Result = %d\n", modulus(a, b));
                else
                    printf("Modulus by zero not allowed!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
//Looping / body
int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int divide(int a, int b)
{
    return a / b;
}

int modulus(int a, int b)
{
    return a % b;
}


