#include <stdio.h>

int main()
{
    int passArray[10];
    int failedArray[10];
    int element = 0;
    int count = 0;
    int failCount = 0;
    int passCount = 0;
    int failSum = 0;
    int passSum = 0;

    while ((element != -1) && (count < 10))
    {
        printf("Enter the marks: \n");
        scanf("%d", &element);
        if (element >= 0 && element < 5)
        {
            failedArray[failCount] = element;
            failSum += element;
            failCount++;
            count++;
        }
        else if (element >= 5 && element <= 10)
        {
            passArray[passCount] = element;
            passSum += element;
            passCount++;
            count++;
        }
    }

    int failedAvg = (failSum / failCount);
    int passedAvg = (passSum / passCount);
    printf("Avg of the passed students = %d \n", passedAvg);
    printf("Avg of the failed students = %d \n", failedAvg);

    return 0;
};