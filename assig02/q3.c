#include <stdio.h> 
#include <math.h> 
#define SIZE 10
int TOP = 0; 

int getIndex(int *keys, int target) {
    for (int i = 0; i < TOP; i++) {
	if (keys[i] == target) return i;
    }
    return -1;
}

int getMaxFreq(int *values) {
    int max = 0;
    for (int i = 0; i < TOP; i++) {
	max = values[i] > values[max] ? i : max;
    }

    return max;
}

float getMean(int *arr) {
    float mean = 0.0;

    for (int i = 0; i < SIZE; i++) {
	mean += (float) arr[i];
    }

    return mean / SIZE;
}

float getStdDv(int *arr) {
    float mean = getMean(arr);
    float stdv = 0;

    for (int i = 0; i < SIZE; i++) {
	stdv +=	pow(mean - arr[i], 2);
    }

    return sqrt(stdv) / SIZE;

}

int main(void) {
    int arr[SIZE] = { 1, 2, 2, 3, 3, 3, 4, 4, 4, 4 };

    int keys[SIZE];
    int values[SIZE];

    

    for (int i = 0; i < SIZE; i++) {
	int num = arr[i];

	int index = getIndex(keys, num);

	if (index == -1) {
	    keys[TOP++] = num;
	    values[TOP] = 1;
	} else {
	    values[index]++;
	}
    }


   printf("Mode: %d\n", keys[getMaxFreq(values)]);
   printf("Mean: %f\n", getMean(arr));
   printf("Std Dv: %f\n", getStdDv(arr));

   return 0;
}
