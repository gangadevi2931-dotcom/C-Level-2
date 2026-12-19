#include<stdio.h>
int main() {
	int a, i, digit, b, temp;
	scanf("%d %d", &a, &b);

	int rev;

	if(a <= 0 || b <= 0) {
		printf("Invalid input.");
	}
	else {
		for(i = a; i <= b; i++) {
			temp = i;
			rev = 0;
			while(temp > 0) {
				digit = temp % 10;
				rev= rev * 10 + digit;
				temp = temp / 10;
			}
			if(rev % 2 == 0) {
				printf("%d ", rev);
			}
		}
		printf("No even number.");
	}
	return 0;
}
