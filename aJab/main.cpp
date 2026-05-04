#include "founcation.h"
#include "usbListening.h"
#include "wndProc.h"

//import std;

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {
	WNDCLASS wc = {};
	wc.lpfnWndProc = WndProc;
	wc.lpszClassName = L"HiddenMonitor";
	RegisterClass(&wc);
	HWND hwnd = CreateWindowEx(0, TEXT("HiddenMonitor"), TEXT(""), 0, 0,0,0,0, HWND_MESSAGE,NULL, hInstance, NULL);
	registerUsbNotify(hwnd);
	MSG msg;
	while(GetMessage(&msg, NULL, 0, 0)) {
		DispatchMessage(&msg);
	}
	return 0;
}