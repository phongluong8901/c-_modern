#include <iostream>
#include <memory>
#include <string>
#include <vector>
using namespace std;
#include "User.h"

int main()
{
    shared_ptr<User> pat = make_shared<User>("Patricia");
    shared_ptr<User> rob = make_shared<User>("Robert");

    // Patricia and Robert become friends
    pat->addFriend(rob);
    rob->addFriend(pat);

    pat->showFriends();
    rob->showFriends();

    cout << "Reference counts -> Patricia: " << pat.use_count()
         << " Robert: " << rob.use_count() << endl;

    cout << "End of program..." << endl;
    return 0;
}

// Khởi tạo đối tượng:

// C++

// shared_ptr<User> pat = make_shared<User>("Patricia");
// shared_ptr<User> rob = make_shared<User>("Robert");
// Hai đối tượng User được tạo ra trên heap. Bộ đếm tham chiếu (use_count) của mỗi đối tượng lúc này bằng 1.

// Output trên màn hình:

// Plaintext

// User Patricia created.
// User Robert created.
// Kết bạn hai chiều:

// C++

// pat->addFriend(rob);
// rob->addFriend(pat);
// Patricia thêm Robert vào danh sách bạn bè, và ngược lại. Do danh sách bạn bè chứa weak_ptr, bộ đếm tham chiếu của pat và rob vẫn giữ nguyên là 1.

// Hiển thị danh sách bạn bè:

// C++

// pat->showFriends();
// rob->showFriends();
// Gọi hàm kiểm tra và in ra màn hình:

// Output:

// Plaintext

// Patricia's friends: Robert
// Robert's friends: Patricia
// Kiểm tra Reference Count:

// C++

// cout << "Reference counts -> Patricia: " << pat.use_count()
//      << " Robert: " << rob.use_count() << endl;
// In ra số lượng shared_ptr đang quản lý hai đối tượng.

// Output:

// Plaintext

// Reference counts -> Patricia: 1 Robert: 1
// Kết thúc chương trình:
// Khi hàm main kết thúc, các biến cục bộ pat và rob bị hủy. Bộ đếm tham chiếu của cả hai giảm từ 1 về 0. Hàm hủy ~User() được gọi tự động.

// Output:

// Plaintext

// End of program...
// User Robert destroyed.
// User Patricia destroyed.
