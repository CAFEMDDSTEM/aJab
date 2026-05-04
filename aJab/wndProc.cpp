#include "wndProc.h"
#include "founcation.h"

void handleVolumeEvent(WPARAM wParam, LPARAM lParam) {
	PDEV_BROADCAST_HDR hdr = (PDEV_BROADCAST_HDR)lParam;
	if(hdr->dbch_devicetype != DBT_DEVTYP_VOLUME) {
		return;
	}
	PDEV_BROADCAST_VOLUME vol = (PDEV_BROADCAST_VOLUME)hdr;
	DWORD mask = vol->dbcv_unitmask;
	for(int i = 0; i < 26; ++i) {
		if(mask & (1 << i)) {
			char drive = 'A' + i;
			if(wParam == DBT_DEVICEARRIVAL) {
				TrySetWallpaper();
			} /*else if(wParam == DBT_DEVICEREMOVECOMPLETE) {
				TrySetWallpaper(); 
			} */
		}
	}
}
LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
	if(msg == WM_DEVICECHANGE) {
		if(wParam == DBT_DEVICEARRIVAL || wParam == DBT_DEVICEREMOVECOMPLETE) {
			handleVolumeEvent(wParam, lParam);
		}
	}
	return DefWindowProc(hwnd, msg, wParam, lParam);
}