#include <stdio.h> 

int main(){ 
    char vowels[] = {'a','e','i','o','u','A','E','I','O','U'};
    char word[100];
    int vowelFound = 0;
    int vowelsCount = 0;
    int consonantsCount = 0;
    int count = 0;
    printf("Enter the word: \n");
    scanf("%s", word);
    // printf("%s \n", word);
    while (word[count] != '\0'){
        // printf("%c \n", word[count]);
        for(int i = 0; i<10; i++){
            if(word[count] == vowels[i]){
                vowelFound = 1;
                break;
            }
        }
        if (vowelFound == 1){
            vowelsCount++;
        }
        else{
            consonantsCount++;
        }
        vowelFound = 0;
        
        count ++;
    }







    printf("Vowels : %d \n", vowelsCount);
    printf("Consonants : %d \n", consonantsCount);

    return 0;
};