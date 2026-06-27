#include <iostream>
#include <iomanip> // For manipulators
#include <limits>  // For error handling
using namespace std;

int main()
{
    // ---------------------------------------------------
    // 1. cin and cout streams
    // ---------------------------------------------------
    int age;
    cout << "Enter your age: ";
    cin >> age; // có nghĩa là dừng chương trình lại để bạn nhập dữ liệu từ bàn phím, sau đó đưa giá trị vừa nhập vào lưu trữ trong biến age.
    cout << "You entered: " << age << endl;

    double height;
    cout << "Enter your height in meters: ";
    cin >> height;
    cout << "You are " << height << " meters tall." << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Flush input buffer

    // ---------------------------------------------------
    // 2. Using Manipulators
    // ---------------------------------------------------
    double num = 123.456;

    cout << "\n--- Manipulators ---" << endl;

    // Default output
    cout << "Default: " << num << endl;

    // Fixed-point with 2 decimals
    cout << fixed << setprecision(2);
    cout << "Fixed (2 decimals): " << num << endl;

    // Scientific notation
    cout << scientific; // Nếu bạn in số 123.456, màn hình sẽ xuất hiện chuỗi ký tự: 1.234560e+02.
    cout << "Scientific: " << num << endl;

    // setw and setfill
    // Dành ra một khoảng trống có độ rộng đúng bằng 10 ký tự, căn lề phải chuỗi 'Right', và lấp đầy các khoảng trống còn thiếu ở bên trái bằng dấu sao *
    cout << setw(10) << setfill('*') << "Right" << endl; //*****Right
    cout << left << setw(10) << "Left" << endl;

    // Reset for next section
    cout.unsetf(ios::scientific);
    cout.unsetf(ios::fixed);
    cout << setprecision(6); // Reset precision

    // ---------------------------------------------------
    // 3. Formatting Flags
    // ---------------------------------------------------
    int val = 100;

    cout << "\n--- Formatting Flags ---" << endl;

    // Different number bases
    cout << "Decimal: " << dec << val << endl;
    cout << "Hexadecimal: " << hex << val << endl;
    cout << "Octal: " << oct << val << endl;

    // Show base prefixes
    cout << showbase;
    cout << "Hex with base: " << hex << val << endl;
    cout << "Oct with base: " << oct << val << endl;
    cout << noshowbase;

    // Show + sign for positive numbers
    cout << showpos;
    cout << dec; // Resetting to dec,since last manipulator displays in octal
    cout << "Positive number: " << 100 << endl;
    cout << noshowpos;

    // Boolean output
    bool flag = true;
    cout << "Boolean (default): " << flag << endl;
    cout << boolalpha << "Boolean (boolalpha): " << flag << endl;
    cout << noboolalpha;

    // ---------------------------------------------------
    // 4. Reading Strings with cin
    // ---------------------------------------------------
    cout << "\n--- Reading Strings ---" << endl;

    char ch;
    char sentence[100];

    // Reading a single character (including whitespace)
    cout << "Enter a character (including whitespace): ";
    cin.get(ch);
    cout << "You entered: [" << ch << "]" << endl;

    // Clear newline from previous input
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Reading a full sentence
    cout << "Enter a sentence: ";
    cin.getline(sentence, 100);
    cout << "You entered: " << sentence << endl;

    // ---------------------------------------------------
    // 5. Error Handling with cin
    // ---------------------------------------------------
    cout << "\n--- Error Handling ---" << endl;

    int number;
    cout << "Enter a valid integer: ";
    cin >> number;

    if (cin.fail())
    {
        cout << "Invalid input detected!" << endl;
        cin.clear();                                         // Clear error flag
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Flush input buffer
    }
    else
    {
        cout << "You entered: " << number << endl;
    }

    // Demonstrating recovery after error
    cout << "Enter a valid integer again: ";
    cin >> number;

    if (!cin.fail())
    {
        cout << "Success! You entered: " << number << endl;
    }

    return 0;
}

//--- cin.ignore(numeric_limits<streamsize>::max(), '\n');
// Lệnh cin.ignore(numeric_limits<streamsize>::max(), '\n'); là một thao tác xóa bộ nhớ đệm (flush input buffer) cực kỳ quan trọng trong C++.

// Lệnh này có nghĩa là: "Hãy đọc và vứt bỏ toàn bộ các ký tự còn sót lại trong bộ nhớ đệm, hoặc dừng lại ngay sau khi gặp ký tự xuống dòng \n (phím Enter)".

// Tại sao lại cần lệnh này?
// Khi bạn nhập dữ liệu bằng bàn phím thông qua cin, hệ thống không đọc trực tiếp từ tay bạn mà thông qua một "nhà kho" tạm thời gọi là bộ nhớ đệm (buffer).

// Khi bạn gõ một con số (ví dụ: 1.75 cho chiều cao) và nhấn phím Enter, thực chất bộ nhớ đệm sẽ lưu giá trị 1.75 kèm theo ký tự xuống dòng \n ở cuối.

// Lệnh cin >> height; chỉ lấy phần số 1.75 đi, để lại ký tự \n nằm chỏng chơ trong bộ nhớ đệm.

// Nếu ngay sau đó bạn có một lệnh đọc ký tự hoặc chuỗi (như cin.get() hoặc cin.getline()), chương trình sẽ đọc ngay phải ký tự \n còn sót lại này, dẫn đến việc bị trôi lệnh hoặc kết quả nhập liệu bị lỗi.

// Giải thích chi tiết từng thành phần
// cin.ignore(...): Phương thức yêu cầu bỏ qua (xóa) các ký tự trong bộ nhớ đệm.

// numeric_limits<streamsize>::max(): Đây là giới hạn tối đa của kích thước luồng dữ liệu (được lấy từ thư viện <limits>). Nó yêu cầu xóa một số lượng ký tự cực kỳ lớn để đảm bảo không sót lại bất kỳ thứ gì.

// '\n': Ký tự dừng lại. Nó có nghĩa là quá trình xóa sẽ diễn ra cho đến khi gặp ký tự xuống dòng (ngay sau khi bạn nhấn Enter ở thao tác nhập trước đó) thì dừng lại, trả lại bộ nhớ đệm sạch sẽ cho các lần nhập tiếp theo.
