#pragma once
#include <iostream>
#include <memory>
#include <string>
#include <vector>
using namespace std;

class User
{
    string name;
    vector<weak_ptr<User>> friends; // weak_ptr to prevent cyclic references
public:
    User(const string &n);
    ~User();

    void addFriend(shared_ptr<User> u);

    void showFriends() const;
};

// Lớp User (User.h và User.cpp)
// Thuộc tính name: Lưu tên người dùng.

// Thuộc tính friends: Lưu danh sách bạn bè dưới dạng vector<weak_ptr<User>>.

// Nếu dùng shared_ptr để lưu bạn bè, Patricia sẽ giữ một shared_ptr trỏ đến Robert, và Robert cũng giữ một shared_ptr trỏ đến Patricia. Kết quả là bộ đếm tham chiếu (reference count) của cả hai không bao giờ giảm về 0, dẫn đến rò rỉ bộ nhớ (memory leak) vì hàm hủy không bao giờ được gọi.

// Dùng weak_ptr giúp tạo liên kết mà không tăng bộ đếm tham chiếu, cho phép đối tượng bị hủy bình thường khi shared_ptr gốc ở hàm main đi ra ngoài phạm vi.

// Phương thức addFriend: Thêm bạn bè vào danh sách. Khi truyền shared_ptr<User> u vào, nó sẽ tự động chuyển đổi thành weak_ptr khi được thêm vào vector.

// Phương thức showFriends: In ra danh sách bạn bè.

// Vì weak_ptr không trực tiếp truy cập được dữ liệu, ta phải dùng phương thức f.lock() để tạm thời chuyển đổi weak_ptr thành shared_ptr (nếu đối tượng vẫn còn tồn tại trong bộ nhớ).

// Nếu đối tượng bạn bè đã bị hủy, f.lock() sẽ trả về một con trỏ rỗng (nullptr), và chương trình in ra [expired] để tránh truy cập vùng nhớ không hợp lệ.
