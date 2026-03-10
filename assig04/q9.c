#include <stdio.h>

int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

int main(void) {
    fibp(0, 1, 6);
	//    for (int n = 0; n < 10; ++n) {
	// printf("%d, ", fib(n));
	//    }
    return 0;
}
