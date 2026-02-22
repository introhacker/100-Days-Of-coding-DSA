#include <stdio.h>

int main(void) {
	int p;
	scanf("%d", &p);

	int a[p];
	for (int i = 0; i < p; i++) {
		scanf("%d", &a[i]);
	}

	int q;
	scanf("%d", &q);

	int b[q];
	for (int i = 0; i < q; i++) {
		scanf("%d", &b[i]);
	}

	int i = 0, j = 0;
	int first = 1;

	while (i < p && j < q) {
		int value;
		if (a[i] <= b[j]) {
			value = a[i++];
		} else {
			value = b[j++];
		}

		if (!first) {
			printf(" ");
		}
		printf("%d", value);
		first = 0;
	}

	while (i < p) {
		if (!first) {
			printf(" ");
		}
		printf("%d", a[i++]);
		first = 0;
	}

	while (j < q) {
		if (!first) {
			printf(" ");
		}
		printf("%d", b[j++]);
		first = 0;
	}

	printf("\n");
	return 0;
}
