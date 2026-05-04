#include "usbListening.h"
HDEVNOTIFY gloabHandleDevNotify = NULL;

void registerUsbNotify(HWND hwnd) {
	DEV_BROADCAST_DEVICEINTERFACE filter = {};
	filter.dbcc_size = sizeof(filter);
	filter.dbcc_devicetype = DBT_DEVTYP_DEVICEINTERFACE;
	static const GUID GUID_DEVINTERFACE_USB_DEVICE = {0xA5DCBF10L, 0x6530, 0x11D2, {0x90, 0x1F, 0x00, 0xC0, 0x4F, 0xB9, 0x51, 0xED}};
	filter.dbcc_classguid = GUID_DEVINTERFACE_USB_DEVICE;
	gloabHandleDevNotify = RegisterDeviceNotification(hwnd, &filter, DEVICE_NOTIFY_WINDOW_HANDLE);
}