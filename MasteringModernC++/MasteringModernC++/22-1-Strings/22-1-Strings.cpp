#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    // Basic Strings Using char Arrays
    char str1[10];                                 // Uninitialized array
    char str2[] = "Hello";                         // Automatically sized
    char str3[6] = "Hello";                        // Explicit size with null terminator
    char str4[] = {'H', 'e', 'l', 'l', 'o', '\0'}; // Manually null-terminated

    cout << "str2: " << str2 << endl;
    cout << "str3: " << str3 << endl;
    cout << "str4: " << str4 << endl;

    // Reading Strings with cin and getline()
    char str[50];

    cout << "Enter a string (stops at space): ";
    cin >> str; // Input stops at whitespace
    cout << "You entered: " << str << endl;

    cin.ignore(); // Flush newline character

    cout << "Enter a full line: ";
    cin.getline(str, 50); // Reads entire line
    cout << "You entered: " << str << endl;

    // String Functions from <cstring>
    char src[] = "World";
    char dest[20] = "Hello ";

    strcat_s(dest, src); // Concatenate
    cout << "Concatenated: " << dest << endl;

    cout << "Length: " << strlen(dest) << endl;

    cout << "Comparison with 'Hello World': " << strcmp(dest, "Hello World") << endl;

    char *p = strchr(dest, 'W');
    if (p)
        cout << "'W' found at position: " << (p - dest) << endl;

    return 0;
}

//
// Đoạn code cin.ignore(); là một hàm trong C++ dùng để bỏ qua hoặc xóa một số ký tự khỏi bộ nhớ đệm (input buffer).

// Lệnh này có nghĩa là: "Hãy xóa ký tự hiện tại đang nằm ở đầu bộ nhớ đệm đi, để làm sạch bộ nhớ cho các thao tác nhập dữ liệu tiếp theo".

// Tại sao cần dùng lệnh này?
// Trong C++, khi bạn nhập dữ liệu từ bàn phím (ví dụ: nhập số tuổi bằng lệnh cin >> age;), bạn sẽ gõ một con số rồi bấm phím Enter.

// Khi bạn bấm Enter, hệ thống sẽ ghi nhận phím này thành ký tự xuống dòng (ký tự \n).

// Số được đưa vào biến age, nhưng ký tự \n vẫn bị bỏ lại, nằm chỏng chơ trong bộ nhớ đệm.

// Nếu ngay sau đó bạn có một lệnh đọc chuỗi hoặc ký tự (như getline), chương trình sẽ đọc ngay phải ký tự \n còn sót lại này. Hậu quả là lệnh nhập chuỗi bị trôi mất hoặc không hoạt động đúng ý bạn.

// Lệnh cin.ignore(); sinh ra để "hút" và vứt bỏ ký tự \n nằm vùng đó, giúp bộ nhớ đệm trở nên sạch sẽ.

// Cách hoạt động chi tiết
// Khi viết cin.ignore(); không có tham số bên trong, nó được hiểu ngầm là:

// Bỏ qua đúng 1 ký tự duy nhất.

// Dừng lại ngay khi gặp ký tự kết thúc (mặc định là EOF - End of File).

//---
// Đoạn code cin.getline(str, 50); là một phương thức trong C++ dùng để đọc một chuỗi ký tự từ bàn phím, bao gồm cả khoảng trắng (space).

// Lệnh này có nghĩa là: "Hãy đọc các ký tự người dùng nhập vào từ bàn phím và lưu vào mảng str. Dừng lại khi đọc đủ 49 ký tự, hoặc dừng ngay lập tức nếu gặp ký tự xuống dòng (nhấn phím Enter)".

// Giải thích chi tiết các thành phần
// cin: Luồng nhập chuẩn (Standard Input Stream) gắn liền với bàn phím.

// .getline(): Hàm thành viên của đối tượng cin, chuyên dùng để đọc cả một dòng văn bản.

// str: Tên mảng ký tự (hoặc con trỏ) nơi dữ liệu bạn nhập vào sẽ được lưu trữ.

// 50: Kích thước tối đa (maximum number of characters) được phép đọc.

// Tại sao chỉ đọc tối đa 50 mà dừng lại ở 49? Lý do là C++ luôn tự động chèn thêm một ký tự kết thúc chuỗi (\0) vào ô nhớ cuối cùng để hệ thống nhận biết chuỗi đã hết. Do đó, nó chỉ đọc tối đa 49 ký tự từ bàn phím và dành 1 ô nhớ cuối cho \0.

//---
// 1. strcat_s(dest, src)
// Hàm này dùng để nối chuỗi src vào cuối chuỗi dest.

// Ý nghĩa: Chữ viết tắt của string concatenate safe (nối chuỗi an toàn). Lệnh này lấy nội dung của chuỗi nguồn (src) ghép vào sau chuỗi đích (dest), đồng thời đảm bảo không bị tràn bộ nhớ (buffer overflow) bằng cách kiểm tra kích thước mảng.

// Ví dụ: Nếu dest ban đầu là "Hello " và src là "World", sau khi chạy lệnh này, dest sẽ trở thành "Hello World".

// 2. strcmp(dest, "Hello World")
// Hàm này dùng để so sánh chuỗi dest với chuỗi "Hello World".

// Ý nghĩa: Chữ viết tắt của string compare (so sánh chuỗi). Nó so sánh từng ký tự của hai chuỗi theo bảng mã ASCII.

// Kết quả trả về:

// Bằng 0 (0): Hai chuỗi hoàn toàn giống hệt nhau về nội dung lẫn chữ hoa/chữ thường.

// Lớn hơn 0 (> 0): Chuỗi dest lớn hơn chuỗi so sánh (hoặc đứng sau theo thứ tự từ điển).

// Nhỏ hơn 0 (< 0): Chuỗi dest nhỏ hơn chuỗi so sánh (hoặc đứng trước theo thứ tự từ điển).
