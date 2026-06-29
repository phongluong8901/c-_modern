#include "Logger.h"
#include <iostream>
using namespace std;

// Const member function - cannot modify normal members
void Logger::logMessage(const string &message) const
{
    // name = "NewName"; // Error: cannot modify normal member in const function
    logCount++; // Allowed: logCount is mutable
    cout << "[" << name << "] " << message
         << " (Log #" << logCount << ")" << endl;
}

int Logger::getLogCount() const
{
    return logCount; // Allowed
}

// 1. Hàm ghi log logMessage
// C++

// void Logger::logMessage(const string& message) const {
// Cam kết const: Hậu tố const ở cuối khai báo hàm khẳng định hàm này không làm thay đổi các thuộc tính của đối tượng. Nếu bạn bỏ dấu comment ở dòng // name = "NewName";, trình biên dịch sẽ báo lỗi ngay lập tức vì name là thuộc tính bình thường, không được phép sửa đổi trong ngữ cảnh hằng.

// Cập nhật logCount: Lệnh logCount++; hoàn toàn hợp lệ vì biến đếm này được khai báo là mutable. Thao tác này giúp ghi nhận số lần log mà không vi phạm cam kết chỉ đọc (read-only) của hàm.

// In kết quả: In ra màn hình định dạng gồm tên logger, nội dung thông điệp và số thứ tự lần log hiện tại.

// 2. Hàm lấy số lần log getLogCount
// C++

// int Logger::getLogCount() const {
//     return logCount; // Allowed
// }
// Đây cũng là một hàm hằng (const). Nó chỉ đơn thuần trả về giá trị của biến logCount mà không làm thay đổi bất kỳ dữ liệu nào khác, đảm bảo tính an toàn khi gọi trên các đối tượng hằng.
