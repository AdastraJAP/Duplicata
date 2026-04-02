#pragma once

#include <filesystem>
#include <string>
#include <vector>

struct CliOptions {
    std::vector<std::filesystem::path> roots;
    bool include_empty_files = false;
};

class Cli {
public:
    [[nodiscard]] static CliOptions parse(int argc, char* argv[]);
    static void print_usage(const std::string& program_name);
};
