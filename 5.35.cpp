#include <stdio.h>

int fibonacci(int n) {
	
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    int a = 0;
    int b = 1;
    int c = 0;
    
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c; 
    }
    return c;
}
int main() {
	
	int n;
    printf("Show the term of Fibonacci:");
    scanf("%d", &n);
    printf("The %dth term is %d\n", n, fibonacci(n));
    
    return 0;
}
