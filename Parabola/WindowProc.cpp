#include "Main.hpp"

#include "Resource.h"

LRESULT CALLBACK WindowProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{
	switch(message)
	{
	case WM_COMMAND:
		return MenuProc(hwnd, message, wParam, lParam);

	case WM_DESTROY:
		PostQuitMessage(0);
		break;

	case WM_KEYDOWN:
		if(wParam == VK_ESCAPE)
		{
			PostMessageW(hwnd, WM_CLOSE, wParam, lParam);
		}
		break;

	case WM_PAINT:
	{
		RECT rc{};
		GetClientRect(hwnd, &rc);

		PAINTSTRUCT ps{};
		auto hdc(BeginPaint(hwnd, &ps));

		const wta::iPoint_t dimensions(rc.right, rc.bottom);
		DrawScene(hdc, dimensions);

		EndPaint(hwnd, &ps);
		break;
	}

	case WM_SIZE:
		InvalidateRect(hwnd, nullptr, TRUE);
		break;

	default:
		return DefWindowProcW(hwnd, message, wParam, lParam);
	}

	return 0;
}
