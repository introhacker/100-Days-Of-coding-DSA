#include <stdio.h>

int main(void) {
	int n;
	scanf("%d", &n);

	int value;
	scanf("%d", &value);

	int min = value;
	int max = value;

	for (int i = 1; i < n; i++) {
		scanf("%d", &value);
		if (value < min) {
			min = value;
		}
		if (value > max) {
			max = value;
		}
	}

	printf("Max: %d\n", max);
	printf("Min: %d\n", min);

	return 0;
}
