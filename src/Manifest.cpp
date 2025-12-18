#include "modpackvc/Hash.hpp"
#include "modpackvc/Manifest.hpp"
#include "modpackvc/Pack.hpp"

#include <filesystem>
#include <fstream>

namespace fs = std::filesystem;

namespace modpackvc{

	void initPack(const fs::path& rootDir){
	}

	Pack loadPackFromManifest(const fs::path& rootDir){

        return {};
	}

	void savePackToManifest(const fs::path& rootDir, const Pack& pack){

	}

	void savePackToLockfile(const fs::path& rootDir, const Pack& pack){

	}

	void snapshotPack(const fs::path& rootDir){

	}

} // namespace modpackvc