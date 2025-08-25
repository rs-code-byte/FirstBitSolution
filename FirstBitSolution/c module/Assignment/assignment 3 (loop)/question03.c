#include <stdio.h>

void main(){
	int i;
	int sum=0;
	
	for(i=1; i<=5; i++){
		sum = sum + i;
	}
	printf("sum of 1 to 5 = %d ", sum); 
}