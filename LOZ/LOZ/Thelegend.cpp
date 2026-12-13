#include <iostream> 
#include <cstdlib>
#define IMM2D_IMPLEMENTATION
#define IMM2D_WIDTH 220
#define IMM2D_HEIGHT 180


#include "immediate2d.h"


void labubu(Image k, Image l, Image w) {

	DrawRectangle(0, 0, 220, 35, Green);
	DrawRectangle(5, 10, 40, 20, Red);
	DrawString(60, 9, "X", "Comic_Sans", 4, White);
	DrawString(60, 18, "X", "Comic_Sans", 4, White);
	DrawString(60, 25, "X", "Comic_Sans", 4, White);
	DrawImage(57, 10, k);
	DrawImage(55, 19, l);
	DrawImage(56, 26, w);


}

void huh(int& x, int& y, int& bc, int pxc, int py) {

	if (GetKeyState(VK_LEFT) & 0x8000) {
		char k = LastKey();


		if (k == 'z') {
			Image b = LoadImage("SblinkL.png");
			DrawImage(x - 5, y, b);
			Wait(350);
			Clear();
		}

		else if (x <= 0) {
			x = x;
			Image b = LoadImage("BlinkLeftW.png");
			DrawImage(x, y, b);
			Wait(50);
			Clear();
			
		}

		else {
			x--;
			Image b = LoadImage("BlinkLeftW.png");
			DrawImage(x, y, b);
			Wait(50);
			Clear();
		}

}
	else if (GetKeyState(VK_RIGHT) & 0x8000) {
		char k = LastKey();


		if (k == 'z') {
			Image b = LoadImage("SblinkR.png");
			DrawImage(x, y - 1, b);
			Wait(350);
			Clear();
		}

		else if (x >= IMM2D_WIDTH - pxc) {
			x = x;
			Image b = LoadImage("BlinkRightW.png");
			DrawImage(x, y, b);
			Wait(50);
			Clear();
			

		}
		else {
			x++;
			Image b = LoadImage("BlinkRightW.png");
			DrawImage(x, y, b);
			Wait(50);
			Clear();
		}
	}
	else if (GetKeyState(VK_UP) & 0x8000) {

		char k = LastKey();


		if (k == 'z') {
			Image b = LoadImage("SblinkU.png");
			DrawImage(x, y - 1, b);
			Wait(350);
			Clear();
		}

		else if (y <= 35) {
			y = y;
			Image b = LoadImage("Blinkback.png");
			DrawImage(x, y, b);
			Wait(50);
			Clear();
		}
		else {
			y--;
			Image b = LoadImage("Blinkback.png");
			DrawImage(x, y, b);
			Wait(50);
			Clear();
		}
	}
	else if (GetKeyState(VK_DOWN) & 0x8000) {

		char k = LastKey();


		if (k == 'z') {
			Image b = LoadImage("FSblinkD.png");
			DrawImage(x, y, b);
			Wait(350);
			Clear();
		}

		else if (y >= IMM2D_HEIGHT - py) {
			y = y;
			Image b = LoadImage("Blink.png");
			DrawImage(x, y, b);
			Wait(50);
			Clear();
		}
		else {
			y++;
			Image b = LoadImage("Blink.png");
			DrawImage(x, y, b);
			Wait(50);
			Clear();
		}
	}
}

void augh(int b, int x, int y) {


	if (b == 2) {
		Image bam = LoadImage("Blink.png");
		DrawImage(x, y, bam);

		Wait(50);
	}
	if (b == 1) {
		Image bam = LoadImage("Blinkback.png");
		DrawImage(x, y, bam);

		Wait(50);
	}
	if (b == 0) {
		Image bam = LoadImage("BlinkLeft.png");
		DrawImage(x, y, bam);

		Wait(50);
	}
	if (b == 3) {
		Image bam = LoadImage("BlinkRight.png");
		DrawImage(x, y, bam);

		Wait(50);
	}
}
void run() {

	int xfron, yfron, bac, t; // movimento personaggio
	int hudx, hudy, hudl, hudh, invy, invx; // inventario
	int mapx, mapy, dot, mapl, maph; // mappa
	int pixx, pixy, pixxcorner; // lunghezza e altezza sprite
	int zoneind; // indica la zona nella mappa
	int nbom, nkey, nrup; //indica il numero di risorse

	pixx = 8;
	pixy = 18;
	pixxcorner = 9;
	
	bac = 2;
	xfron = 110;
	yfron = 90;

	hudx = 0;
	hudy = 0;
	hudl = IMM2D_WIDTH;
	hudh = 35;

	mapx = 5;
	mapy = 10;
	mapl = 40;
	maph = 20;


	
	Image bam = LoadImage("Blink.png");

	DrawImage(xfron, yfron, bam);
	
	Image rupee = LoadImage("Crystal.png");
	Image key = LoadImage("pick.png");
	Image explo = LoadImage("Kablow.png");

	


	while (true) {


		while (GetKeyState(VK_LEFT) & 0x8000 || GetKeyState(VK_RIGHT) & 0x8000 || GetKeyState(VK_DOWN) & 0x8000 || GetKeyState(VK_UP) & 0x8000) {

			if (GetKeyState(VK_LEFT) & 0x8000) {
				bac = 0;
			}
			if (GetKeyState(VK_DOWN) & 0x8000) {
				bac = 2;
			}
			if (GetKeyState(VK_UP) & 0x8000) {
				bac = 1;
			}
			if (GetKeyState(VK_RIGHT) & 0x8000) {
				bac = 3;
			}
	


			Clear();




				while (GetKeyState(VK_LEFT) & 0x8000)
				{
					labubu(rupee, key, explo);
					huh(xfron, yfron, bac, pixxcorner, pixy);
				}

			
			while (GetKeyState(VK_UP) & 0x8000)
			{
				labubu(rupee, key, explo);
				huh(xfron, yfron, bac, pixxcorner, pixy);

			}
			while (GetKeyState(VK_DOWN) & 0x8000)
			{
				labubu(rupee, key, explo);
				huh(xfron, yfron, bac, pixxcorner, pixy);

			}
			while (GetKeyState(VK_RIGHT) & 0x8000)
			{
				labubu(rupee, key, explo);
				huh(xfron, yfron, bac, pixxcorner, pixy);

			}


			}

		Clear();

		labubu(rupee, key, explo);

		augh(bac, xfron, yfron);
	}

}
