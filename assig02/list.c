#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *item;
    int capacity;
    int size; 
} ListI;

void ListInit(ListI *list) {
    list->capacity = 4;
    list->size = 0;
    list->item = (int *) malloc(list->capacity * sizeof(int));
}

void ListAdd(ListI *list, int num) {
    list->item[list->size++] = num;
    if (list->size == list->capacity) {
	list->capacity *= 2;
	list->item = realloc(list->item, list->capacity * sizeof(int));
    }
}

void ListRemove(ListI *list) {
    list->size--;
}

void ListPrint(ListI *list) {
    for (int i = 0; i < list->size; i++) {
	printf("%d, ", list->item[i]);
    }
    printf("\n");
}

int main(void) {

    ListI ls;

    ListInit(&ls);
    ListAdd(&ls, 1);
    ListAdd(&ls, 2);
    ListAdd(&ls, 3);
    ListAdd(&ls, 4);
    ListAdd(&ls, 6);
    ListAdd(&ls, 7);
    ListAdd(&ls, 8);
    ListAdd(&ls, 9);

    ListRemove(&ls);

    ListPrint(&ls);


}
