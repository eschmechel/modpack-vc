#pragma once
#include <filesystem>
#include "modpackvc/Pack.hpp"

namespace modpackvc{
    
    //Create .mcpack/ and a basic pack.toml if they don't exist
    void initPack(const std::filesystem::path& rootDir);

    //Load pack.toml into a Pack struct.
    Pack loadPackFromManifest(const std::filesystem::path& rootDir);

    //Save Pack to pack.toml (manifest)
    void savePackToManifest(const std::filesystem::path& rootDir, const Pack& pack);

    //Save pack to pack.lock.toml (lockfile)
    void savePackToLockfile(const std::filesystem::path& rootDir, const Pack& pack);

    //Scan mods/ and update pack & lockfile.
    void snapshotPack(const std::filesystem::path& rootDir);
}

