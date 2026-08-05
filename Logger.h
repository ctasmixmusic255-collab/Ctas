#pragma once

#ifndef LOGGER_H
#define LOGGER_H

#include <string>

class Logger
{
public:
    Logger();
    ~Logger();

    // Инициализация логгера
    bool Initialize();

    // Информационное сообщение
    void Log(const std::string& message);

    // Предупреждение
    void Warning(const std::string& message);

    // Ошибка
    void Error(const std::string& message);

    // Завершение работы
    void Shutdown();
};

#endif // LOGGER_H
Logger logger;

logger.Initialize();
logger.Log("Engine started.");
logger.Warning("Texture not found.");
logger.Error("Failed to initialize DirectX.");
logger.Shutdown();