#include <iostream>
#include <filesystem>
#include <system_error>
#include <fstream>

namespace fs = std::filesystem;

int main() {
    std::cout << "=== Filesystem Library Demonstration ===\n\n";

    // ---------------- Path Manipulation ----------------
    fs::path baseDir = "projects";
    fs::path fileName = "report.md";

    std::cout << "[Path Manipulation]\n";
    std::cout << "Base directory: " << baseDir << "\n";
    std::cout << "File name: " << fileName.filename() << "\n";
    std::cout << "Stem (name without extension): " << fileName.stem() << "\n";
    std::cout << "Extension: " << fileName.extension() << "\n";

    fs::path fullPath = baseDir / fileName;
    std::cout << "Full path (concatenation): " << fullPath << "\n\n";

    // ---------------- File and Directory Operations ----------------
    std::cout << "[File and Directory Operations]\n";
    std::error_code ec;

    // Create directory
    if (fs::create_directory(baseDir, ec)) {
        std::cout << "Created directory: " << baseDir << "\n";
    }

    // Create a temporary file by copying from another existing file
    if (fs::exists("template.md")) {
        fs::copy("template.md", fullPath, ec);
        if (!ec) {
            std::cout << "Copied template.md to " << fullPath << "\n";
        }
    }
    else {
        std::cout << "template.md not found, skipping copy.\n";
    }

    // Rename file if it exists
    fs::path renamedPath = baseDir / "final_report.md";
    if (fs::exists(fullPath)) {
        fs::rename(fullPath, renamedPath, ec);
        if (!ec) {
            std::cout << "Renamed file to " << renamedPath << "\n";
        }
    }
    std::cout << "\n";

    // ---------------- Directory Iteration ----------------
    std::cout << "[Directory Iteration]\n";
    if (fs::exists(baseDir)) {
        std::cout << "Contents of " << baseDir << ":\n";
        for (const auto& entry : fs::directory_iterator(baseDir)) {
            std::cout << " - " << entry.path() << "\n";
        }
    }
    std::cout << "\n";

    // ---------------- Recursive Directory Iteration ----------------
    std::cout << "[Recursive Directory Iteration]\n";
    fs::path nested = baseDir / "subdir";
    fs::create_directories(nested, ec);
    fs::path nestedFile = nested / "notes.txt";
    if (!fs::exists(nestedFile)) {
        std::ofstream(nestedFile.string()) << "Some notes...\n";
    }

    for (const auto& entry : fs::recursive_directory_iterator(baseDir)) {
        std::cout << " * " << entry.path() << "\n";
    }
    std::cout << "\n";

    // ---------------- File Status and Attributes ----------------
    std::cout << "[File Status and Attributes]\n";
    if (fs::exists(renamedPath)) {
        std::cout << "File size: " << fs::file_size(renamedPath) << " bytes\n";
        std::cout << "Is regular file: " << fs::is_regular_file(renamedPath) << "\n";
        std::cout << "Is directory: " << fs::is_directory(renamedPath) << "\n";
    }
    std::cout << "\n";

    // ---------------- Error Handling ----------------
    std::cout << "[Error Handling]\n";
    fs::remove("non_existent_file.txt", ec);
    if (ec) {
        std::cerr << "Tried removing non_existent_file.txt -> Error: "
            << ec.message() << "\n";
    }

    // Clean up (remove all created files and directories)
    fs::remove_all(baseDir, ec);
    std::cout << "Cleaned up created files and directories.\n";

    std::cout << "\n=== Demonstration Complete ===\n";
    return 0;
}


