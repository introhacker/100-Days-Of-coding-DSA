#include <stdio.h>

int main(void) {
	int n;
	scanf("%d", &n);

	int a[n][n];
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &a[i][j]);
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i == j) {
				if (a[i][j] != 1) {
					printf("Not an Identity Matrix\n");
					return 0;
				}
			} else {
				if (a[i][j] != 0) {
					printf("Not an Identity Matrix\n");
					return 0;
				}
			}
		}
	}

	printf("Identity Matrix\n");
	return 0;
}
