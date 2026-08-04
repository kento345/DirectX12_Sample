#include<Windows.h>
#include<cassert>

#include "Application.h"



[[nodiscard]] bool Application::initialize(HINSTANCE instance) noexcept
{
	if (S_OK != scalewindowInstance_.create(instance, 1280, 720, L"MyApp")) {
		assert(false && "ウィンドウ生成に失敗");
		return false;
	}
	return true;
}

[[nodiscard]] void Application::loop() noexcept
{
	while (scalewindowInstance_.messageLoop())
	{

	}
}
