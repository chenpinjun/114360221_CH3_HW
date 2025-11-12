#include <stdio.h>

int power(int base, int exponent) {
    if (exponent == 1) {
        return (int)base;
    }
    else if(exponent == 0){
    	return 1;
	}
    else {
        return (int)base * power(base, exponent - 1);
    }
}

int main() {
	
    int base, exponent;
    printf("Enter a base and an exponent(base exponent):");
    scanf("%d %d", &base, &exponent);
    printf("%d power(s) of %d  = %d\n", exponent, base, power(base, exponent));
    
    return 0;
}
