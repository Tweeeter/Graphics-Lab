#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void main() {
	int gd = DETECT, gm;
	initgraph(&gd, &gm,"");
	line(100,150,400, 150);
	line(250, 100, 250, 300);
	getch();
	closegraph();
}
