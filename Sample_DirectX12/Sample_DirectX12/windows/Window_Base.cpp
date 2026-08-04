#include "Window_Base.h"


[[nodiscard]] bool Window_Base::messageLoop()const noexcept {
    MSG msg;
    while (PeekMessage(&msg,nullptr,0,0,PM_REMOVE))
    {
        if (msg.message == WM_QUIT) {
            return false; //WM_QUITメッセージでループを抜ける
        }

        //メッセージ処理
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }

    return true;
}


[[nodiscard]] HWND Window_Base::handle() const noexcept
{
    return handle_;
}

[[nodiscard]] std::pair<int, int> Window_Base::size() const noexcept
{
    return { width_,height_ };
}


