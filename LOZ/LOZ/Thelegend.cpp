#include <iostream> 
#include <cstdlib>
#include <ctime>

#define IMM2D_IMPLEMENTATION
#define IMM2D_WIDTH 220
#define IMM2D_HEIGHT 180


#include "immediate2d.h"

void place(int x, int y, int zone) {
	if (y >= IMM2D_HEIGHT - 19 && zone == 1) {
		zone = 2;
		y = 45;
	}

	if (y <= 40 && zone == 2) {
		zone = 1;
		y = 150;
	}

	if (x >= IMM2D_WIDTH - 9 && zone == 2) {
		zone = 4;
		x = 6;
	}
	if (x <= 1 && zone == 2) {
		zone = 3;
		x = IMM2D_WIDTH - 13;
	}


}

void showbomb(int y, int x, int show, Image w) {

	if (show == 1) {
		DrawImage(y, x, w);
	}

}

void labubu(Image k, Image l, Image w, int bom, int kees, int rup, int ind) {
	
	Color lol = MakeColor(247, 162, 35);
	Image d = LoadImage("Doorlocked.png");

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
		DrawRectangle(0, 40, 220, 70, Blue);
		DrawRectangle(0, IMM2D_HEIGHT - 20, 70, 20, Brown);
		DrawRectangle(IMM2D_WIDTH-70, IMM2D_HEIGHT - 20, 70, 20, Brown);
	}
	if (ind == 2) {
		DrawRectangle(0, 40, 70, IMM2D_HEIGHT - 90, Brown);
		DrawRectangle(IMM2D_WIDTH-70, 40, 70, IMM2D_HEIGHT - 90, Brown);
		DrawRectangle(70, 40, IMM2D_WIDTH-140, IMM2D_HEIGHT - 90, lol);
		DrawRectangle(0, IMM2D_HEIGHT-70, IMM2D_WIDTH, 70, lol);
		DrawRectangle(0, IMM2D_HEIGHT - 20, IMM2D_WIDTH, 20, Brown);
		DrawRectangle(54, IMM2D_HEIGHT - 90, 11, 20, Black);
		DrawImage(IMM2D_WIDTH - 65, IMM2D_HEIGHT - 91, d);
	}
	if (ind == 5) {
		DrawRectangle(IMM2D_WIDTH - 70, 40, 70, 70, Brown);
		DrawRectangle(0, 40, 80, IMM2D_HEIGHT, Blue);
		DrawRectangle(80, 40, IMM2D_WIDTH - 150, IMM2D_HEIGHT, lol);
		DrawRectangle(IMM2D_WIDTH - 70, 110, 70, 70, lol);
		DrawRectangle(IMM2D_WIDTH - 50, IMM2D_HEIGHT-20, 50, 20, Brown);
	}
	if (ind == 8) {
		DrawRectangle(0, 40, 70, 70, Brown);
		DrawRectangle(0, 110, IMM2D_WIDTH - 80, IMM2D_HEIGHT - 70, lol);
		DrawRectangle(70, 40, IMM2D_WIDTH - 150, 70, lol);
		DrawRectangle(IMM2D_WIDTH - 80, 40, 80, IMM2D_HEIGHT - 40, Blue);
		DrawRectangle(0, IMM2D_HEIGHT - 20, 90, 20, Brown);
	}
	if (ind == 7) {
		DrawRectangle(0, 40, IMM2D_WIDTH, IMM2D_HEIGHT-40, Blue);
		DrawRectangle(0, 80, IMM2D_WIDTH - 80, IMM2D_HEIGHT - 80, lol);
		DrawRectangle(0, IMM2D_HEIGHT - 20, 70, 20, Brown);
		
	}
	if (ind == 4) {
		DrawRectangle(0, 40, IMM2D_WIDTH, IMM2D_HEIGHT - 40, Blue);
		DrawRectangle(80, 80, IMM2D_WIDTH - 80, IMM2D_HEIGHT - 80, lol);
		DrawRectangle(IMM2D_WIDTH-70, IMM2D_HEIGHT - 20, 70, 20, Brown);

	}
	if (ind == 6) {
		CONST int RIGA = 3;
		CONST int COLONNA = 6;

		CONST int RIGA2 = 2;
		CONST int COLONNA2 = 6;

		int ybush = 130;
		int xbush = 85;
		int matrice[RIGA][COLONNA] = {
			{ 1, 1, 1, 1, 1, 1 },
			{ 1, 1, 1, 1, 1, 1 },
			{ 1, 1, 1, 1, 1, 1 } };
		
		int posbush[RIGA2][COLONNA2] = { { xbush, xbush + 10, xbush + 20, xbush + 30, xbush + 40, xbush + 50 },
										 { ybush, ybush - 10, ybush - 20, ybush - 30, ybush - 40, ybush -50}};

		

		Image p = LoadImage("grass.png");
		DrawRectangle(0, 40, IMM2D_WIDTH, IMM2D_HEIGHT - 40, Blue);
		DrawRectangle(80, 40, IMM2D_WIDTH - 80, IMM2D_HEIGHT - 40, lol);
		DrawRectangle(IMM2D_WIDTH - 50, 40, 50, IMM2D_HEIGHT-40, Brown);
		DrawRectangle(80, IMM2D_HEIGHT-20, 90, 20, Brown);
		
		int i = 0;

		while (i < COLONNA) {

			xbush = 85;

			int cont = 0;

			while (cont < COLONNA) {
				if (matrice[i][cont] == 1) {
					DrawImage(xbush, ybush, p);

				}
				xbush += 10;
				cont++;
			}



			ybush -= 10;
			i++;
		}


	}
	if (ind == 9) {
		DrawRectangle(0, 40, IMM2D_WIDTH, IMM2D_HEIGHT, Brown);
		DrawRectangle(IMM2D_WIDTH - 80, 40, 80, 40, Blue);
		DrawRectangle(IMM2D_WIDTH - 150, 40, 50, IMM2D_HEIGHT - 40, lol);
		DrawRectangle(0, IMM2D_HEIGHT-80, IMM2D_WIDTH, 50, lol);


	}
	if (ind == 3) {
		Image k = LoadImage("King.png");
		DrawRectangle(0, 40, IMM2D_WIDTH, IMM2D_HEIGHT - 40, Brown);
		DrawRectangle(30, IMM2D_HEIGHT - 60, IMM2D_WIDTH-30, 50, lol);
		DrawRectangle(30, IMM2D_HEIGHT - 130, IMM2D_WIDTH - 60, 90, lol);
		DrawRectangle(60, 60, 100, 60, Green);
		DrawImage(104, 80, k);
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
			Wait(30);
			Clear();
			
		}

		else {
			x--;
			Image b = LoadImage("BlinkLeftW.png");
			DrawImage(x, y, b);
			Wait(30);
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
			Wait(30);
			Clear();
			

		}
		else {
			x++;
			Image b = LoadImage("BlinkRightW.png");
			DrawImage(x, y, b);
			Wait(30);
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
			Wait(30);
			Clear();
		}
		else {
			y--;
			Image b = LoadImage("Blinkback.png");
			DrawImage(x, y, b);
			Wait(30);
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
			Wait(30);
			Clear();
		}
		else {
			y++;
			Image b = LoadImage("Blink.png");
			DrawImage(x, y, b);
			Wait(30);
			Clear();
		}
	}
}

void augh(int b, int x, int y) {

	
	char k = LastKey();

	if (b == 2 && k != 'z') {
		Image bam = LoadImage("Blink.png");
		DrawImage(x, y, bam);

		Wait(30);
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

		Wait(30);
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

		Wait(30);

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

		Wait(30);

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
	int swordx, swordy; // hitbox spada
	int getbomb, bombx,bomby, bombxonscreen, bombyonscreen, bombonscreen, bombtime;
	int speczone = 0;

	bombtime = 0;
	bombonscreen = 0;
	bombxonscreen = 0;
	bombyonscreen = 0;
	zoneind = 3;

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

		if (GetKeyState(VK_LEFT) & 0x8000 || GetKeyState(VK_RIGHT) & 0x8000 || GetKeyState(VK_DOWN) & 0x8000 || GetKeyState(VK_UP) & 0x8000) {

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
				yfron = 45;
			}

			if (yfron <= 40 && zoneind == 2) {
				zoneind = 1;
				yfron = 150;
			}

			if (xfron >= IMM2D_WIDTH - 9 && zoneind == 2) {
				zoneind = 8;
				xfron = 6;
			}
			if (xfron <= 1 && zoneind == 2) {
				zoneind = 5;
				xfron = IMM2D_WIDTH-13;
			}
			if (xfron >= IMM2D_WIDTH - 9 && zoneind == 5) {
				zoneind = 2;
				xfron = 6;
			}
			if (yfron <= 40 && zoneind == 5) {
				zoneind = 4;
				yfron = 150;
			}
			if (yfron <= 40 && zoneind == 8 || xfron >= IMM2D_WIDTH - 9 && zoneind == 1) {
				if (zoneind == 8) {
					
					yfron = 150;
				}
				else {
					xfron = 6;
				}
				zoneind = 7;
			}
			if (yfron >= IMM2D_HEIGHT - 18 && zoneind == 7) {
				yfron = 46;
				zoneind = 8;
			}
			if (xfron <= 3 && zoneind == 7) {
				xfron = IMM2D_WIDTH - 12;
				zoneind = 1;
			}
			if (xfron <= 3 && zoneind == 8) {
				xfron = IMM2D_WIDTH - 12;
				zoneind = 2;
			}
			if (xfron <= 3 && zoneind == 1) {
				xfron = IMM2D_WIDTH - 12;
				zoneind = 4;
			}
			if (xfron >= IMM2D_WIDTH - 9 && zoneind == 4) {
				zoneind = 1;
				xfron = 12;
			}
			if (yfron >= IMM2D_HEIGHT - 18 && zoneind == 4) {
				yfron = 46;
				zoneind = 5;
			}
			if (yfron >= IMM2D_HEIGHT - 18 && zoneind == 4) {
				yfron = 46;
				zoneind = 5;
			}
			if (yfron >= IMM2D_HEIGHT - 18 && zoneind == 5) {
				yfron = 46;
				zoneind = 6;
			}
			if (yfron <= 40 && zoneind == 6) {
				yfron = 150;
				zoneind = 5;
			}
			if (yfron >= IMM2D_HEIGHT - 18 && zoneind == 8) {
				yfron = 46;
				zoneind = 9;
			}

			if (yfron <= 40 && zoneind == 9) {
				yfron = 150;
				zoneind = 8;

			}
			if (zoneind == 9) {

				if (xfron <= 3) {
					if (speczone == 4) {
						xfron = IMM2D_WIDTH - 12;
						zoneind = 3;
					}
					else {
						yfron = 45;
						xfron = 90;
					}
					
				}
				if (xfron >= IMM2D_WIDTH - 9) {
					yfron = 45;
					xfron = 90;

					if (speczone == 1) {
						speczone = 2;
					}
					else if (speczone == 3) {
						speczone = 4;
					}
					else {
						speczone = 0;
					}
				}
				if (yfron >= IMM2D_HEIGHT - 18) {
					yfron = 45;
					xfron = 90;
					if (speczone == 0) {
						speczone = 1;
					}
					else if (speczone == 2) {
						speczone = 3;
					}
					else {
						speczone = 0;
					}
				}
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
