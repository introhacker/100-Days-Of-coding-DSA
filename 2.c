// Delete an element from an array at a given 1-based position
#include <stdio.h>

int main(void) {
	int n;
	if (scanf("%d", &n) != 1) {
		return 0;
	}

	int arr[n];
	for (int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}

	int pos;
	scanf("%d", &pos);

	int idx = pos - 1;
	for (int i = idx; i < n - 1; i++) {
		arr[i] = arr[i + 1];
	}

	for (int i = 0; i < n - 1; i++) {
		if (i > 0) {
			printf(" ");
		}
		printf("%d", arr[i]);
	}

	return 0;
}
