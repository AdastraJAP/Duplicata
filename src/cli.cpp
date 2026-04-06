#include "cli.h"

#include <cstdlib>
#include <iostream>
#include <stdexcept>
#include <string>

CliOptions Cli::parse(int argc, char* argv[]) {
    CliOptions options;
    const std::string program_name = (argc > 0) ? argv[0] : "duplicata";

    for (int i = 1; i < argc; ++i) {
        const std::string arg = argv[i];

        if (arg == "-h" || arg == "--help") {
            print_usage(program_name);
            std::exit(0);
        }

        if (arg == "--include-empty") {
            options.include_empty_files = true;
            continue;
        }

        if (!arg.empty() && arg[0] == '-') {
            throw std::runtime_error("Unknown option: " + arg);
        }

        options.roots.push_back(arg);
    }

    if (options.roots.empty()) {
        throw std::runtime_error(
            "No input paths provided. Use --help to see usage."
        );
    }

    return options;
}

void Cli::print_usage(const std::string& program_name) {
    std::cout
        << "Usage: " << program_name << " [--include-empty] <path> [more paths...]\n"
        << "Find duplicate files by grouping regular files with the same size and SHA-256 digest.\n";
}
