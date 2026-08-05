#include "ModMain.h"
#include "Logger.h"
#include "Window.h"
#include "InputManager.h"
#include "ResourceManager.h"
#include "MemoryManager.h"

int main()
{
    Logger logger;
    Window window;
    InputManager input;
    ResourceManager resources;
    MemoryManager memory;

    logger.Initialize();
    window.Create("Kenshi Mod Engine", 1280, 720);
    input.Initialize();
    resources.Initialize();
    memory.Initialize();

    logger.Log("Engine started.");

    while (!window.ShouldClose())
    {
        window.ProcessMessages();
        input.Update();
        UpdateMod();

        if (input.IsKeyPressed(VK_ESCAPE))
        {
            break;
        }
    }

    memory.Shutdown();
    resources.Shutdown();
    input.Shutdown();
    window.Destroy();
    logger.Shutdown();

    return 0;
}
if (!InitializeMod())
{
    logger.Error("Failed to initialize module.");
    return -1;
}
ShutdownMod();
if (!InitializeMod())
{
    logger.Error("Failed to initialize module.");
    return -1;
}