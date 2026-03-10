#include<stdio.h>
#include<stdlib.h>

typedef struct {
    int *arr;
    int size;
    int capacity;
} List;

List* get_list(int size) {
    List *ls = malloc(sizeof(List));

    ls->arr = (int*) malloc(size * sizeof(int));
    ls->size = 0;
    ls->capacity = size;
}

void ls_append(List *ls, int num) {
    if (ls->size == ls->capacity) {
	printf("List full\n");
	return;
    }
    ls->arr[ls->size++] = num;
}

void ls_print(List *ls) {
    for (int i = 0; i < ls->size; ++i) {
	printf("%d, ", ls->arr[i]);
    }
    printf("\n");
}

float ls_average(List *ls) {
    float avg = 0.0f;

    for (int i = 0; i < ls->size; ++i) {
	avg += ls->arr[i];
    }

    return avg / ls->size;
}

void swap(int *a, int *b) {
    *a ^= *b;
    *b ^= *a;
    *a ^= *b;
}

void ls_sort(List *ls) {
    for (int i = 0; i < ls->size - 1; ++i) {
	for (int j = i + 1; j < ls->size; ++j) {
	    if (ls->arr[j] < ls->arr[i]) swap(ls->arr + i, ls->arr + j);
	}
    }
}

float ls_median(List *ls) {
    ls_sort(ls);
    if (ls->size % 2 == 0) {
	return (ls->arr[ls->size/2] + ls->arr[ls->size/2 - 1]) / 2.0f;
    } else {
	return (float) ls->arr[ls->size/2];
    }
}

int main(void) {
    List *ls = get_list(5);
    ls_append(ls, 3);
    ls_append(ls, 1);
    ls_append(ls, 2);
    ls_append(ls, 4);
    ls_print(ls);
    printf("Average: %f\n", ls_average(ls));
    printf("Median : %f\n", ls_median(ls));
    ls_print(ls);
    return 0;
}
