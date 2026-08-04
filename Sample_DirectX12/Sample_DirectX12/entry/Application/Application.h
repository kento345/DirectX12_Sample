#pragma once
#include<Windows.h>
#include"../../windows/ScaleWindow.h"

/*struct HWND_;

using HWND = HWND_*;

struct HINSTANCE_;
using HINSTANCE = HINSTANCE_*;*/


class Application final
{
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	Application() = default;
	/// <summary>
	/// デストラクタ
	/// </summary>
	~Application() = default;

	/// <summary>
	/// 初期化
	/// </summary>
	/// <returns></returns>
	[[nodiscard]] bool initialize(HINSTANCE instance)noexcept;

	/// <summary>
	/// ループ処理
	/// </summary>
	[[nodiscard]] void loop()noexcept;

private:
	ScaleWindow scalewindowInstance_{};

};

