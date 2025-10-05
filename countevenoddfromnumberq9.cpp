#include <stdio.h>
int main(){
	
	int evencount=0;
	int oddcount=0;
	int numberarray[100];
	int index=0;
	int thisnum;
	
	printf("enter the electricity meter reading: \n");
	scanf("%d",&thisnum);
	
	//extracting digits from this number but they will be stored in the number in reverse order because we are using modulus 10
	
	while(thisnum>0){
		
		numberarray[index]=thisnum%10; //from this we get last digit
		index=index+1;
		thisnum=thisnum/10; // from this we get remainder of original number
		
		
		
	}
	//now printing digits in correct original input order.
	
	 printf("\nDigits in order:\n");
    for (int i = index - 1; i >= 0; i=i-1) {
        printf("%d ", numberarray[i]);
    }
    
    for (int x=0;x<index;x=x+1){
    	
    	if (numberarray[x] %2 ==0){
    		evencount=evencount+1;
		}
		else{
			oddcount=oddcount+1;
		}
	}
	
	printf("even count is %d\n",evencount);
	printf("odd count is %d\n",oddcount);
	
}
