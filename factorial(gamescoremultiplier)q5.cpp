#include <stdio.h>
int main(){
	
	int principalscore=0;
	int index;
	int factorialreward=1;
	
	printf("Please enter your principal score to calculate factorial rewards based points:");
	scanf("%d",&principalscore);
	
	if (principalscore<0){
		printf("factorial reward points cannot be calculated for negative numbers. ");
		
	}
	else{
		
		for (int index=principalscore;index>0;index=index-1){// we have to mult  by score itself also to get factorial
			
			factorialreward=factorialreward*index; 
		}
		
	}
	printf("factorial reward is: %d",factorialreward);
}
