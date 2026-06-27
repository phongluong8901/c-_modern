#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> nums = {10, 20, 30};

    try
    {
        cout << "Accessing 5th element: " << nums.at(2) << endl;
    }
    catch (const out_of_range &e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}

// Phương thức nums.at(2):

// Có chức năng lấy phần tử tại chỉ số index 2 (tức là số 30).

// Điểm khác biệt lớn nhất giữa at() và toán tử ngoặc vuông [] là phương thức at() có kiểm tra biên (bounds checking).

// Nếu bạn cố tình truy cập một vị trí không hợp lệ (ví dụ: nums.at(5)), nó sẽ tự động ném ra một ngoại lệ (exception) thuộc loại std::out_of_range.

// Khối try: Nơi chứa đoạn code có nguy cơ xảy ra lỗi.

// Khối catch (const out_of_range& e):

// Lắng nghe và bắt ngoại lệ nếu lỗi vượt quá giới hạn vector xảy ra.

// e.what() là một phương thức giúp lấy ra thông báo lỗi chi tiết dưới dạng chuỗi ký tự (C-style string) được định nghĩa sẵn bởi thư viện chuẩn C++.
