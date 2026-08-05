#pragma once

#ifndef RESOURCEMANAGER_H
#define RESOURCEMANAGER_H

#include <string>
#include <unordered_map>

class ResourceManager
{
public:
    ResourceManager();
    ~ResourceManager();

    // Инициализация
    bool Initialize();

    // Загрузить ресурс
    bool LoadResource(const std::string& name, const std::string& path);

    // Выгрузить ресурс
    void UnloadResource(const std::string& name);

    // Проверить наличие ресурса
    bool HasResource(const std::string& name) const;

    // Получить путь к ресурсу
    std::string GetResourcePath(const std::string& name) const;

    // Очистить все ресурсы
    void Shutdown();

private:
    std::unordered_map<std::string, std::string> m_Resources;
};

#endif // RESOURCEMANAGER_H
ResourceManager resources;

resources.Initialize();

resources.LoadResource("PlayerModel", "Assets/Models/player.obj");
resources.LoadResource("GrassTexture", "Assets/Textures/grass.dds");
resources.LoadResource("MainTheme", "Assets/Audio/theme.wav");

if (resources.HasResource("PlayerModel"))
{
    // Использовать модель
}

resources.Shutdown();