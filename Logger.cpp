#include "Logger.h"

#include <iostream>

Logger::Logger()
{
}

Logger::~Logger()
{
}

bool Logger::Initialize()
{
    std::cout << "[Logger] Logger initialized." << std::endl;
    return true;
}

void Logger::Log(const std::string& message)
{
    std::cout << "[INFO] " << message << std::endl;
}

void Logger::Warning(const std::string& message)
{
    std::cout << "[WARNING] " << message << std::endl;
}

void Logger::Error(const std::string& message)
{
    std::cerr << "[ERROR] " << message << std::endl;
}

void Logger::Shutdown()
{
    std::cout << "[Logger] Logger shutdown." << std::endl;
}
Logger logger;

logger.Initialize();
logger.Log("Engine started.");
logger.Warning("Low memory.");
logger.Error("DirectX initialization failed.");
logger.Shutdown();