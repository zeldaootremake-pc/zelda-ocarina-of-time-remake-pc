#include <filesystem>
#include <iostream>

namespace fs = std::filesystem;

int main(int argc, char** argv) {
    fs::path p = argc > 1 ? fs::path(argv[1]) : fs::current_path();
    bool ok = (fs::is_regular_file(p) && p.extension() == ".nup") || (fs::is_directory(p / "romfs") && fs::is_directory(p / "exefs"));
    std::cout << (ok ? "VALID_DUMP_LAYOUT" : "INCOMPLETE_LAYOUT") << "\n";
    return ok ? 0 : 1;
}
