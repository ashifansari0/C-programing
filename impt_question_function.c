#include <stdio.h>

int factorial(int);
void fibonacci(int);
int prime(int);
int getnumber(void);

int main()
{
    int n, choice;

    while (1)
    {
        printf("\n\nMain Driver Program\n");
        printf("1. Factorial\n");
        printf("2. Fibonacci Series\n");
        printf("3. Prime Number Check\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                n = getnumber();
                if (n < 0)
                    printf("Factorial of negative number is not defined.");
                else
                    printf("Factorial = %d", factorial(n));
                break;

            case 2:
                n = getnumber();
                fibonacci(n);
                break;

            case 3:
                n = getnumber();

                if (prime(n))
                    printf("%d is a prime number.", n);
                else
                    printf("%d is not a prime number.", n);
                break;

            case 4:
                printf("Exit\n");
                return 0;

            default:
                printf("Invalid choice! Try again.");
        }
    }
}

int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

void fibonacci(int n)
{
    int a = 0, b = 1, c, i;

    if (n <= 0)
    {
        printf("Enter a positive number.");
        return;
    }

    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}

int prime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int getnumber(void)
{
    int a;

    printf("\nEnter any number: ");
    scanf("%d", &a);

    return a;
}
