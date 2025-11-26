#include "Main.hpp"

void DrawParabola(HDC hdc, const wta::iPoint_t& dimensions, const wta::iPoint_t& p0, double scale)
{
	auto pen(CreatePen(PS_SOLID, glob::penThickness, wta::RED));
	auto oldPen(SelectObject(hdc, pen));
	const wta::iPoint_t start(0, std::lround(p0.gety() - scale * p0.squarex()));
	MoveToEx(hdc, start.getx(), start.gety(), nullptr);

	for(LONG px{}; px < dimensions.getx(); ++px)
	{
		const auto x1(px - p0.getx());
		const wta::iPoint_t screen(px, std::lround(p0.gety() - scale * std::pow(x1, 2)));
		LineTo(hdc, screen.getx(), screen.gety());
	}

	SelectObject(hdc, oldPen);
	DeleteObject(pen);
}
