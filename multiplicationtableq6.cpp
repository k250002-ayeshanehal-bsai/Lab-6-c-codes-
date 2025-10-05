#include <stdio.h>
int main(){
	
	int number;
	int index=1;
	int result;
	
	printf("enter the number to calculate the table of that number upto 10 times:");
	scanf("%d",&number);
	
	if (number<0){
		printf("please enter a positive number to calculate the table of it \n");
		
	}
	else{
		
		for (int index=1;index<=10;index=index+1){
			
			result=number*index;
			printf("%d x %d = %d \n",number,index,result);
		}
		
		
	}
	return 0;
	
	
	
}
