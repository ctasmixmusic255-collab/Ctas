#include "InputManager.h"

InputManager::InputManager()
{
    m_MousePosition.x = 0;
    m_MousePosition.y = 0;
}

InputManager::~InputManager()
{
}

bool InputManager::Initialize()
{
    return true;
}

void InputManager::Update()
{
    GetCursorPos(&m_MousePosition);
}

bool InputManager::IsKeyPressed(int key) const
{
    return (GetAsyncKeyState(key) & 0x8000) != 0;
}

POINT InputManager::GetMousePosition() const
{
    return m_MousePosition;
}

void InputManager::Shutdown()
{
}
InputManager input;

input.Initialize();

while (true)
{
    input.Update();

    if (input.IsKeyPressed(VK_ESCAPE))
    {
        break;
    }
}

input.Shutdown();