#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream logFile;
    logFile.open("log.txt"); // Open file for writing

    if (logFile.is_open())
    {
        logFile << "Program started successfully.\n";
        logFile << "Logging information to the file.\n";
        logFile.close(); // Close the file
        cout << "Log file created and closed." << endl;
    }
    else
    {
        cerr << "Unable to open file!" << endl;
    }

    return 0;
}

// 1. Kết quả khi chạy chương trình
// Khi bạn chạy chương trình, trên màn hình console sẽ in ra dòng thông báo:

// Plaintext

// Log file created and closed.
// Đồng thời, trong thư mục chứa file mã nguồn của bạn sẽ xuất hiện một file mới tên là log.txt với nội dung bên trong file như sau:

// Plaintext

// Program started successfully.
// Logging information to the file.
// 2. Giải thích chi tiết các thành phần
// Khai báo thư viện
// C++

// #include <fstream>
// Để làm việc với file (đọc hoặc ghi), bạn bắt buộc phải nạp thư viện <fstream>. Nó cung cấp các lớp chính như ofstream (ghi file), ifstream (đọc file) và fstream (đọc/ghi file).
