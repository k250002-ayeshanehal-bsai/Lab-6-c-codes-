#include <stdio.h>
int main(){
	
	int sum=0;
	int array[4];
	int index;
	
	for (int index=0;index<4;index ++){
		
		printf("\n Digit %d:",index+1);
		scanf("\n %d",&array[index]);
	}
	for (int index=0;index<4;index++){
		
		sum=sum+array[index];
	}
	if (sum>10){
		printf("\n Your pin is strong");
	}
	else{
		printf("\n your pin is weak");
	}
	return 0;
	
	
}
