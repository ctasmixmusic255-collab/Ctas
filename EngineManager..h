# MyGameEngine

## Структура проекта

```text
MyGameEngine/
│
├── README.md
├── CMakeLists.txt
│
├── Engine/
│   ├── EngineManager.h
│   ├── EngineManager.cpp
│   ├── DirectX11Renderer.h
│   ├── DirectX11Renderer.cpp
│
└── Examples/
    └── main.cpp
```

---

## EngineManager.h

```cpp
#pragma once

class EngineManager
{
public:
    EngineManager();
    ~EngineManager();

    bool Initialize();
    void Update();
    void Shutdown();

private:
    bool m_IsRunning;
};
```

---

## EngineManager.cpp

```cpp
#include "EngineManager.h"

EngineManager::EngineManager()
    : m_IsRunning(false)
{
}

EngineManager::~EngineManager()
{
}

bool EngineManager::Initialize()
{
    m_IsRunning = true;
    return true;
}

void EngineManager::Update()
{
    // Основной цикл обновления
}

void EngineManager::Shutdown()
{
    m_IsRunning = false;
}
```

---

## DirectX11Renderer.h

```cpp
#pragma once

class DirectX11Renderer
{
public:
    DirectX11Renderer();
    ~DirectX11Renderer();

    bool Initialize();
    void RenderFrame();
    void Shutdown();
};
```

---

## DirectX11Renderer.cpp

```cpp
#include "DirectX11Renderer.h"

DirectX11Renderer::DirectX11Renderer()
{
}

DirectX11Renderer::~DirectX11Renderer()
{
}

bool DirectX11Renderer::Initialize()
{
    return true;
}

void DirectX11Renderer::RenderFrame()
{
    // Здесь будет рендеринг кадра
}

void DirectX11Renderer::Shutdown()
{
}
```

---

## main.cpp

```cpp
#include "../Engine/EngineManager.h"

int main()
{
    EngineManager engine;

    if (!engine.Initialize())
        return -1;

    while (true)
    {
        engine.Update();
    }

    engine.Shutdown();

    return 0;
}
```

---

## README.md

# MyGameEngine

Экспериментальный игровой движок на C++.

### Цели проекта

* Собственный EngineManager.
* DirectX 11 Renderer.
* Модульная архитектура.
* Поддержка физики.
* Поддержка искусственного интеллекта.
* Загрузка моделей.
* Работа с ресурсами.
* Поддержка многопоточности.
* Возможность создания игр на базе движка.

### Статус

Проект находится на ранней стадии разработки.

Буду рад предложениям, замечаниям и помощи в развитии проекта.
