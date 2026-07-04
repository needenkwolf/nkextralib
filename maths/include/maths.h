#ifndef MATHS_H
#define MATHS_H

#define ABS(n) ((n < 0) ? -n : n)

int checkPrime(int n);

struct arr *factorizeIntPrime(int n);

void intToBinary(char *s, int i);

void intToOctal(char *s, int i);

void intToHex(char *s, int i);

int binToInt(char *s);
int octToInt(char *s);
int hexToInt(char *s);

int gcd(struct arr *nums);
long int lcm(struct arr *nums);

int genFibNum(int n);
int genTriNum(int n);
int genArmNum(int n);

#endif
