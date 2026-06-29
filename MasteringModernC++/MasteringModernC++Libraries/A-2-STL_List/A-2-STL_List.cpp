#include <iostream>
#include <list>
#include <string>
using namespace std;

int main()
{
    // 1. Declaration & Initialization
    list<string> fruits;                         // Empty list
    list<int> nums(3, -1);                       // 3 elements, each -1
    list<char> letters{'x', 'y', 'z'};           // Uniform initialization
    list<double> prices = {19.99, 29.99, 39.99}; // Another way to initialize

    cout << "Initial fruits list is empty, size = " << fruits.size() << "\n";
    cout << "Numbers: ";
    for (int n : nums)
        cout << n << " ";
    cout << "\nLetters: ";
    for (char c : letters)
        cout << c << " ";
    cout << "\nPrices: ";
    for (double p : prices)
        cout << p << " ";
    cout << "\n\n";

    // 2. Insertion at front, back, and specific positions
    fruits.push_back("Mango");
    fruits.push_back("Banana");
    fruits.push_front("Apple");
    fruits.push_back("Orange");

    auto it = fruits.begin();
    advance(it, 2);              // Move to 3rd position
    fruits.insert(it, "Grapes"); // Insert Grapes before Banana

    cout << "Fruits after insertion: ";
    for (const auto &f : fruits)
        cout << f << " ";
    cout << "\n\n";

    // 3. Deletion operations
    fruits.pop_front();     // Remove Apple
    fruits.pop_back();      // Remove Orange
    fruits.remove("Mango"); // Remove all occurrences of Mango

    cout << "Fruits after deletions: ";
    for (const auto &f : fruits)
        cout << f << " ";
    cout << "\n\n";

    // 4. Iterating with iterators
    cout << "Iterating with iterators: ";
    for (auto itr = fruits.begin(); itr != fruits.end(); ++itr)
    {
        cout << *itr << " ";
    }
    cout << "\n\n";

    // 5. Sorting, Reversing, and Merging
    list<int> list1 = {42, 15, 8, 23, 4};
    list<int> list2 = {50, 10, 20};

    cout << "list1 before sort: ";
    for (int v : list1)
        cout << v << " ";
    cout << "\n";

    list1.sort();

    cout << "list1 after sort: ";
    for (int v : list1)
        cout << v << " ";
    cout << "\n";

    list1.reverse();
    cout << "list1 after reverse: ";
    for (int v : list1)
        cout << v << " ";
    cout << "\n";

    list1.sort();
    list2.sort(); // must be sorted before merge
    list1.merge(list2);

    cout << "list1 after merging with list2: ";
    for (int v : list1)
        cout << v << " ";
    cout << "\n\n";

    // 6. Demonstrating iterator stability
    auto itr = list1.begin();
    advance(itr, 2); // Move to the 3rd element
    cout << "Element pointed by iterator before erase: " << *itr << "\n";

    list1.erase(itr); // Erase the 3rd element

    cout << "List after erasing element at 3rd position: ";
    for (int v : list1)
        cout << v << " ";
    cout << "\n";

    return 0;
}

// 1. Declaration & Initialization (Khai báo và Khởi tạo)C++list<string> fruits;                     // Danh sách rỗng
// list<int> nums(3, -1);                   // 3 phần tử, mỗi phần tử có giá trị -1
// list<char> letters{ 'x', 'y', 'z' };     // Khởi tạo đồng nhất
// list<double> prices = { 19.99, 29.99, 39.99 };
// std::list được triển khai dưới dạng danh sách liên kết đôi, nghĩa là mỗi phần tử lưu trữ giá trị của nó cùng với các con trỏ trỏ đến phần tử đứng trước và đứng sau.Nó không lưu trữ các phần tử liền kề trong bộ nhớ như std::vector hay mảng.2. Insertion (Thêm phần tử)C++fruits.push_back("Mango");
// fruits.push_back("Banana");
// fruits.push_front("Apple");
// fruits.push_back("Orange");

// auto it = fruits.begin();
// advance(it, 2);                  // Di chuyển iterator tới vị trí thứ 3
// fruits.insert(it, "Grapes");     // Chèn "Grapes" trước phần tử tại iterator
// push_back() thêm phần tử vào cuối danh sách.push_front() thêm phần tử vào đầu danh sách. Điểm đặc biệt của std::list là thao tác chèn ở đầu có độ phức tạp thời gian là $O(1)$ (rất nhanh), trong khi vector là $O(n)$.insert() cho phép chèn tại một vị trí bất kỳ thông qua iterator mà không cần dời các phần tử còn lại như vector.3. Deletion (Xóa phần tử)C++fruits.pop_front();    // Xóa phần tử đầu tiên (Apple)
// fruits.pop_back();     // Xóa phần tử cuối cùng (Orange)
// fruits.remove("Mango");// Xóa tất cả các phần tử có giá trị là "Mango"
// pop_front() và pop_back() giúp xóa phần tử ở hai đầu với hiệu suất $O(1)$.remove() duyệt qua danh sách và xóa mọi phần tử khớp với giá trị truyền vào.4. Iterating with iterators (Duyệt qua danh sách)C++for (auto itr = fruits.begin(); itr != fruits.end(); ++itr) {
//     cout << *itr << " ";
// }
// Duyệt qua std::list bằng iterator tương tự như các container khác. Cần lưu ý là bạn không thể sử dụng toán tử truy cập ngẫu nhiên như fruits[2]. Để di chuyển iterator đến một vị trí xa hơn, bạn phải dùng hàm std::advance().5. Sorting, Reversing, and Merging (Sắp xếp, đảo ngược và gộp danh sách)C++list1.sort();
// list1.reverse();
// list1.merge(list2);
// sort(): Vì không thể dùng hàm std::sort của thư viện chuẩn (do yêu cầu truy cập ngẫu nhiên), std::list cung cấp thuật toán sắp xếp riêng (thường là merge sort) tối ưu cho danh sách liên kết.reverse(): Đảo ngược thứ tự các phần tử cực kỳ hiệu quả bằng cách hoán đổi các con trỏ liên kết của từng nút.merge(): Gộp hai danh sách đã được sắp xếp lại với nhau thành một danh sách có thứ tự. Lưu ý rằng cả hai danh sách phải được sắp xếp từ trước thì hàm merge() mới hoạt động chính xác.6. Iterator Stability (Tính ổn định của Iterator)C++auto itr = list1.begin();
// advance(itr, 2);
// list1.erase(itr);
// Đây là một ưu điểm lớn khác của danh sách liên kết. Khi bạn xóa một phần tử bằng erase(itr), chỉ có iterator trỏ tới phần tử đó bị vô hiệu hóa.Các iterator trỏ đến các phần tử còn lại trong danh sách vẫn giữ nguyên tính hợp lệ và không bị ảnh hưởng, điều này giúp việc thao tác trên danh sách trở nên an toàn hơn rất nhiều so với vector.
