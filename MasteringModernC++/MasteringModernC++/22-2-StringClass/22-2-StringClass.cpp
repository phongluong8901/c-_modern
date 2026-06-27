#include <cstring>  // Thư viện hỗ trợ các hàm xử lý chuỗi C-style (như strlen)
#include <iostream> // Thư viện nhập xuất cơ bản
#include <string>   // Thư viện cho phép sử dụng kiểu dữ liệu string hiện đại
using namespace std;

int main()
{

    // Khởi tạo và in ra một chuỗi string cơ bản
    string str = "Hello, C++!";
    cout << "Initial string: " << str << endl;

    // --- CÁC CÁCH KHỞI TẠO CHUỖI KHÁC NHAU ---
    string str1;           // str1 là một chuỗi rỗng ("")
    string str2("Hello");  // Khởi tạo trực tiếp với nội dung "Hello"
    string str3 = "World"; // Khởi tạo gán giá trị "World"
    string str4(str2);     // Khởi tạo sao chép (copy) từ str2
    string str5(5, 'x');   // Tạo chuỗi gồm 5 ký tự 'x' liên tiếp: "xxxxx"

    cout << "\nVarious Initializations:" << endl;
    cout << "str1 (empty): \"" << str1 << "\"" << endl;
    cout << "str2: " << str2 << endl;
    cout << "str3: " << str3 << endl;
    cout << "str4 (copy of str2): " << str4 << endl;
    cout << "str5 (5 x's): " << str5 << endl;

    string text = "Hello";

    // --- KIỂM TRA KÍCH THƯỚC VÀ TRẠNG THÁI ---
    // Trả về số lượng ký tự hiện có trong chuỗi (kết quả: 5)
    cout << "Size: " << text.size() << endl;

    // Kiểm tra chuỗi có rỗng hay không. Trả về "Yes" nếu rỗng, ngược lại "No"
    cout << "Empty?: " << (text.empty() ? "Yes" : "No") << endl;

    // Xóa toàn bộ nội dung của chuỗi
    text.clear();
    cout << "After clear(), Empty?: " << (text.empty() ? "Yes" : "No") << endl;

    // --- TRUY CẬP PHẦN TỬ TRONG CHUỖI ---
    text = "World";

    // Truy cập ký tự tại vị trí index 1 (bắt đầu từ 0). Hàm at() có kiểm tra giới hạn an toàn.
    cout << "Character at index 1 using at(): " << text.at(1) << endl;

    // Truy cập ký tự tại vị trí index 0 bằng toán tử []
    cout << "Character at index 0 using []: " << text[0] << endl;

    // Lấy ký tự đầu tiên của chuỗi
    cout << "First character using front(): " << text.front() << endl;

    // Lấy ký tự cuối cùng của chuỗi
    cout << "Last character using back(): " << text.back() << endl;

    // --- THÊM VÀ XÓA KÝ TỰ Ở CUỐI CHUỖI ---
    // Thêm ký tự '!' vào cuối chuỗi (chuỗi trở thành: "World!")
    text.push_back('!');
    cout << "After push_back('!'): " << text << endl;

    // Xóa ký tự cuối cùng của chuỗi (quay lại: "World")
    text.pop_back();
    cout << "After pop_back(): " << text << endl;

    // --- CHUYỂN ĐỔI SANG C-STYLE STRING ---
    // Phương thức c_str() giúp biến string hiện đại thành mảng ký tự truyền thống (const char*)
    cout << "C-style string using c_str(): " << text.c_str() << endl;

    // Dùng hàm strlen tính chiều dài chuỗi thông qua con trỏ mảng ký tự
    int len = strlen(text.c_str());
    cout << "Length of String: " << len << endl;

    return 0;
}