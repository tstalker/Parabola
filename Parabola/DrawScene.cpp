#include "Main.hpp"

void DrawScene(HDC hdc, const wta::iPoint_t& dimensions)
{
	const auto p0(dimensions / 2);
	const auto step(50); // Шаг сетки в пикселях
	const auto scale(4.e-4 * step); // Масштаб графика по y: чем больше, тем круче парабола
//	const auto step(100); // Шаг сетки в пикселях
//	const auto scale(1.e-4 * step); // Масштаб графика по y: чем больше, тем круче парабола

	DrawGrid(hdc, dimensions, p0, step);
	DrawAxes(hdc, dimensions, p0);
	DrawLabels(hdc, dimensions, p0, step, scale);
	DrawParabola(hdc, dimensions, p0, scale);
	DrawHyperbola(hdc, dimensions, p0, scale * 1.4e5);
}
