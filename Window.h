#pragma once

#ifndef WINDOW_H
#define WINDOW_H

#include <Windows.h>
#include <string>

class Window
{
public:
    Window();
    ~Window();

    // Создать окно
    bool Create(const std::string& title, int width, int height);

    // Обработка сообщений Windows
    void ProcessMessages();

    // Закрыто ли окно
    bool ShouldClose() const;

    // Получить дескриптор окна
    HWND GetHWND() const;

    // Закрыть окно
    void Destroy();

private:
    HWND m_hWnd;
    HINSTANCE m_hInstance;

    int m_Width;
    int m_Height;

    bool m_ShouldClose;
};

#endif // WINDOW_H