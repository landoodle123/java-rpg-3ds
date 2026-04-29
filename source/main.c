#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <3ds.h>

int main(int argc, char* argv[])
{
	// Buttons
	char keysNames[32][32] = {
		"KEY_A", "KEY_B", "KEY_SELECT", "KEY_START",
		"KEY_DRIGHT", "KEY_DLEFT", "KEY_DUP", "KEY_DDOWN",
		"KEY_R", "KEY_L", "KEY_X", "KEY_Y",
		"", "", "KEY_ZL", "KEY_ZR",
		"", "", "", "",
		"KEY_TOUCH", "", "", "",
		"KEY_CSTICK_RIGHT", "KEY_CSTICK_LEFT", "KEY_CSTICK_UP", "KEY_CSTICK_DOWN",
		"KEY_CPAD_RIGHT", "KEY_CPAD_LEFT", "KEY_CPAD_UP", "KEY_CPAD_DOWN"
	};

	gfxInitDefault();
	consoleInit(GFX_BOTTOM, NULL);

	printf("Java RPG 3DS\n");

	// Main loop
	while (aptMainLoop())
	{
		gspWaitForVBlank();
		gfxSwapBuffers();
		hidScanInput();

		// Your code goes here
		u32 kDown = hidKeysDown();
		u32 kUp = hidKeysUp();
		u32 kHeld = hidKeysHeld();
		if (kDown & KEY_UP) {
			printf("up arrow pressed\n");
		}
		if (kDown & KEY_DOWN) {
			printf("down arrow pressed\n");
		}
		if (kDown & KEY_LEFT) {
			printf("left arrow pressed\n");
		}
		if (kDown & KEY_RIGHT) {
			printf("right arrow pressed\n");
		}
		if (kDown & KEY_START)
			break; // break in order to return to hbmenu
	}

	gfxExit();
	return 0;
}
