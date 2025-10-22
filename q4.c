#include <stdio.h> 

int main(){ 
    int isUpperCase = 0;
    int isLowerCase = 0;
    int flag = 0;
    int count = 0;
    int foundIndex = 0;

    char upperCase[26];
    upperCase[0] = 'A';
    for(int i = 1; i<26; i++){
        upperCase[i] = 'A' + i;
    }
    
    char lowerCase[26];
    lowerCase[0] = 'a';
    for(int i = 1; i<26; i++){
        lowerCase[i] = 'a' + i;
    }

    char str[100];
    printf("Enter the string : \n");
    scanf("%s", &str);

   while (flag == 0){
        if(str[count] == '\0'){
            flag = 1;
            break;
        }
        for(int i = 0; i<26; i++){
            if(str[count] == upperCase[i]){
                str[count] = lowerCase[i];
            }
            else if(str[count] == lowerCase[i]){
                str[count] = upperCase[i];
            }
        }
        
        count++;
    }
    printf("%s \n", str);

    return 0;
};