#include <stdio.h>

int main()
{
    int arr5[10];
    int smallest = 99999;
    int largest = 0;
    int element = 0;
    for (int index = 0; index < 10; index++)
    {
        printf("Enter the values: ");
        scanf("%d", &element);
        if (element >= largest)
        {
            largest = element;
        }
        else if (element <= smallest)
        {
            smallest = element;
        }
        arr5[index] = element;
    }
    int range = largest - smallest;
    printf("(Max-Min), (%d-%d) = %d", largest, smallest, range);

    return 0;
};