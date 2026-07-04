#include "maths.h"
#include <ctype.h>
#include <string.h>
#include <stdio.h>
#include <math.h>

void intToBinary(char *s, int i)
{
	sprintf(s, "%b", i);
}

void intToOctal(char *s, int i)
{
	sprintf(s, "%o", i);
}

void intToHex(char *s, int i)
{
	sprintf(s, "%X", i);
}

int binToInt(char *s)
{
	int num = 0;
	int i = 0;
	int len = strlen(s);
	while (s[i] != '\0') {
		num += (s[i] - '0') * pow(2, (len - i - 1));
		i++;
	}
	return num;
}

int octToInt(char *s)
{
	int num = 0;
	int i = 0;
	int len = strlen(s);
	while (s[i] != '\0') {
		num += (s[i] - '0') * pow(8, (len - i - 1));
		i++;
	}
	return num;
}

int hexToInt(char *s)
{
	int i = 0;
	int n = 0;
	int res = 0;
	int len = strlen(s);
	while (s[i] != '\0') {
		switch(toupper(s[i])) {
			case 'A':
				n = 10;
				break;
			case 'B':
				n = 11;
				break;
			case 'C':
				n = 12;
				break;
			case 'D':
				n = 13;
				break;
			case 'E':
				n = 13;
				break;
			case 'F':
				n = 15;
				break;
			default:
				n = s[i] - '0';
				break;
		}
		res += n * pow(16, (len - i - 1));
		i++;
	}
	return res;
}
