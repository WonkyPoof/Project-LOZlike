#include <iostream> 
#include <cstdlib>
#include <ctime>

#define IMM2D_IMPLEMENTATION
#define IMM2D_WIDTH 220
#define IMM2D_HEIGHT 180


#include "immediate2d.h"

void showbomb(int y, int x, int show, Image w) {

	if (show == 1) {
		DrawImage(y, x, w);
	}

}

void labubu(Image k, Image l, Image w, int bom, int kees, int rup, int ind) {

	Color lol = MakeColor(247, 162, 35);

	std::string nbom = std::to_string(bom); // converte un numero int in una stringa
	std::string nkey = std::to_string(kees);
	std::string nrup = std::to_string(rup);

	DrawRectangle(0, 0, 220, 40, Black);
	DrawRectangle(5, 15, 50, 20, Red);
	DrawString(70, 14, "X", "Comic_Sans", 4, White);
	DrawString(75, 14, nrup.c_str(), "Comic_Sans", 4, White); // c.str serve a convertire una stringa in una costante stringa
	DrawString(70, 23, "X", "Comic_Sans", 4, White);
	DrawString(75, 23, nkey.c_str(), "Comic_Sans", 4, White);
	DrawString(70, 30, "X", "Comic_Sans", 4, White);
	DrawString(75, 30, nbom.c_str(), "Comic_Sans", 4, White);
	DrawImage(67, 15, k);
	DrawImage(65, 23, l);
	DrawImage(66, 31, w);
	if (ind == 1) {
		DrawRectangle(0, 40, 220, IMM2D_HEIGHT - 35, lol);
		DrawRectangle(0, 40, 220, 20, Blue);
		DrawRectangle(0, 60, 20, 60, Blue);
		DrawRectangle(200, 60, 20, 60, Blue);
	}
	if (ind == 2) {
		DrawRectangle(0, 40, 220, IMM2D_HEIGHT - 35, lol);
		DrawRectangle(0, 40, 220, 20, Red);
		DrawRectangle(0, 60, 20, 60, Red);
		DrawRectangle(200, 60, 20, 60, Red);
	}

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

	
	char k = LastKey();

	if (b == 2 && k != 'z') {
		Image bam = LoadImage("Blink.png");
		DrawImage(x, y, bam);

		Wait(50);
		Clear();
		
	}
	
	else if (b == 2 && k == 'z') {
		Image b = LoadImage("FSblinkD.png");
		DrawImage(x, y, b);
		Wait(350);
		Clear();
	}


	if (b == 1 && k != 'z') {
		Image bam = LoadImage("Blinkback.png");
		DrawImage(x, y, bam);

		Wait(50);
		Clear();
	}

	else if (k == 'z' && b == 1) {
		Image b = LoadImage("SblinkU.png");
		DrawImage(x, y - 1, b);
		Wait(350);
		Clear();
	}
	if (b == 0 && k != 'z') {
		Image bam = LoadImage("BlinkLeft.png");
		DrawImage(x, y, bam);

		Wait(50);

		}
	else if (k == 'z' && b == 0) {
		Image b = LoadImage("SblinkL.png");
		DrawImage(x - 6, y, b);
		Wait(350);
		Clear();

	}
	if (b == 3 && k != 'z') {
		Image bam = LoadImage("BlinkRight.png");
		DrawImage(x, y, bam);

		Wait(50);

	}
	else if (k == 'z' && b == 3) {
		Image b = LoadImage("SblinkR.png");
		DrawImage(x + 1, y - 1, b);
		Wait(350);
		Clear();
	}
}

void back(int bac) {

}
void run() {

	srand(time(NULL));


	int xfron, yfron, bac, t; // movimento personaggio
	int hudx, hudy, hudl, hudh, invy, invx; // inventario
	int mapx, mapy, dot, mapl, maph; // mappa
	int pixx, pixy, pixxcorner; // lunghezza e altezza sprite
	int zoneind; // indica la zona nella mappa
	int nbom, nkey, nrup; //indica il numero di risorse
	int zone; //indica la zona in cui si trova il player
	int randresource; //probabilità di drops
	int getbomb, bombx,bomby, bombxonscreen, bombyonscreen, bombonscreen, bombtime;

	bombtime = 0;
	bombonscreen = 0;
	bombxonscreen = 0;
	bombyonscreen = 0;
	zoneind = 1;

	char k = LastKey();
	zone = 0;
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

	nbom = 0;
	nkey = 0;
	nrup = 0;

	
	Image bam = LoadImage("Blink.png");

	DrawImage(xfron, yfron, bam);
	
	Image rupee = LoadImage("Crystal.png");
	Image key = LoadImage("pick.png");
	Image explo = LoadImage("Kablow.png");

	
	

	while (true) {

		getbomb = 0;

		if (bombonscreen == 0) {
			bombx = 1 + rand() % 219;
			bomby = 41 + rand() & 179;
		}
		

		randresource = rand() % 6;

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
					labubu(rupee, key, explo, nbom, nkey, nrup, zoneind);
					showbomb(bombxonscreen, bombyonscreen, bombonscreen, explo);
					huh(xfron, yfron, bac, pixxcorner, pixy);
				}

			
			while (GetKeyState(VK_UP) & 0x8000)
			{
				labubu(rupee, key, explo, nbom, nkey, nrup, zoneind);
				showbomb(bombxonscreen, bombyonscreen, bombonscreen, explo);
				huh(xfron, yfron, bac, pixxcorner, pixy);

			}
			while (GetKeyState(VK_DOWN) & 0x8000)
			{
				labubu(rupee, key, explo, nbom, nkey, nrup, zoneind);
				showbomb(bombxonscreen, bombyonscreen, bombonscreen, explo);
				huh(xfron, yfron, bac, pixxcorner, pixy);

			}
			while (GetKeyState(VK_RIGHT) & 0x8000)
			{
				labubu(rupee, key, explo, nbom, nkey, nrup, zoneind);
				showbomb(bombxonscreen, bombyonscreen, bombonscreen, explo);
				huh(xfron, yfron, bac, pixxcorner, pixy);


			}

			if (yfron >= IMM2D_HEIGHT - 19 && zoneind == 1) {
				zoneind = 2;
				yfron = 60;
			}

			if (yfron <= 45 && zoneind == 2) {
				zoneind = 1;
				yfron = 150;
			}

			/*if (randresource == 1) {
				getbomb = 1;
			}*/

			if (getbomb == 1) {
				bombxonscreen = bombx;
				bombyonscreen = bomby;
				bombonscreen = 1;
			}
			
			if (bombonscreen == 1) {
				
				bombtime++;

				if (bombtime >= 20) {
					bombonscreen = 0;
					getbomb = 0;
					randresource = 0;
					
				}
			}
			if (bombtime > 20) {
				bombtime = 0;
			}
			// da utilizzare con altri item

			/*nkey++;
			nrup++; */

			if (nbom >= 20) {
				nbom = 20;
			}
			if (nkey >= 20) {
				nkey = 20;
			}
			if (nrup >= 99) {
				nrup = 99;
			}

			}

		if (xfron + 8 >= bombxonscreen && xfron <= bombxonscreen + 5 && yfron + 17 >= bombyonscreen && yfron <= bombyonscreen + 4 && bombonscreen == 1) {
			nbom++;
			bombonscreen = 0;
		}
		// da utilizzare con altri item

		Clear();

		labubu(rupee, key, explo, nbom, nkey, nrup, zoneind);
		showbomb(bombxonscreen, bombyonscreen, bombonscreen, explo);
		augh(bac, xfron, yfron);
	}

}
