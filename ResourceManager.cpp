#include "ResourceManager.h"

ResourceManager::ResourceManager()
{
}

ResourceManager::~ResourceManager()
{
}

bool ResourceManager::Initialize()
{
    m_Resources.clear();
    return true;
}

bool ResourceManager::LoadResource(const std::string& name, const std::string& path)
{
    m_Resources[name] = path;
    return true;
}

void ResourceManager::UnloadResource(const std::string& name)
{
    m_Resources.erase(name);
}

bool ResourceManager::HasResource(const std::string& name) const
{
    return m_Resources.find(name) != m_Resources.end();
}

std::string ResourceManager::GetResourcePath(const std::string& name) const
{
    auto it = m_Resources.find(name);

    if (it != m_Resources.end())
    {
        return it->second;
    }

    return "";
}

void ResourceManager::Shutdown()
{
    m_Resources.clear();
}