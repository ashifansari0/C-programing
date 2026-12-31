//wap  to create a user define function that return the lenght of the string

#include <stdio.h>
#include <string.h>

int stringLength(char *str[])
{
    int i = 0;

    while (str[i] != '\0')
    {
        i++;
    }

    return i;
}

int main()
{
    char str[100];
    int len;

    printf("Enter a string: ");
	scanf("%99[^\n]", &str);
		
	len = stringLength(str);
    printf("Length of string : %d", len);

    return 0;
}

