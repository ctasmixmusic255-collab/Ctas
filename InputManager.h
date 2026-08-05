#pragma once

#ifndef INPUTMANAGER_H
#define INPUTMANAGER_H

#include <Windows.h>

class InputManager
{
public:
    InputManager();
    ~InputManager();

    // Инициализация
    bool Initialize();

    // Обновление состояния ввода
    void Update();

    // Проверка нажатия клавиши
    bool IsKeyPressed(int key) const;

    // Получить позицию курсора
    POINT GetMousePosition() const;

    // Завершение работы
    void Shutdown();

private:
    POINT m_MousePosition;
};

#endif // INPUTMANAGER_H
InputManager input;

input.Initialize();

input.Update();

if (input.IsKeyPressed(VK_SPACE))
{
    // Нажата клавиша Space
}

POINT mouse = input.GetMousePosition();

input.Shutdown();