#include "Window.h"

Window::Window()
    : m_hWnd(nullptr),
      m_hInstance(GetModuleHandle(nullptr)),
      m_Width(0),
      m_Height(0),
      m_ShouldClose(false)
{
}

Window::~Window()
{
}

bool Window::Create(const std::string& title, int width, int height)
{
    m_Width = width;
    m_Height = height;

    // Пока окно не создаётся.
    // Здесь позже будет код WinAPI для создания окна.

    return true;
}

void Window::ProcessMessages()
{
    // Здесь позже будет обработка сообщений Windows.
}

bool Window::ShouldClose() const
{
    return m_ShouldClose;
}

HWND Window::GetHWND() const
{
    return m_hWnd;
}

void Window::Destroy()
{
    m_ShouldClose = true;
}