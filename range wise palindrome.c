#include<stdio.h>
int main() {
	int a, b, digit, rev, temp, sum =0;

	scanf("%d %d", &a, &b);

	for(int i = a; i <= b; i++) {
		temp = i;
		int rev = 0;

		while(temp > 0) {
			digit = temp % 10;
			rev = rev * 10 + digit;
			temp = temp / 10;
		}
		if(rev == i) {
			printf("%d ", rev);
		}
	}
	return 0;
}
