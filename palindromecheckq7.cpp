#include <stdio.h>
#include <string.h>
//palindrome libarary code checker.
int main(){
	
	char ch;
	char reversedcode;
	char arr[100]; // keeping length of array 100 because we dont know size of code.
	int counter =0;
	char reversed[100];
	int is_palindrome=0;  // o means false and 1 means true
	printf("please enter the library code to check if its palindrome and hence valid:");
	//part of the code below where we enter library code in ch array
	
	while(counter<100){
		ch=getchar();
		if (ch=='\n'){
			break;
		}
		else{
			arr[counter]=ch;
			counter=counter+1;
		}
	}
	arr[counter]='\0';
	int length=counter;
	printf("Your entered library code is: %s",arr);
	
	
	//part of the code where we reverse the code entered to check if its palindrome
	
	
	for(int index=0; index<length; index=index+1){
		reversed[index]=arr[length-index-1];
    }
    reversed[length]='\0';
    
    printf("\n your reversed librarycode is: %s",reversed);
    
    //part of the code to check palindrome 
    
    if (strcmp(reversed , arr)==00){ // 0 means they match
    	
    	is_palindrome=1;
    	printf("\n your code is valid");
	}
	else{
		is_palindrome=0;
		printf("\n your code is invalid");
	}
    
    return 0;

	
	
	
	
	
	
	
	
}
