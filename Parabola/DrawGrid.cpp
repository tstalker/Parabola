#include "Main.hpp"

void DrawGrid(HDC hdc, const wta::iPoint_t& dimensions, const wta::iPoint_t& p0, LONG step)
{
	auto pen(CreatePen(PS_DOT, 1, RGB(0, 0, 1)));
	auto oldPen(SelectObject(hdc, pen));

	for(auto x(p0.getx() % step); x < dimensions.getx(); x += step)
	{
		MoveToEx(hdc, x, 0, nullptr);
		LineTo(hdc, x, dimensions.gety());
	}

	for(auto y(p0.gety() % step); y < dimensions.gety(); y += step)
	{
		MoveToEx(hdc, 0, y, nullptr);
		LineTo(hdc, dimensions.getx(), y);
	}

	SelectObject(hdc, oldPen);
	DeleteObject(pen);
}
