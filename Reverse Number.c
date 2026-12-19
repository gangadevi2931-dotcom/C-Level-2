#include<stdio.h>
int main() {
	int a, i, digit, b;
	int sum = 0;

	a = b;

	scanf("%d", &a);

	if(a <= 0) {
		printf("Invalid input");
	}
	else {
		while(a > 0) {
			digit = a % 10;
			sum = sum * 10 + digit;
			a = a / 10;
		}
		printf("%d", sum);
	}
	return 0;
}
