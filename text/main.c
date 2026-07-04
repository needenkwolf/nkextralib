#include <stdio.h>
#include "textc.h"

int main() 
{
	tclearScreen(2);
	tprintfStringXY("hello world1", 1, 1);
	tprintfStringXY("hello world-5", -5, 1);
	tprintfStringXY("hello world11", 11, 16);
	tprintfStringXY("hello world16", -16, 16);
	tprintfStringAbsXY("hello world abs %d", 1, 1, 62341);
	getchar();
	return 0;
}
