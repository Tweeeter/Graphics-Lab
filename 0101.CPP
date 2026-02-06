#include <graphics.h>
#include <conio.h>
#include <stdio.h>

int main() {
	int gd = DETECT, gm;
	initgraph(&gd, &gm, (char*)"");
	putpixel(50, 40, RED);
	getch();
	closegraph();
	return 0;
}
