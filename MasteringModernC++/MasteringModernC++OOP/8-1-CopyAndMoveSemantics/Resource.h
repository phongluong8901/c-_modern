#pragma once
#include <string>

class Resource
{
public:
    std::string name;

    // Constructor
    Resource(const std::string &n);

    // Move constructor (xvalue)
    Resource(Resource &&other) noexcept;

    // Copy constructor
    Resource(const Resource &other);

    ~Resource();
};

// 1. Thành phần dữ liệu và Constructor
// std::string name;: Thuộc tính lưu trữ tên của tài nguyên.

// Resource(const std::string& n);: Hàm tạo thông thường, nhận vào một chuỗi để khởi tạo tên cho đối tượng.

// 2. Copy Constructor (Toán tử sao chép)
// C++

// Resource(const Resource& other);
// Mục đích: Được gọi khi bạn muốn tạo một đối tượng mới bằng cách sao chép nguyên bản từ một đối tượng đã tồn tại (ví dụ: Resource r2 = r1;).

// Hoạt động: Nó sẽ cấp phát một vùng nhớ mới và sao chép toàn bộ dữ liệu (như chuỗi name) sang. Việc này khá tốn kém thời gian và bộ nhớ nếu dữ liệu lớn.

// 3. Move Constructor (Hàm tạo di chuyển - xvalue)
// C++

// Resource(Resource&& other) noexcept;
// Mục đích: Được gọi khi truyền vào một đối tượng tạm thời hoặc giá trị chuẩn bị bị hủy (xvalue, thông qua std::move).

// Hoạt động: Thay vì tạo bản sao mới, nó "đánh cắp" trực tiếp con trỏ quản lý bộ nhớ từ đối tượng other sang cho đối tượng hiện tại. Đối tượng cũ bị bỏ trống. Cách này cực kỳ nhanh và tối ưu hiệu suất.

// noexcept: Cam kết hàm này không bao giờ ném ra ngoại lệ, giúp trình biên dịch tối ưu hóa tốt hơn.

// 4. Destructor (Hàm hủy)
// C++

// ~Resource();
// Mục đích: Dọn dẹp, giải phóng bộ nhớ của đối tượng khi nó kết thúc vòng đời.

//---
// Resource::Resource(Resource&& other) noexcept;

// Ý nghĩa: Dấu && ở đây có nghĩa là tham chiếu tới một rvalue (giá trị tạm).

// Tại sao lại dùng: Nó cho phép hàm của bạn biết rằng đối tượng other là một đối tượng tạm thời hoặc không còn cần thiết (như đối tượng bị ép kiểu bởi std::move). Thay vì tốn bộ nhớ đi sao chép (copy) lại dữ liệu của other, chương trình có thể "đánh cắp" hoặc "di chuyển" trực tiếp tài nguyên của nó. Kỹ thuật này giúp chương trình chạy nhanh hơn rất nhiều khi làm việc với các đối tượng lớn.
