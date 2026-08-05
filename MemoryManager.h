#pragma once

class MemoryManager
{
public:
    MemoryManager();
    ~MemoryManager();

    bool Initialize();
    void Update();
    void Shutdown();
};