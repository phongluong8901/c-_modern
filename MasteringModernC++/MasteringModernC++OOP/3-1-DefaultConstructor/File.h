#pragma once
#include <iostream>
#include <fstream>
using namespace std;

class File
{
private:
    ofstream file;

public:
    // Default Constructor - opens a file
    File();

    void writeData(const string &data);

    // Destructor - closes the file
    ~File();
};

// 1. Thành phần của lớp File
// ofstream file;: Biến thành viên thuộc thư viện <fstream> dùng để ghi dữ liệu vào file.

// Constructor File(): Hàm khởi tạo. Tự động chạy ngay khi bạn tạo một đối tượng kiểu File. Trong code này, nó mở file sample.txt và ghi dòng chào mừng.

// Hàm writeData(): Kiểm tra xem file đã được mở thành công hay chưa, sau đó ghi tiếp nội dung bạn truyền vào file.

// Destructor ~File(): Hàm hủy. Tự động chạy khi đối tượng kết thúc phạm vi hoạt động (bị xóa khỏi bộ nhớ). Trong code này, nó đảm bảo file được đóng an toàn (file.close()).

//---
// 1. Tại sao khai báo trong .h lại có hiệu lực trong .cpp?
// Khai báo trong file header (.h): Khi bạn viết ofstream file; bên trong thân lớp (class) ở file .h, bạn đang thông báo cho trình biên dịch biết rằng: "Mỗi đối tượng thuộc lớp File khi được tạo ra sẽ sở hữu một biến thành viên tên là file thuộc kiểu ofstream".

// Sử dụng trong file cài đặt (.cpp): Nhờ dòng #include "File.h" ở đầu file .cpp, trình biên dịch đã nhận diện được lớp File và toàn bộ các biến thành viên của nó. Do đó, các phương thức như File::File(), writeData(), hay ~File() hoàn toàn có thể truy cập trực tiếp và thao tác với biến file này như những biến bình thường.

// 2. Phạm vi truy cập private
// Chỉ được dùng bên trong lớp: Vì bạn đặt nó dưới từ khóa private, biến file này chỉ có thể được gọi hoặc sử dụng bởi các phương thức (hàm thành viên) của chính lớp File (như hàm tạo, hàm ghi file, hàm hủy).

// Bảo vệ dữ liệu: Các đoạn code bên ngoài (ví dụ như hàm main) sẽ không thể truy cập trực tiếp hay vô tình làm thay đổi biến file này. Điều này giúp đảm bảo tính an toàn và đóng gói của đối tượng.
