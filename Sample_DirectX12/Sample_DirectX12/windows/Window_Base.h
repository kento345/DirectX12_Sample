#pragma once
#include<Windows.h>
#include<string>

class Window_Base
{
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	Window_Base() = default;
	/// <summary>
	/// デストラクタ
	/// </summary>
	~Window_Base() = default;

	[[nodiscard]] virtual bool messageLoop()const noexcept;

	[[nodiscard]]virtual HWND handle()const noexcept;

	[[nodiscard]] virtual std::pair<int, int> size()const noexcept;

protected:
	HWND handle_{};
	int width_{};
	int height_{};
};

