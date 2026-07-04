#include <stdlib.h>
#include <datastrucs/array.h>
#include <datastrucs/general.h>
#include "maths.h"

int checkPrime(int n)
{
	if (n <= 1) return 0;

	for (int i = 2; i < n; i++) {
		if (n % i == 0) {
			return 0;
		}
	}

	return 1;
}

struct arr *factorizeIntPrime(int n)
{
	int *_arr = malloc(sizeof(int) * n);
	struct arr *arr = createArray(_arr, n, sizeof(int), TYPE_INT);

	fillArray(arr, &(int){0});

	int j = 0;
	for (int i = 1; i <= n; i++) {
		if (n % i == 0 && checkPrime(i) == 1) {
			_arr[j++] = i;
			n /= i;
			if (n % i == 0) i--;	
		}
	}

	return arr;
}
