#include<stdio.h>
int main() {
	int a, i, digit, b, temp, rev;
	scanf("%d %d", &a, &b);

	int sum = 0;

	if(a <= 0 || b <= 0) {
		printf("Invalid input.");
	}
	else {
		for(i = a; i <= b; i++) {
			temp = i;
			rev = 0;
			while(temp > 0) {
				digit = temp % 10;
				rev = rev * 10 + digit;
				temp = temp / 10;
			}
			sum = sum + rev;
		}
		printf("%d", sum);
	}
	return 0;
}
