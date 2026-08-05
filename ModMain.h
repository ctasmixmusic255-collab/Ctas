#pragma once

#ifndef MODMAIN_H
#define MODMAIN_H

// Инициализация модуля
bool InitializeMod();

// Обновление модуля (вызывается каждый кадр)
void UpdateMod();

// Завершение работы модуля
void ShutdownMod();

#endif // MODMAIN_H
ModMain.h        <-- объявления функций
        │
        ▼
ModMain.cpp      <-- реализация функций
        │
        ├── EngineManager.h / EngineManager.cpp
        └── DirectX11Renderer.h / DirectX11Renderer.cpp

