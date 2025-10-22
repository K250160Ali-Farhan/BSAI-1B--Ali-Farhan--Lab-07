#include <stdio.h>

int main()
{

    char str[100];
    printf("Enter a string : \n");
    scanf("%[^A-Za-z\n]", str);
    printf("Non Alphabet Inputs = %s", str);
 

    return 0;
};