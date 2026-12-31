#include<stdio.h>

int main(){

    printf("..............This is a Calculator...........\n");
    int num1, num2;
    printf("Enter your first number : ");
    scanf("%d", &num1);
    printf("Enter your Second Number : ");
    scanf("%d", &num2);

    int choice;
    printf("\n1. Addition\n 2. Subtraction \n 3. Multiplication \n 4.Division \n 5.Modulation");
    printf("\nEnter your choise: %d\n", choice);
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("\nAnswer is :%d", num1 + num2);
            break;
        case 2:
            printf("\nAnswer is :%d", num1 - num2);
            break;
        case 3:
            printf("\nAnswer is :%d", num1 * num2);
            break;
        case 4:
            printf("\nAnswer is :%d", num1 / num2);
            break;
        case 5:
            printf("\nAnswer is :%d", num1 % num2);
            break;
        
        default:
            printf("\nEnter the number Accoding to menu driven :");
            break;
    }

    return 0;
}