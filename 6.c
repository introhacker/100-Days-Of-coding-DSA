#include <stdio.h>

int main(void) {
	int n;
	scanf("%d", &n);

	int arr[n];
	for (int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}

	if (n > 0) {
		int uniqueIndex = 0;

		for (int i = 1; i < n; i++) {
			if (arr[i] != arr[uniqueIndex]) {
				uniqueIndex++;
				arr[uniqueIndex] = arr[i];
			}
		}

		for (int i = 0; i <= uniqueIndex; i++) {
			if (i > 0) {
				printf(" ");
			}
			printf("%d", arr[i]);
		}
	}

	printf("\n");
	return 0;
}
