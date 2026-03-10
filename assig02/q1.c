#include <stdio.h>

int main(void) {
    int cap;
    printf("Capacity: ");
    scanf("%d", &cap);

    int nums[cap];

    for (int i = 0; i < cap; i++) {
	printf("Enter num %d: ", i + 1);
	scanf("%d", &nums[i]);
    }

    for (int i = 0; i < cap - 1; i++) {
	int max = i;
	for (int j = i + 1; j < cap; j++) {
	    if (nums[j] > nums[max]) max = j;
	}

	int temp;
	temp = nums[i];
	nums[i] = nums[max];
	nums[max] = temp;
    }

    for (int i = 0; i < cap; i++) {
	printf("%d, ", nums[i]);
    }
    printf("\n");

    return 0;
}
