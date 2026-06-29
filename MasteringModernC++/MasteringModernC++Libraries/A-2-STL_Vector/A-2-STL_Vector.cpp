#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    // 1. Declaration and Initialization
    vector<string> names;                         // empty vector
    vector<int> numbers(4);                       // 4 integers, all 0
    vector<double> scores(3, 9.5);                // 3 doubles, all initialized to 9.5
    vector<char> vowels{'a', 'e', 'i', 'o', 'u'}; // list initialization

    cout << "Initial vectors created.\n\n";

    // 2. Adding and Accessing Elements
    names.push_back("Alice");
    names.push_back("Bob");
    names.push_back("Charlie");

    cout << "Names: ";
    for (size_t i = 0; i < names.size(); ++i)
    {
        cout << names[i] << " "; // using index access
    }
    cout << "\n\n";

    // 3. Iterating with different methods
    cout << "Numbers (range-based for): ";
    for (int n : numbers)
    {
        cout << n << " ";
    }
    cout << "\n";

    cout << "Scores (iterators): ";
    for (auto it = scores.begin(); it != scores.end(); ++it)
    {
        cout << *it << " ";
    }
    cout << "\n";

    cout << "Vowels (auto + range-based): ";
    for (auto ch : vowels)
    {
        cout << ch << " ";
    }
    cout << "\n\n";

    // 4. Insert, Erase, and Pop
    names.insert(names.begin() + 1, "Diana"); // insert at position 1
    cout << "After inserting Diana: ";
    for (const auto &name : names)
        cout << name << " ";
    cout << "\n";

    names.erase(names.begin() + 2); // erase Bob
    cout << "After erasing element at index 2: ";
    for (const auto &name : names)
        cout << name << " ";
    cout << "\n";

    names.pop_back(); // remove last element
    cout << "After pop_back: ";
    for (const auto &name : names)
        cout << name << " ";
    cout << "\n\n";

    // 5. Capacity, Resize, and Reserve
    vector<int> values;
    values.reserve(10); // reserve memory for 10 elements
    for (int i = 1; i <= 5; i++)
        values.push_back(i);

    cout << "Values: ";
    for (int val : values)
        cout << val << " ";
    cout << "\nSize: " << values.size();
    cout << ", Capacity: " << values.capacity() << "\n";

    values.resize(8, 99); // resize to 8 elements, fill new with 99
    cout << "After resize: ";
    for (int val : values)
        cout << val << " ";
    cout << "\nSize: " << values.size();
    cout << ", Capacity: " << values.capacity() << "\n\n";

    // 6. Clear and Shrink
    values.clear();
    cout << "After clear -> Size: " << values.size()
         << ", Capacity: " << values.capacity() << "\n";

    values.shrink_to_fit();
    cout << "After shrink_to_fit -> Size: " << values.size()
         << ", Capacity: " << values.capacity() << "\n\n";

    // 7. Front and Back
    cout << "Front vowel: " << vowels.front() << "\n";
    cout << "Back vowel: " << vowels.back() << "\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa toàn diện và chi tiết về cách sử dụng std::vector (mảng động) trong Thư viện Mẫu Chuẩn (STL). Vector là một trong những cấu trúc dữ liệu linh hoạt và được sử dụng thường xuyên nhất trong C++.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. Declaration and Initialization (Khai báo và Khởi tạo)
// C++

// vector<string> names;                     // Vector rỗng
// vector<int> numbers(4);                   // 4 phần tử, mặc định là 0
// vector<double> scores(3, 9.5);            // 3 phần tử, khởi tạo là 9.5
// vector<char> vowels{ 'a', 'e', 'i', 'o', 'u' }; // Khởi tạo danh sách
// std::vector lưu trữ các phần tử trong một vùng nhớ liên tục (contiguous memory) trên RAM. Điều này cho phép truy cập phần tử ngẫu nhiên cực kỳ nhanh chóng thông qua chỉ số (indexing).

// 2. Adding and Accessing Elements (Thêm và Truy cập phần tử)
// C++

// names.push_back("Alice");
// names.push_back("Bob");
// names.push_back("Charlie");
// ... names[i] ...
// push_back() thêm phần tử vào cuối vector.

// Toán tử [] cho phép truy cập phần tử theo chỉ số (bắt đầu từ 0) với hiệu năng tương tự như mảng tĩnh (thời gian truy cập O(1)). Lưu ý rằng toán tử [] không kiểm tra biên, nghĩa là truy cập chỉ số không hợp lệ có thể dẫn đến lỗi bộ nhớ.

// 3. Iterating with different methods (Duyệt qua Vector)
// Mã nguồn minh họa 3 cách duyệt vector phổ biến:

// Range-based for loop: for (int n : numbers) - Cú pháp hiện đại, sạch sẽ và an toàn từ C++11, lý tưởng khi bạn chỉ cần đọc dữ liệu.

// Iterators: for (auto it = scores.begin(); it != scores.end(); ++it) - Cách truyền thống để duyệt container bằng con trỏ, cho phép thao tác trực tiếp với các phần tử.

// Dùng auto: Kết hợp tự động suy diễn kiểu dữ liệu giúp code ngắn gọn hơn.

// 4. Insert, Erase, and Pop (Chèn và Xóa phần tử)
// C++

// names.insert(names.begin() + 1, "Diana"); // Chèn vào vị trí chỉ số 1
// names.erase(names.begin() + 2);           // Xóa phần tử ở chỉ số 2
// names.pop_back();                         // Xóa phần tử cuối cùng
// Các thao tác insert() và erase() ở giữa vector đòi hỏi C++ phải dịch chuyển tất cả các phần tử phía sau sang phải hoặc trái, dẫn đến độ phức tạp thời gian là O(n). Do đó, chúng không phù hợp cho các thao tác chèn/xóa liên tục.

// pop_back() loại bỏ phần tử cuối cùng rất nhanh với thời gian O(1).

// 5. Capacity, Resize, and Reserve (Dung lượng, Thay đổi kích thước và Dự trữ bộ nhớ)
// C++

// vector<int> values;
// values.reserve(10); // Dự trữ bộ nhớ cho 10 phần tử
// values.resize(8, 99); // Cấp phát/điền 8 phần tử, giá trị mới là 99
// size(): Số lượng phần tử thực tế đang có trong vector.

// capacity(): Tổng số lượng phần tử mà vector có thể chứa mà không cần phải cấp phát lại vùng nhớ mới.

// reserve(n): Yêu cầu cấp phát trước một vùng nhớ đủ lớn để chứa n phần tử. Điều này giúp tránh việc vector phải tự động cấp phát lại bộ nhớ và sao chép dữ liệu nhiều lần khi dùng push_back(), giúp tối ưu hóa hiệu năng.

// resize(n, val): Thay đổi kích thước thực tế của vector. Nếu tăng kích thước, các ô nhớ mới sẽ được điền bằng giá trị val (trong ví dụ là 99).

// 6. Clear and Shrink (Dọn dẹp và Thu hồi bộ nhớ)
// C++

// values.clear();       // Xóa sạch phần tử, size = 0 nhưng capacity giữ nguyên
// values.shrink_to_fit();// Yêu cầu OS thu hồi bộ nhớ thừa, đưa capacity về bằng size
// clear() chỉ đặt lại kích thước về 0, vùng nhớ đã cấp phát trước đó vẫn được vector giữ lại để dùng cho tương lai.

// shrink_to_fit() là một gợi ý (không bắt buộc) gửi tới trình biên dịch để giải phóng dung lượng bộ nhớ không dùng đến.

// 7. Front and Back (Phần tử đầu và cuối)
// C++

// vowels.front(); // Trả về tham chiếu đến phần tử đầu tiên ('a')
// vowels.back();  // Trả về tham chiếu đến phần tử cuối cùng ('u')
// Cung cấp cách nhanh chóng và an toàn để lấy phần tử ở hai đầu mút của vector mà không cần dùng chỉ số [0] hay [size() - 1].
