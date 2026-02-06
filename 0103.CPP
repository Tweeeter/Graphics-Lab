#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void main() {
	int gd = DETECT, gm;
	initgraph(&gd, &gm,"");
	rectangle(100, 100,400,250);
	getch();
	closegraph();
}
