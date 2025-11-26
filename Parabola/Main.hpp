#pragma once

#include "wtaPoint.hpp"

#include "framework.h"

namespace glob
{
	constexpr auto penThickness(2);

	extern HINSTANCE hInst; // текущий экземпляр
	extern WCHAR szTitle[]; // Текст строки заголовка
	extern WCHAR szWindowClass[]; // имя класса главного окна
}

ATOM RegClass(HINSTANCE);
BOOL InitInstance(HINSTANCE, int);
INT_PTR CALLBACK About(HWND, UINT, WPARAM, LPARAM);
LRESULT CALLBACK MenuProc(HWND, UINT, WPARAM, LPARAM);
LRESULT CALLBACK WindowProc(HWND, UINT, WPARAM, LPARAM);

void DrawGrid(HDC, const wta::iPoint_t&, const wta::iPoint_t&, LONG);
void DrawAxes(HDC, const wta::iPoint_t&, const wta::iPoint_t&);
void DrawLabels(HDC, const wta::iPoint_t&, const wta::iPoint_t&, LONG, double);
void DrawScene(HDC, const wta::iPoint_t&);
void DrawParabola(HDC, const wta::iPoint_t&, const wta::iPoint_t&, double);
void DrawHyperbola(HDC, const wta::iPoint_t&, const wta::iPoint_t&, double);
