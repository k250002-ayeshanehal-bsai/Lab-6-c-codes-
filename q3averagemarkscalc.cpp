#include <stdio.h>
//q3 average marks calc
int main(){
	
	int marks=0;
	int totalmarks=0;
	float average=0.0;
	int markscounter=0;
	
	printf(" \n Please enter your marks:");
	scanf("%d",&marks);
	while (marks != -1){
		
		totalmarks=totalmarks+marks;
		markscounter=markscounter+1;
		printf(" \n please enter your marks:");
		scanf("%d",&marks);
	}
	
	average=(totalmarks/markscounter);
	printf("Your average marks are %.2f",average);
	
	return 0;
	
	
	
}
