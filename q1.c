// 1:
	#include <stdio.h>
    int main(){

    
		int arr[5];
		int element = 0;
		for(int i = 0; i<5; i++){
			printf("Enter Your Number: \n");
			scanf("%d", &element);
			if ((i+1) != 5){
				arr[i+1] = element;
			}
			else{
				arr[0] = element;
			}
			
		}	
		for (int i = 0; i<5; i++){
			printf("arr[%d] = %d \n", i, arr[i]);
		}
    }