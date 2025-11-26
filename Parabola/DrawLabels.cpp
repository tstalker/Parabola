#include "Main.hpp"

#include <sstream>
#include <string>

void DrawLabels(HDC hdc, const wta::iPoint_t& dimensions, const wta::iPoint_t& p0, LONG step, double scale)
{
	SetBkMode(hdc, TRANSPARENT);
	auto font(CreateFontW(-14, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET,
		OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, DEFAULT_QUALITY, DEFAULT_PITCH | FF_DONTCARE, L"Arial"));
	auto oldFont(SelectObject(hdc, font));
	SetTextColor(hdc, wta::WHITE);

	for(auto i(p0.getx() % step); i < dimensions.getx(); i += step)
	{
		const auto val((i - p0.getx()) / step);

		if(!val)
		{
			continue;
		}

		std::wstringstream ss;
		ss << val;
		const auto text(ss.str());
		TextOutW(hdc, i - 10, p0.gety() + 5, text.c_str(), static_cast<int>(text.length()));
	}

	for(auto i(p0.gety() % step); i < dimensions.gety(); i += step)
	{
		const auto val((p0.gety() - i) / step);

		if(!val)
		{
			continue;
		}

		std::wstringstream ss;
		ss << val;
		const auto text(ss.str());
		TextOutW(hdc, p0.getx() + 5, i - 8, text.c_str(), static_cast<int>(text.length()));
	}

	// Подписи осей
	TextOutW(hdc, dimensions.getx() - 20, p0.gety() + 5, L"X", 1);
	TextOutW(hdc, p0.getx() + 5, 5, L"Y", 1);
	SelectObject(hdc, oldFont);
	DeleteObject(font);
}
