#include <stdio.h>
#include <stdlib.h>

int compareInt(const void *a, const void *b) {
	int x = *(const int *)a;
	int y = *(const int *)b;
	if (x < y) return -1;
	if (x > y) return 1;
	return 0;
}

long long absll(long long x) {
	return x < 0 ? -x : x;
}

int main(void) {
	int n;
	scanf("%d", &n);

	int arr[n];
	for (int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}

	qsort(arr, n, sizeof(int), compareInt);

	int left = 0;
	int right = n - 1;
	int bestA = arr[left];
	int bestB = arr[right];
	long long bestAbs = absll((long long)bestA + bestB);

	while (left < right) {
		long long sum = (long long)arr[left] + arr[right];
		long long currentAbs = absll(sum);

		if (currentAbs < bestAbs) {
			bestAbs = currentAbs;
			bestA = arr[left];
			bestB = arr[right];
		}

		if (sum < 0) {
			left++;
		} else if (sum > 0) {
			right--;
		} else {
			bestA = arr[left];
			bestB = arr[right];
			break;
		}
	}

	printf("%d %d\n", bestA, bestB);
	return 0;
}
