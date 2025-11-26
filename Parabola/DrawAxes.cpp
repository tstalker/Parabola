#include "Main.hpp"

void DrawAxes(HDC hdc, const wta::iPoint_t& dimensions, const wta::iPoint_t& p0)
{
	auto pen(CreatePen(PS_SOLID, 2, wta::WHITE));
	auto oldPen(SelectObject(hdc, pen));

	// Îñü X
	MoveToEx(hdc, 0, p0.gety(), nullptr);
	LineTo(hdc, dimensions.getx(), p0.gety());

	// Îñü Y
	MoveToEx(hdc, p0.getx(), 0, nullptr);
	LineTo(hdc, p0.getx(), dimensions.gety());

	SelectObject(hdc, oldPen);
	DeleteObject(pen);
}
