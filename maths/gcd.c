#include <datastrucs/array.h>
#include <datastrucs/hashmap.h>
#include <datastrucs/general.h>
#include <math.h>
#include "maths.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

static int minInt(struct arr *nums)
{
	int min = getItemArrayInt(nums, 0);
	int n = 0;

	for (int i = 0; i < nums->size; i++) {
		if ((n = getItemArrayInt(nums, i)) < min) {
			min = n;
		}
	}

	return min;
}

static long int mulInts(struct arr *nums)
{
	long int mul = 1; 

	for (int i = 0; i < nums->size; i++) {
		if (getItemArrayInt(nums, i) != 0) {
			mul *= getItemArrayInt(nums, i);
		}
	}
	
	return mul;
}

static struct arr *expandPoweredFactors(struct arr *f)
{
	int *_expowf = malloc(sizeof(int) * 1000);
	struct arr *expowf = createArray(_expowf, 1000, sizeof(int), TYPE_INT);
	fillArray(expowf, &(int){0});

	int j = 0;
	for (int i = 0; i < f->size; i++) {
		if (getItemArrayInt(f, i) != 0) {
			for (int k = 0; k < getItemArrayInt(f, i); k++) {
				setItemArray(expowf, j, &(int){i});
				j++;
			}
		}
	}

	return expowf;
}

int gcd(struct arr *nums)
{
	if (nums->type != TYPE_INT) return 0;

	int d = minInt(nums);

	int n = 0;
	for (int i = 0; i < minInt(nums); i++) {
		for (int j = 0; j < nums->size; j++) {
			n = getItemArrayInt(nums, j);
			if (n % d != 0) {
				d--;
			}
		}
	}

	return d;
}

long int lcm(struct arr *nums)
{
	if (nums->type != TYPE_INT) return 0;

	int *_max_factors = malloc(sizeof(int) * 1000);
	struct arr *max_factors = createArray(_max_factors, 1000, sizeof(int), TYPE_INT);
	fillArray(max_factors, &(int){0});

	int icount[1000];
	int jcount[1000];
	for (int i = 0; i < 1000; i++) {
		icount[i] = 0;
	}
	for (int i = 0; i < 1000; i++) {
		jcount[i] = 0;
	}
	for (int i = 0; i < nums->size; i++) {
		struct arr *f1 = factorizeIntPrime(getItemArrayInt(nums, i));
		for (int i = 0; i < 1000; i++) {
			icount[i] = 0;
		}
		int *_i_factors = malloc(sizeof(int) * 1000);
		struct arr *i_factors = createArray(_i_factors, 1000, sizeof(int), TYPE_INT);
		fillArray(i_factors, &(int){0});
		for (int i2 = 0; i2 < f1->size; i2++) {
			int itemi = getItemArrayInt(f1, i2);
			if (itemi != 0) {
				icount[itemi]++;
				setItemArray(i_factors, itemi, &(int){icount[itemi]});
				if (getItemArrayInt(i_factors, itemi) > getItemArrayInt(max_factors, itemi)) {
					setItemArray(max_factors, itemi, &(int){getItemArrayInt(i_factors, itemi)});
				}
			}

			for (int j = 1; j < nums->size; j++) {
				int *_j_factors = malloc(sizeof(int) * 1000);
				struct arr *j_factors = createArray(_j_factors, 1000, sizeof(int), TYPE_INT);
				fillArray(j_factors, &(int){0});
				struct arr *f2 = factorizeIntPrime(getItemArrayInt(nums, j));
				for (int i = 0; i < 1000; i++) {
					jcount[i] = 0;
				}
				for (int j2 = 0; j2 < f2->size; j2++) {
					int itemj = getItemArrayInt(f2, j2);
					if (itemj != 0){
						jcount[itemj]++;
						setItemArray(j_factors, itemj, &(int){jcount[itemj]});
						if (getItemArrayInt(j_factors, itemj) > getItemArrayInt(max_factors, itemj)) {
							setItemArray(max_factors, itemj, &(int){getItemArrayInt(j_factors, itemj)});
						}
					}
				}
				free(_j_factors);
				freeArray(&j_factors);

				free(f2->data);
				freeArray(&f2);
			}
		}
		free(_i_factors);
		freeArray(&i_factors);

		free(f1->data);
		freeArray(&f1);
	}

	struct arr *expowf = expandPoweredFactors(max_factors);

	long int nlcm = mulInts(expowf);

	free(expowf->data);
	freeArray(&expowf);

	free(_max_factors);
	freeArray(&max_factors);

	return nlcm;
}
