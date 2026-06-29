#include "Resource.h"
#include <string>
#include <iostream>

Resource::Resource(const std::string &n) : name(n)
{
    std::cout << "Constructed Resource: " << name << "\n";
}

// Move constructor (xvalue)
Resource::Resource(Resource &&other) noexcept : name(std::move(other.name))
{
    std::cout << "Moved Resource\n";
}

// Copy constructor
Resource::Resource(const Resource &other) : name(other.name)
{
    std::cout << "Copied Resource\n";
}

Resource::~Resource()
{
    std::cout << "Destroyed Resource: " << name << "\n";
}

// 1. Constructor (Hàm tạo thông thường)
// C++

// Resource::Resource(const std::string& n) : name(n) {
//     std::cout << "Constructed Resource: " << name << "\n";
// }
// Khi bạn tạo một đối tượng mới, hàm này được gọi để gán tên và cấp phát tài nguyên ban đầu.

// 2. Move Constructor (Hàm tạo di chuyển)
// C++

// Resource::Resource(Resource&& other) noexcept : name(std::move(other.name)) {
//     std::cout << "Moved Resource\n";
// }
// std::move(other.name): Chuyển đổi other.name thành một rvalue, ép buộc trình biên dịch thực hiện thao tác di chuyển chuỗi thay vì sao chép.

// Tài nguyên (bộ nhớ lưu trữ chuỗi) của đối tượng cũ (other) được bсь sang đối tượng mới, giúp tiết kiệm tối đa chi phí cấp phát bộ nhớ.

// 3. Copy Constructor (Hàm tạo sao chép)
// C++

// Resource::Resource(const Resource& other) : name(other.name) {
//     std::cout << "Copied Resource\n";
// }
// Thực hiện nhân bản toàn vẹn giá trị name từ đối tượng other sang. Trình biên dịch sẽ tạo ra một vùng nhớ hoàn toàn mới và độc lập cho đối tượng vừa copy.

// 4. Destructor (Hàm hủy)
// C++

// Resource::~Resource() {
//     std::cout << "Destroyed Resource: " << name << "\n";
// }
// Tự động dọn dẹp và giải phóng bộ nhớ của đối tượng khi đối tượng đó kết thúc phạm vi hoạt động (vòng đời).
