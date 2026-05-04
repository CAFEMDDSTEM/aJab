#include "founcation.h"

DWORD gloabLastTrigger = 0;
bool gloabEnableNetworkTrigger = false;
const DWORD COOLDOWN_MS = 500;

void TrySetWallpaper() {
	// Implementation for trying to set wallpaper
	DWORD now = GetTickCount64();
	if(now - gloabLastTrigger < COOLDOWN_MS) {
		return;
	}
	gloabLastTrigger = now;
	SystemParametersInfo(SPI_SETDESKWALLPAPER, 0, (PVOID)"‪C:\\Users\\Fluxt\\Desktop\\Csharp\\love.png", SPIF_UPDATEINIFILE | SPIF_SENDCHANGE);
}