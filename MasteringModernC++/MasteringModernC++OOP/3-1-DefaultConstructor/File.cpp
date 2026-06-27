#include "File.h"

File::File()
{
    cout << "Default Constructor: Opening file 'sample.txt'" << endl;
    file.open("sample.txt");
    if (file.is_open())
    {
        file << "File opened and written by constructor.\n";
    }
    else
    {
        cout << "Failed to open file." << endl;
    }
}

void File::writeData(const string &data)
{
    if (file.is_open())
    {
        file << data << endl;
    }
    else
    {
        cout << "File is not open." << endl;
    }
}

// Destructor - closes the file
File::~File()
{
    if (file.is_open())
    {
        file.close();
        cout << "Destructor: File closed." << endl;
    }
}

// 2. Vòng đời của đối tượng và tài nguyên
// Để hiểu rõ cách chương trình vận hành, chúng ta cùng theo dõi từng bước dòng đời của đối tượng khi được đưa vào hàm main:

// Khởi tạo đối tượng (Tạo File): Khi đối tượng File myFile; được khai báo, Constructor tự động kích hoạt. Nó mở file sample.txt và ghi dòng mở đầu. Nếu file không mở được, nó sẽ báo lỗi.

// Sử dụng tài nguyên (Ghi dữ liệu): Lệnh myFile.writeData(...) đẩy dữ liệu mới vào file đang mở.

// Hủy đối tượng (Đóng File): Khi hàm chứa đối tượng kết thúc, chương trình tự động gọi Destructor để dọn dẹp. Destructor kiểm tra trạng thái và gọi file.close() để giải phóng tài nguyên hệ điều hành, tránh tình trạng rò rỉ file (file lock).
