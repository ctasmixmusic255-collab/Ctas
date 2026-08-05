# Структура проекта

```text
KenshiMod/
│
├── ModMain.h
├── ModMain.cpp
│
├── EngineManager.h
├── EngineManager.cpp
│
├── DirectX11Renderer.h
├── DirectX11Renderer.cpp
│
└── main.cpp (для тестирования, пока мод не подключён к игре)
```

---

# ModMain.h

```cpp
#pragma once

bool InitializeMod();
void UpdateMod();
void ShutdownMod();
```

---

# ModMain.cpp

```cpp
#include "ModMain.h"
#include "EngineManager.h"
#include "DirectX11Renderer.h"

EngineManager g_Engine;
DirectX11Renderer g_Renderer;

bool InitializeMod()
{
    if (!g_Engine.Initialize())
        return false;

    if (!g_Renderer.Initialize())
        return false;

    return true;
}

void UpdateMod()
{
    g_Engine.Update();
    g_Renderer.RenderFrame();
}

void ShutdownMod()
{
    g_Renderer.Shutdown();
    g_Engine.Shutdown();
}
```

---

# EngineManager.h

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

# EngineManager.cpp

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
    // Логика движка
}

void EngineManager::Shutdown()
{
    m_IsRunning = false;
}
```

---

# DirectX11Renderer.h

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

# DirectX11Renderer.cpp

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
    // Рендер кадра
}

void DirectX11Renderer::Shutdown()
{
}
```

---

# main.cpp

```cpp
#include "ModMain.h"

int main()
{
    if (!InitializeMod())
        return -1;

    while (true)
    {
        UpdateMod();
    }

    ShutdownMod();

    return 0;
}
```
