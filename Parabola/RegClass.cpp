#include "Main.hpp"

#include "Resource.h"

ATOM RegClass(HINSTANCE hInstance)
{
	const WNDCLASSEXW wc
	{
		.cbSize{sizeof(WNDCLASSEX)},
		.style{CS_HREDRAW | CS_VREDRAW},
		.lpfnWndProc{WindowProc},
		.cbClsExtra{},
		.cbWndExtra{},
		.hInstance{hInstance},
		.hIcon{LoadIconW(hInstance, MAKEINTRESOURCE(IDI_PARABOLA))},
		.hCursor{LoadCursorW(nullptr, IDC_ARROW)},
		.hbrBackground{static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH))},
		.lpszMenuName{MAKEINTRESOURCEW(IDC_PARABOLA)},
		.lpszClassName{glob::szWindowClass},
		.hIconSm{LoadIconW(hInstance, MAKEINTRESOURCE(IDI_SMALL))}
	};

	return RegisterClassExW(&wc);
}
