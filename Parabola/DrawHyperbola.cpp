#include "Main.hpp"

void DrawHyperbola(HDC hdc, const wta::iPoint_t& dimensions, const wta::iPoint_t& p0, double scale)
{
	auto graphPen(CreatePen(PS_SOLID, glob::penThickness, wta::GREEN));
	auto oldPen(SelectObject(hdc, graphPen));

	// Левая ветвь гиперболы
	auto first(true);

	for(auto px(1l); px < p0.getx(); ++px)
	{
		const auto x(px - p0.getx());

		if(!x)
		{
			continue; // избегаем деления на 0
		}

		const auto y(1. / x);
		const wta::iPoint_t screen(px, std::lround(p0.gety() - y * scale));

		if(first)
		{
			MoveToEx(hdc, screen.getx(), screen.gety(), nullptr);
			first = false;
		}
		else
		{
			LineTo(hdc, screen.getx(), screen.gety());
		}
	}

	// Правая ветвь гиперболы
	first = true;

	for(auto px(p0.getx() + 1); px < dimensions.getx(); ++px)
	{
		const auto x(px - p0.getx());

		if(!x)
		{
			continue;
		}

		const auto y(1. / x);
		const wta::iPoint_t screen(px, std::lround(p0.gety() - y * scale));

		if(first)
		{
			MoveToEx(hdc, screen.getx(), screen.gety(), nullptr);
			first = false;
		}
		else
		{
			LineTo(hdc, screen.getx(), screen.gety());
		}
	}

	SelectObject(hdc, oldPen);
	DeleteObject(graphPen);
}
