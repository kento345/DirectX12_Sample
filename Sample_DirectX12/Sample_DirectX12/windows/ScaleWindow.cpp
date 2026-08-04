#include "ScaleWindow.h"

namespace {

    LRESULT CALLBACK WindowProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
        switch (msg) {
        case WM_DESTROY:  // ウィンドウが閉じられたとき
            PostQuitMessage(0);
            return 0;
        }
        switch (WM_KEYDOWN)
        {
        case VK_ESCAPE:
            PostQuitMessage(0);
            break;
        }
        return DefWindowProc(hwnd, msg, wParam, lParam);
    }
}


[[nodiscard]] HRESULT ScaleWindow::create(HINSTANCE instance, int width, int height, std::wstring_view name) noexcept {
    // ウィンドウの定義
    WNDCLASS wc{};
    wc.lpfnWndProc = WindowProc;
    wc.hInstance = instance;
    wc.lpszClassName = name.data();
    wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);

    // ウィンドウクラスの登録
    RegisterClass(&wc);

    // ウィンドウの作成
    handle_ = CreateWindow(wc.lpszClassName, wc.lpszClassName,
        WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, CW_USEDEFAULT, width, height,
        nullptr, nullptr, instance, nullptr);
    if (!handle_) {
        return E_FAIL;
    }

    // ウインドウの表示
    ShowWindow(handle_, SW_SHOW);

    // ウィンドウを更新
    UpdateWindow(handle_);

    // ウィンドウのサイズを保存
    width_ = width;
    height_ = height;

    // 成功を返す
    return S_OK;
}

[[nodiscard]] bool ScaleWindow::messageLoop() const noexcept
{
    return Window_Base::messageLoop();
}

[[nodiscard]] HWND ScaleWindow::handle() const noexcept
{
    return Window_Base::handle();
}

[[nodiscard]] std::pair<int, int> ScaleWindow::size() const noexcept
{
    return Window_Base::size();
}


