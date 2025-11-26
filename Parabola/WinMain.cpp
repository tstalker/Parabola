#include "Main.hpp"

#include "Resource.h"

constexpr auto MAX_LOADSTRING(100);

int APIENTRY wWinMain(_In_ HINSTANCE hInstance,
	_In_opt_ HINSTANCE hPrevInstance,
	_In_ LPWSTR lpCmdLine,
	_In_ int nCmdShow)
{
	UNREFERENCED_PARAMETER(hPrevInstance);
	UNREFERENCED_PARAMETER(lpCmdLine);

	LoadStringW(hInstance, IDS_APP_TITLE, glob::szTitle, MAX_LOADSTRING);
	LoadStringW(hInstance, IDC_PARABOLA, glob::szWindowClass, MAX_LOADSTRING);
	RegClass(hInstance);

	if(!InitInstance(hInstance, nCmdShow))
	{
		return FALSE;
	}

	auto hAccelTable(LoadAcceleratorsW(hInstance, MAKEINTRESOURCE(IDC_PARABOLA)));
	MSG msg{};

	while(GetMessageW(&msg, nullptr, 0, 0))
	{
		if(!TranslateAcceleratorW(msg.hwnd, hAccelTable, &msg))
		{
			TranslateMessage(&msg);
			DispatchMessageW(&msg);
		}
	}

	return static_cast<int>(msg.wParam);
}

HINSTANCE glob::hInst{}; // текущий экземпляр
WCHAR glob::szTitle[MAX_LOADSTRING]{}; // Текст строки заголовка
WCHAR glob::szWindowClass[MAX_LOADSTRING]{}; // имя класса главного окна
