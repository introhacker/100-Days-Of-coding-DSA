#include <stdio.h>

int main(void) {
	int n;
	if (scanf("%d", &n) != 1) {
		return 0;
	}

	int arr[n + 1];
	for (int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}

	int pos, x;
	scanf("%d", &pos);
	scanf("%d", &x);

	int idx = pos - 1;

	for (int i = n; i > idx; i--) {
		arr[i] = arr[i - 1];
	}
	arr[idx] = x;

	for (int i = 0; i <= n; i++) {
		if (i > 0) {
			printf(" ");
		}
		printf("%d", arr[i]);
	}
	printf("\n");

	return 0;
}
