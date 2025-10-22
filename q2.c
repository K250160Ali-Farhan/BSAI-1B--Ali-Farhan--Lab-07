#include <stdio.h> 

int main(){ 
    int arr2[10];
		int element2 = 0;
		int elementToFound = 0;
		int count = 0;
		int elemCount = 0;
		for(int i = 0; i<10; i++){
			printf("Enter Your Number: \n");
			scanf("%d", &element2);
			arr2[i] = element2;
		}
		
		for (int i = 0; i<10; i++){
			printf("arr[%d] = %d \n", i, arr2[i]);	
		}
		printf("Enter the element you want to count: \n");
		scanf("%d", &elementToFound);
		while (count<10){
			if (arr2[count] == elementToFound){
				elemCount = elemCount + 1;
			}
			count++;
		}
		if (elemCount!=0){
			printf("Element Occurence = %d", elemCount);
		}
		else{
			printf("Element Not In the Array");
		}

    return 0;
};