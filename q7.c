#include <stdio.h> 

int main(){ 
    int count = 0;
    int numbers[10];
    int element = 0;
    for (int i = 0; i<10; i++){
        printf("Enter the number: \n");
        scanf("%d", &element);
        numbers[i] = element;
    }
    for (int i = 1; i<10; i++){
        int num = numbers[i];
        while(count<i){
            if(numbers[count] == num){
                numbers[i] = -1;
            }
            count++;
        }
        count = 0;
    }

    for(int i = 0; i<10; i++){
        printf("%d \n", numbers[i]);
    }

    return 0;
};