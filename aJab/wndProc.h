#pragma once
#ifndef WNDPROC_H
#define WNDPROC_H

#include <CoreWindow.h>
#include <dbt.h>
#include <ShlObj.h>
#include <Windows.h>
//import std;

void handleVolumeEvent(WPARAM wParam, LPARAM lParam);
LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);
#endif // !WNDPROC_H
