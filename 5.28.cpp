#include <stdio.h>
#include<stdlib.h>

char C;

int main(){
	
	printf("Enter an alphabet:");
	scanf("%c", &C);
	
	if(C > 96){
		C = C - 32;
	}else{
		C = C + 32;
	}
	
	printf("%c", C);
	
	return 0;
} 
