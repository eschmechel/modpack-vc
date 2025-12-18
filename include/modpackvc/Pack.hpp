#pragma once
#include <string>
#include <vector>

namespace modpackvc{

    enum class Loader {
        Fabric,
        Forge,
        NeoForge,
        Quilt,
    };

    struct ModEntry {
        std::string modName; // example "JEI"
        std::string filename; // example "jei-fabric-1.0.0.1.jar"
        std::string sha256; //file hash
        bool enabled{true};
    };

    struct Pack {
        std::string name;
        std::string description;
        std::string minecraftVersion;
        Loader loader;
        std::vector<ModEntry> mods;
    };

}//namespack modpackvc