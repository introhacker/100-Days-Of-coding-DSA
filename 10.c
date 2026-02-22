#include <stdio.h>
#include <string.h>

int main(void) {
	char s[1001];
	scanf("%1000s", s);

	int left = 0;
	int right = (int)strlen(s) - 1;
	int isPalindrome = 1;

	while (left < right) {
		if (s[left] != s[right]) {
			isPalindrome = 0;
			break;
		}
		left++;
		right--;
	}

	if (isPalindrome) {
		printf("YES\n");
	} else {
		printf("NO\n");
	}

	return 0;
}
