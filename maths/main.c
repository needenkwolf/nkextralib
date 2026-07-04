#include <stdio.h>
#include <stdlib.h>
#include <datastrucs/general.h>
#include <datastrucs/array.h>
#include "maths.h"

#define NUMS_SIZE 4

void testCheckPrime(int n)
{
	if (checkPrime(n) == 1) printf("%10d: %10s\n", n, "prime");
	else if (n <= 1) printf("%10d: %10s\n", n, "not prime");
	else printf("%10d: %10s\n", n, "composite");
}

void testFactorizeInt(int n)
{
	struct arr *farr = factorizeIntPrime(n);
	printf("%10d ", n);

	arr_opts |= PRINT_NO_FILLERS;
	printArray(farr);
	arr_opts &= ~(PRINT_NO_FILLERS);

	free(farr->data);
	freeArray(&farr);
}

int main()
{
	testCheckPrime(1);
	testCheckPrime(2);
	testCheckPrime(52);
	testCheckPrime(32);
	testCheckPrime(82);
	testCheckPrime(3767);
	testCheckPrime(3768);
	testCheckPrime(7841);
	testCheckPrime(216);
	
	printf("\n");

	testFactorizeInt(1);
	testFactorizeInt(2);
	testFactorizeInt(82);
	testFactorizeInt(81);
	testFactorizeInt(216);

	char buffer[50];
	intToBinary(buffer, 15);
	printf("bin: %s\n", buffer);
	printf("bin: %d\n", binToInt("101"));
	printf("oct: %d\n", octToInt("777"));
	intToHex(buffer, octToInt("777"));
	printf("oct to hex: %s\n", buffer);
	printf("hex: %d\n", hexToInt("2f3a"));
	intToOctal(buffer, hexToInt("2f3a"));
	printf("hex to oct: %s\n", buffer);

	int bin1 = binToInt("101");
	int bin2 = 0b001;
	printf("bin1: %b\nbin2: %3b\n", bin1, bin2);
	printf("bin sum: %b\n", bin1 + bin2);

	printf("\n");
	int _nums[NUMS_SIZE] = {16, 524, 52, 36};
	struct arr *nums = createArray(_nums, NUMS_SIZE, sizeof(int), TYPE_INT);
	printf("gcd: %d\n", gcd(nums));
	printf("lcm: %ld\n", lcm(nums));
	freeArray(&nums);

	printf("fib(0-7): ");
	for (int i = 0; i <= 7; i++) {
		printf("%d ", genFibNum(i));
	}
	printf("\n");

	printf("tri(0-7): ");
	for (int i = 0; i <= 7; i++) {
		printf("%d ", genTriNum(i));
	}
	printf("\n");

	printf("arm(10-20): ");
	for (int i = 10; i <= 20; i++) {
		printf("%d ", genArmNum(i));
	}
	printf("\n");

	return 0;
}
