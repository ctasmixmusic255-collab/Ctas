DirectX11Renderer.cpp

#pragma once

class DirectX11Renderer
{
public:
    bool Initialize();
    void BeginFrame();
    void EndFrame();
    void Shutdown();
};
