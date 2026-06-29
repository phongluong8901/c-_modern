#include <iostream>
#include <map>
using namespace std;

int main()
{
    // ====================================
    // 1. Declaration and Initialization
    // ====================================
    map<int, string> countryCodes; // Empty map

    // Insert using []
    countryCodes[91] = "India";
    countryCodes[1] = "USA";
    countryCodes[44] = "UK";

    cout << "Country codes (sorted by key):\n";
    for (auto &entry : countryCodes)
    {
        cout << entry.first << " => " << entry.second << "\n";
    }
    cout << "\n";

    // ====================================
    // 2. Insertion (insert, emplace)
    // ====================================
    countryCodes.insert({81, "Japan"});
    countryCodes.emplace(61, "Australia");

    cout << "After insert and emplace:\n";
    for (auto &entry : countryCodes)
    {
        cout << entry.first << " => " << entry.second << "\n";
    }
    cout << "\n";

    // ====================================
    // 3. Accessing Elements
    // ====================================
    cout << "Access with [] : key 91 -> " << countryCodes[91] << "\n";
    cout << "Access with at(): key 1 -> " << countryCodes.at(1) << "\n";

    cout << "Iterating with iterators:\n";
    for (auto it = countryCodes.begin(); it != countryCodes.end(); ++it)
    {
        cout << it->first << " => " << it->second << "\n";
    }
    cout << "\n";

    // ====================================
    // 4. Erasing Elements
    // ====================================
    countryCodes.erase(44); // erase by key (UK)

    auto it = countryCodes.find(61); // erase by iterator
    if (it != countryCodes.end())
    {
        countryCodes.erase(it);
    }

    // Erase all (range)
    map<int, string> temp = {{7, "Russia"}, {86, "China"}, {33, "France"}};
    temp.erase(temp.begin(), temp.end());

    cout << "Temp map size = " << temp.size() << "\n\n";

    // ====================================
    // 5. Finding and Counting
    // ====================================
    auto search = countryCodes.find(81);
    if (search != countryCodes.end())
    {
        cout << "Found key 81 -> " << search->second << "\n";
    }

    cout << "Count of key 91: " << countryCodes.count(91) << "\n";
    cout << "Count of key 123: " << countryCodes.count(123) << "\n\n";

    // ====================================
    // 6. Multimap Example
    // ====================================
    multimap<string, int> scores = {
        {"Alice", 85}, {"Bob", 90}, {"Alice", 92}, {"Charlie", 78}};

    cout << "All scores (multimap allows duplicates):\n";
    for (auto &s : scores)
    {
        cout << s.first << " -> " << s.second << "\n";
    }

    // Find first occurrence
    auto firstAlice = scores.find("Alice");
    cout << "\nFirst occurrence of Alice: " << firstAlice->second << "\n";

    // Get all values for a key
    auto range = scores.equal_range("Alice");
    cout << "All scores for Alice:\n";
    for (auto it = range.first; it != range.second; ++it)
    {
        cout << it->first << " -> " << it->second << "\n";
    }

    // Erase by key (removes all Bob's entries)
    scores.erase("Bob");

    cout << "\nScores after erasing Bob:\n";
    for (auto &s : scores)
    {
        cout << s.first << " -> " << s.second << "\n";
    }

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất chi tiết và trực quan về hai vùng chứa (associative containers) trong Thư viện Mẫu Chuẩn (STL) là std::map và std::multimap.Dưới đây là giải thích chi tiết từng phần của mã nguồn:1. Declaration and Initialization (Khai báo và Khởi tạo)C++map<int, string> countryCodes;
// Cơ chế bộ nhớ: std::map lưu trữ các cặp khóa-giá trị (key-value) và thường được triển khai dưới dạng Cây tìm kiếm nhị phân tự cân bằng (thường là Cây Đỏ - Đen / Red-Black Tree).Đặc điểm: Các phần tử trong map luôn được tự động sắp xếp tăng dần theo khóa (key), bất kể thứ tự bạn chèn vào là gì. Mỗi khóa là duy nhất.2. Insertion (insert, emplace)C++countryCodes[91] = "India";
// countryCodes.insert({ 81, "Japan" });
// countryCodes.emplace(61, "Australia");
// Toán tử [], hàm insert(), và emplace() đều được dùng để thêm phần tử.Lưu ý với toán tử []: Nếu khóa chưa tồn tại, nó sẽ tạo mới phần tử. Nếu khóa đã tồn tại, nó sẽ ghi đè giá trị cũ bằng giá trị mới. Hàm emplace() giúp tối ưu hiệu năng bằng cách khởi tạo đối tượng trực tiếp bên trong vùng nhớ của map, tránh tạo bản sao tạm.3. Accessing Elements (Truy cập phần tử)C++countryCodes[91];
// countryCodes.at(1);
// Bạn có thể truy cập qua toán tử [] hoặc hàm .at(). Điểm khác biệt là .at() sẽ ném ra ngoại lệ (std::out_of_range) nếu khóa không tồn tại, trong khi toán tử [] sẽ tự động tạo một phần tử mặc định mới nếu khóa không tìm thấy.Duyệt qua map bằng iterator trả về một con trỏ trỏ đến các cặp pair, trong đó it->first là khóa và it->second là giá trị.4. Erasing Elements (Xóa phần tử)C++countryCodes.erase(44);
// map hỗ trợ xóa phần tử linh hoạt theo khóa (key), theo iterator, hoặc xóa cả một khoảng (range). Độ phức tạp thời gian cho việc xóa là $O(\log n)$ vì cây cần cân bằng lại.5. Finding and Counting (Tìm kiếm và Đếm)C++auto search = countryCodes.find(81);
// Hàm find() trả về một iterator trỏ đến phần tử được tìm thấy, hoặc trả về end() nếu không tìm thấy. Đây là cách tìm kiếm an toàn và hiệu quả hơn toán tử [].Hàm count(key) trả về số lượng phần tử có khóa khớp với key. Đối với map thông thường, giá trị này chỉ có thể là 0 hoặc 1.6. Multimap Example (std::multimap)C++multimap<string, int> scores = {
//     {"Alice", 85}, {"Bob", 90}, {"Alice", 92}, {"Charlie", 78}
// };
// Khác với map, std::multimap cho phép nhiều phần tử có cùng một khóa.equal_range(key): Trả về một cặp iterator (pair) xác định khoảng giới hạn chứa tất cả các giá trị có cùng khóa key (như trong ví dụ là lấy toàn bộ điểm số của "Alice"). Khi gọi .erase("Bob"), nó sẽ xóa sạch tất cả các mục nhập liên quan đến khóa "Bob" khỏi vùng nhớ.
