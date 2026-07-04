#include <stdio.h>
#include "textc.h"

void tclearScreen(int n)
{
	printf("\033[%dJ", n);
}

void tmoveCursorXY(int x, int y) 
{
	if (x > 0 && y > 0) {
		printf("\033[%dA\033[%dC", x , y);
	} else if (x > 0 && y < 0) {
		printf("\033[%dA\033[%dD", x , -y);
	} else if (x < 0 && y > 0) {
		printf("\033[%dB\033[%dC", -x , y);
	} else {
		printf("\033[%dB\033[%dD", -x , -y);
	}
}

void tmoveCursorAbsXY(int x, int y)
{
	printf("\033[%d;%dH", x, y);
}
