#include<stdio.h>
#include<conio.h>
#include<graphics.h>
#include<math.h>
void dda(int x1, int y1, int x2, int y2){
	float x, y, dx, dy, xi, yi;
	int k, s;
	dx = x2 - x1;
	dy = y2 - y1;

	if (abs(dx) > abs(dy))
		s = abs(dx);
	else
		s = abs(dy);
	xi = dx / (float)s;
	yi = dy / (float)s;

	x = x1;
	y = y1;

	putpixel((int)(x + 0.5), (int)(y + 0.5), 7);

	for(k = 0; k < s; k++) {
		x += xi;
		y += yi;
		putpixel((int)(x + 0.5), (int)(y + 0.5), 7);
	}
}

void main() {
	int gdriver = DETECT, gmode;
	initgraph(&gdriver, &gmode,"");
	dda(100, 100, 200, 100);
	dda(200, 100,150,200);
	dda(150,200,100,100);
	getch();
	closegraph();
}