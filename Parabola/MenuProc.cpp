#include "Main.hpp"

#include "Resource.h"

LRESULT CALLBACK MenuProc(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam)
{
	const auto wmId(LOWORD(wParam));

	switch(wmId)
	{
	case IDM_ABOUT:
		DialogBoxParamW(glob::hInst, MAKEINTRESOURCE(IDD_ABOUTBOX), hWnd, About, 0l);
		break;

	case IDM_EXIT:
		DestroyWindow(hWnd);
		break;

	default:
		return DefWindowProcW(hWnd, message, wParam, lParam);
	}

	return 0;
}
