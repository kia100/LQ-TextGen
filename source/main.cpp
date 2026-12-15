#define GFX_WIDTH  128
#define GFX_HEIGHT 48

#define HELP_NAME "help2"
#define TEXT_FILE HELP_NAME ".txt"
#define BMP_FILE  HELP_NAME ".bmp"

#include <iostream>
#include <fstream>

#include <graphics.h>
#include <windows.h>
#include <stdlib.h>

using namespace std;

typedef struct chardef {
	void* imgdata;
	char  a_char;
} chardef;

string  chardat = " !\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmnopqrstuvwxyz{:}~";
chardef charset[94];

void loadCharSet();
void setCharData();
void renderText(string);

UINT outWidth  = 40;
UINT outHeight = 16;

int main(int argc, char** argv) {
	SetConsoleTitle("Debug Console"); // system("title Debug");
	
	setCharData(); // Assign values to each character
	loadCharSet(); // Load required graphics into memory
	renderText(TEXT_FILE);
	
	for(int i=0; i <= 95; i++) {
		free(charset[i].imgdata);
	}
	
	getch();
	return 0;
}

void loadCharSet() {
	UINT num  = 0;
	UINT size = 0;
	
	cout<<"- Loading character set...";
	
	initwindow(GFX_WIDTH, GFX_HEIGHT, "Loading GFX...");
	readimagefile("conchars.gif", 0, 0, GFX_WIDTH, GFX_HEIGHT);
	
	for(int y=0; y <= 5; y++) {
		for(int x=0; x <= 15; x++, num++) {
			size = imagesize(x*8, y*8, x*8+8, y*8+7);
			charset[num].imgdata = malloc(size);
			
			getimage(x*8, y*8, x*8+8, y*8+7, charset[num].imgdata);
		}
	}

	cout<<"\tDone\n";

	cleardevice();
	closegraph();
}

void setCharData() {
	cout<<"- Assigning values...";

	for(int i=0; i <= 94; i++) {
		charset[i].a_char = chardat[i];
	}
	
	cout<<"\t\tDone\n";
}

void renderText(string filename) {
	string   text;
	ifstream read_file(filename.data());
	
	cout<<"- Rendering final result...";
	
	initwindow(outWidth*8, outHeight*10, "Result");
	
	UINT y = 0;

	while(getline(read_file, text)) {
		for(UINT x=0; x <= text.length(); x++) {
			for(int j=0; j <= 94; j++) {
				if(text[x] == charset[j].a_char)
					putimage(x*8, y*8+1, charset[j].imgdata, COPY_PUT);
			}
		}
		
		y+=1;
	}
	
	read_file.close();
	
	writeimagefile(BMP_FILE, 0, 0, outWidth*8, outHeight*10);
	cout<<"\tDone\n";
}

