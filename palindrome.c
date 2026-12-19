#include<stdio.h>
int main() {
	int a, b, sum = 0, digit;


	scanf("%d", &a);

	b = a;

	while(a > 0) {
		digit = a % 10;
		sum = sum * 10 + digit;
		a = a / 10;
	}
	if(b == sum && sum > 0) {
		printf("%d is a palindrome.", b);
	}
	else {
		printf("%d is not a palindrome.", b);
	}
	return 0;

}
