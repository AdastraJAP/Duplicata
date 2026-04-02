#include "cli.h"

#include <iostream>
#include <stdexcept>

CliOptions Cli::parse(int argc, char* argv[]) {
    CliOptions options;

    // TODO:
    // 1. Walk through argv starting at index 1
    // 2. Support -h / --help
    // 3. Support --include-empty
    // 4. Treat remaining arguments as root paths
    // 5. Throw if no paths are provided

    (void)argc;
    (void)argv;

    throw std::runtime_error("Cli::parse is not implemented yet.");
}

void Cli::print_usage(const std::string& program_name) {
    std::cout
        << "Usage: " << program_name << " [--include-empty] <path> [more paths...]\n"
        << "Find duplicate files by grouping regular files with the same size and SHA-256 digest.\n";
}
