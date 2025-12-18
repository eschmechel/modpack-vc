#include <stdlib.h>
#include <iostream>
#include <filesystem>
#include "CLI/CLI.hpp"

#include "modpackvc/Manifest.hpp"
#include "modpackvc/Status.hpp"
#include "modpackvc/Pack.hpp"
#include "modpackvc/Hash.hpp"

namespace fs = std::filesystem;

CLI::App app{};

std::string description = "Minecraft modpack metadata tool";

int main(int argc, char** argv){

    argv = app.ensure_utf8(argv);

    app.description(description);

    std::string packDir = ".";
    app.add_option("-d,--chdir", packDir, "Run as if in this directory");


    CLI::App* initCmd = app.add_subcommand("init", "Initialize pack metadata in current directory");
    CLI::App* snapshotCmd = app.add_subcommand("snapshot", "Scan mods folder and update pack + lockfile");
    CLI::App* diffCmd = app.add_subcommand("status", "Show differences between mods folder and lockfile");
    
    CLI11_PARSE(app, argc, argv);

    fs::path root = fs::path(packDir);
    if(!fs::exists(root)){
        std::cerr << "Directory does not exist: " << root << "\n";
        return EXIT_FAILURE;
    }
    fs::current_path(root);

    if (initCmd && initCmd->parsed()){
        modpackvc::initPack(fs::current_path());
    }else if (snapshotCmd && snapshotCmd->parsed()){
        modpackvc::snapshotPack(fs::current_path());
    }else if (diffCmd && diffCmd->parsed()){
        modpackvc::printStatus(fs::current_path());
    }else{
        std::cout << app.help() << "\n";
    }

    return EXIT_SUCCESS;
}