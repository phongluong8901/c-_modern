#include <iostream>
#include <filesystem>
#include <system_error>
#include <fstream>

namespace fs = std::filesystem;

int main()
{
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
    if (fs::create_directory(baseDir, ec))
    {
        std::cout << "Created directory: " << baseDir << "\n";
    }

    // Create a temporary file by copying from another existing file
    if (fs::exists("template.md"))
    {
        fs::copy("template.md", fullPath, ec);
        if (!ec)
        {
            std::cout << "Copied template.md to " << fullPath << "\n";
        }
    }
    else
    {
        std::cout << "template.md not found, skipping copy.\n";
    }

    // Rename file if it exists
    fs::path renamedPath = baseDir / "final_report.md";
    if (fs::exists(fullPath))
    {
        fs::rename(fullPath, renamedPath, ec);
        if (!ec)
        {
            std::cout << "Renamed file to " << renamedPath << "\n";
        }
    }
    std::cout << "\n";

    // ---------------- Directory Iteration ----------------
    std::cout << "[Directory Iteration]\n";
    if (fs::exists(baseDir))
    {
        std::cout << "Contents of " << baseDir << ":\n";
        for (const auto &entry : fs::directory_iterator(baseDir))
        {
            std::cout << " - " << entry.path() << "\n";
        }
    }
    std::cout << "\n";

    // ---------------- Recursive Directory Iteration ----------------
    std::cout << "[Recursive Directory Iteration]\n";
    fs::path nested = baseDir / "subdir";
    fs::create_directories(nested, ec);
    fs::path nestedFile = nested / "notes.txt";
    if (!fs::exists(nestedFile))
    {
        std::ofstream(nestedFile.string()) << "Some notes...\n";
    }

    for (const auto &entry : fs::recursive_directory_iterator(baseDir))
    {
        std::cout << " * " << entry.path() << "\n";
    }
    std::cout << "\n";

    // ---------------- File Status and Attributes ----------------
    std::cout << "[File Status and Attributes]\n";
    if (fs::exists(renamedPath))
    {
        std::cout << "File size: " << fs::file_size(renamedPath) << " bytes\n";
        std::cout << "Is regular file: " << fs::is_regular_file(renamedPath) << "\n";
        std::cout << "Is directory: " << fs::is_directory(renamedPath) << "\n";
    }
    std::cout << "\n";

    // ---------------- Error Handling ----------------
    std::cout << "[Error Handling]\n";
    fs::remove("non_existent_file.txt", ec);
    if (ec)
    {
        std::cerr << "Tried removing non_existent_file.txt -> Error: "
                  << ec.message() << "\n";
    }

    // Clean up (remove all created files and directories)
    fs::remove_all(baseDir, ec);
    std::cout << "Cleaned up created files and directories.\n";

    std::cout << "\n=== Demonstration Complete ===\n";
    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa toàn diện và trực quan về thư viện std::filesystem (được chuẩn hóa từ C++17). Thư viện này cung cấp một giao diện chuẩn, an toàn và độc lập với hệ điều hành (OS-independent) để tương tác với cây thư mục và tập tin, thay thế hoàn toàn các hàm thao tác file nền tảng rườm rà trước đây.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Thao tác Đường dẫn (Path Manipulation)
// C++

// fs::path baseDir = "projects";
// fs::path fileName = "report.md";
// fs::path fullPath = baseDir / fileName;
// std::filesystem::path: Lớp trừu tượng đại diện cho đường dẫn tập tin hoặc thư mục. Nó che khuất hoàn toàn sự khác biệt về ký tự phân cách (ví dụ: dấu / trên Linux/macOS và \ trên Windows).

// Toán tử /: Được nạp chồng để nối các thành phần đường dẫn một cách an toàn.

// Các phương thức .filename(), .stem() (tên file không kèm đuôi), và .extension() (phần mở rộng) giúp bóc tách các thành phần của file dễ dàng mà không cần dùng đến kỹ thuật xử lý chuỗi phức tạp.

// 2. Vận hành Tập tin và Thư mục (File and Directory Operations)
// C++

// if (fs::create_directory(baseDir, ec)) { ... }
// fs::copy("template.md", fullPath, ec);
// fs::rename(fullPath, renamedPath, ec);
// Thư viện cung cấp các hàm API rõ nghĩa như create_directory (hoặc create_directories để tạo đa cấp), copy, và rename để quản lý trạng thái vật lý của file trên đĩa.

// Sự hiện diện của tham số std::error_code ec là một điểm cộng lớn. Nó cho phép bắt lỗi ngầm thông qua mã trả về thay vì để chương trình ném ngoại lệ (std::filesystem_error) khi xảy ra sự cố (như phân quyền hoặc ổ đĩa đầy), giúp chương trình chạy ổn định hơn.

// 3. Duyệt Thư mục (Directory Iteration)
// C++

// for (const auto& entry : fs::directory_iterator(baseDir)) {
//     std::cout << " - " << entry.path() << "\n";
// }
// directory_iterator: Cung cấp khả năng duyệt qua các mục (files và folders) nằm trực tiếp bên trong một thư mục.

// recursive_directory_iterator: Tự động đi sâu vào tất cả các thư mục con bên trong (nested subdirectories), cực kỳ hữu ích khi bạn muốn viết các công cụ tìm kiếm file hoặc dọn dẹp hệ thống.

// 4. Trạng thái và Thuộc tính (File Status and Attributes)
// C++

// std::cout << "File size: " << fs::file_size(renamedPath) << " bytes\n";
// std::cout << "Is regular file: " << fs::is_regular_file(renamedPath) << "\n";
// std::cout << "Is directory: " << fs::is_directory(renamedPath) << "\n";
// Bạn có thể dễ dàng truy vấn siêu dữ liệu (metadata) của tập tin như lấy dung lượng tính bằng byte (file_size), hoặc kiểm tra xem đường dẫn đang xét trỏ tới file thông thường hay một thư mục thông qua các hàm kiểm tra kiểu dáng is_regular_file, is_directory.

// 5. Dọn dẹp Tài nguyên (Cleanup)
// C++

// fs::remove_all(baseDir, ec);
// Hàm remove_all dọn dẹp toàn bộ cấu trúc thư mục projects bao gồm cả các thư mục con và tập tin được tạo ra trong suốt quá trình chạy demo chỉ bằng một dòng lệnh duy nhất, giúp đảm bảo không để lại rác trên hệ thống tập tin của máy chủ.
