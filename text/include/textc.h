#ifndef TEXTC_H
#define TEXTC_H

#define tprintfStringXY(s, _x, _y, ...) \
	tmoveCursorXY(_x, _y); \
	printf(s, ##__VA_ARGS__);
#define tprintfStringAbsXY(s, _x, _y, ...) \
	tmoveCursorAbsXY(_x, _y); \
	printf(s, ##__VA_ARGS__);

void tmoveCursorXY(int x, int y);
void tmoveCursorAbsXY(int x, int y);
void tclearScreen(int n);

#endif
