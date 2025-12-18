#pragma once
#include <filesystem>
#include <string>

namespace modpackvc{

    std::string computeSha256(const std::filesystem::path& filePath);
    
}
