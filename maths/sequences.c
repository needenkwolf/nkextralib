#include "maths.h"
#include <datastrucs/array.h>
#include <datastrucs/general.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int genFibNum(int n) 
{
	int a = 1;
	int b = 0;

	int temp = 0;
	for (int i = 0; i < n; i++) {
		temp = a;
		a += b;
		b = temp;
	}

	return b;
}

int genTriNum(int n)
{
	int a = 0;

	for (int i = 0; i <= n; i++) {
		a += i;
	}

	return a;
}

int genArmNum(int n)
{
	int nc = 0;
	int sum = 0;

	if (n == 0) return 0;

	for (int arm = 0; nc < n; arm++) {
		int dc = 0;
		sum = 0;

		int temp = arm;
		for (dc = 0; temp != 0; dc++) {
			temp /= 10;
		}

		int *_digits = malloc(sizeof(int) * dc);
		struct arr *digits = createArray(_digits, dc, sizeof(int), TYPE_INT);

		fillArray(digits, &(int){0});

		temp = arm;
		for (dc = 0; temp != 0; dc++) {
			setItemArray(digits, dc, &(int){temp % 10});
			temp /= 10;
		}

		int *stigid_ = malloc(sizeof(int) * dc);
		for (int i = 0; i < dc; i++) {
			stigid_[i] = getItemArrayInt(digits, dc - 1 - i);
		}
		for (int i = 0; i < dc; i++) {
			setItemArray(digits, i, &(int){stigid_[i]});
		}
		free(stigid_);

		for (int i = 1; i <= digits->size; i++) {
			sum += pow(getItemArrayInt(digits, i - 1), dc);
		}
		if (arm == sum) {
			nc++;
		}

		free(_digits);
		freeArray(&digits);
	}

	return sum;
}
