#include <stdio.h>
#include <stdlib.h>

struct Node {
	int data;
	struct Node *next;
};

int main(void) {
	int n;
	scanf("%d", &n);

	struct Node *head = NULL;
	struct Node *tail = NULL;

	for (int i = 0; i < n; i++) {
		int value;
		scanf("%d", &value);

		struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
		newNode->data = value;
		newNode->next = NULL;

		if (head == NULL) {
			head = newNode;
			tail = newNode;
		} else {
			tail->next = newNode;
			tail = newNode;
		}
	}

	struct Node *current = head;
	int first = 1;
	while (current != NULL) {
		if (!first) {
			printf(" ");
		}
		printf("%d", current->data);
		first = 0;
		current = current->next;
	}
	printf("\n");

	current = head;
	while (current != NULL) {
		struct Node *nextNode = current->next;
		free(current);
		current = nextNode;
	}

	return 0;
}
