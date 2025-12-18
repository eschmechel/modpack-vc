#include "modpackvc/Hash.hpp"
#include "modpackvc/Manifest.hpp"
#include "modpackvc/Status.hpp"
#include <filesystem>
#include <iostream>
#include <unordered_map>

namespace fs = std::filesystem;

namespace modpackvc{

    void printStatus(const fs::path& rootDir){
        //Load locked pack
        Pack locked = loadPackFromManifest(rootDir);

        //TODO:
        //Build maps from lockfile:
        //Scan mods on disk and compute hashes
        //Compare and print: missing, extra, changed
    }
}