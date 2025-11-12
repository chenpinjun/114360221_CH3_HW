#include <stdio.h>
#include <stdlib.h> 

int gcd(int a, int b) {
	
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b) {
	
    if (a == 0 || b == 0) {
        return 0;
    }
    
    int num = (int)a * b;
    if (num < 0) {
        num = -num;
    }
    
    int GCD = gcd(a, b);
    
    return num / GCD;
}

int main() {
	
    int num1, num2;
    printf("Enter two natural numbers(num1 num2):");
    scanf("%d %d", &num1, &num2);
    printf("LCM(%d, %d) = %d\n", num1, num2, lcm(num1, num2));
    
    return 0;
}
