#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ==========================
// 1. Basic Functions
// ==========================
void add(int a, int b)
{
    cout << "Addition: " << (a + b) << endl;
}

void multiply(int a, int b)
{
    cout << "Multiplication: " << (a * b) << endl;
}

void divide(int a, int b)
{
    if (b != 0)
        cout << "Division: " << (a / b) << endl;
    else
        cout << "Error: Division by zero!" << endl;
}

// ==========================
// 2. Function taking function pointer (Higher-order function)
// ==========================
void calculate(void (*operation)(int, int), int x, int y)
{
    cout << "Performing operation on " << x << " and " << y << "..." << endl;
    operation(x, y); // Call the function dynamically
}

// ==========================
// 3. Using Arrays of Function Pointers (Dispatch Table)
// ==========================
using Operation = void (*)(int, int);

void menuDemo()
{
    vector<Operation> operations = {add, multiply, divide};
    int choice, a, b;

    cout << "\n=== Calculator Menu ===" << endl;
    cout << "1. Add\n2. Multiply\n3. Divide\nChoose: ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (choice >= 1 && choice <= 3)
    {
        operations[choice - 1](a, b); // Call selected function
    }
    else
    {
        cout << "Invalid choice!" << endl;
    }
}

// ==========================
// 4. Callback Simulation
// ==========================
void onSuccess(const string &msg)
{
    cout << "[SUCCESS] " << msg << endl;
}

void onFailure(const string &msg)
{
    cout << "[FAILURE] " << msg << endl;
}

void processInput(const string &input, void (*callback)(const string &))
{
    if (!input.empty())
    {
        callback("Processed input: " + input);
    }
    else
    {
        callback("No input provided.");
    }
}

// ==========================
// Main Demonstration
// ==========================
int main()
{
    cout << "=== Function Pointer Basics ===" << endl;
    void (*funcPtr)(int, int) = add; // Assign address of add()
    funcPtr(10, 5);                  // Call through pointer

    cout << "\n=== Function Pointer as Argument ===" << endl;
    calculate(multiply, 6, 7); // Pass multiply as argument
    calculate(divide, 20, 4);  // Pass divide as argument

    cout << "\n=== Array of Function Pointers (Dispatch Table) ===" << endl;
    menuDemo(); // User chooses operation dynamically

    cout << "\n=== Callback Simulation ===" << endl;
    processInput("Hello", onSuccess);
    processInput("", onFailure);

    return 0;
}

// 1. Khái niệm cơ bản về Con trỏ hàm
// Trong C++, một hàm cũng chiếm một vùng nhớ nhất định trong RAM. Con trỏ hàm là biến lưu trữ địa chỉ bắt đầu của hàm đó, cho phép gọi hàm một cách gián tiếp thông qua con trỏ.

// C++

// void (*funcPtr)(int, int) = add; // Trỏ tới hàm add
// funcPtr(10, 5);                  // Gọi hàm add(10, 5) thông qua con trỏ
// void (*funcPtr)(int, int): Khai báo một con trỏ hàm tên là funcPtr, trỏ đến một hàm có kiểu trả về là void và nhận vào hai tham số kiểu int.

// Gán funcPtr = add: Lấy địa chỉ của hàm add gán cho con trỏ.

// funcPtr(10, 5): Thực thi hàm mà con trỏ đang trỏ tới.

// 2. Truyền con trỏ hàm làm đối số (Hàm bậc cao - Higher-Order Function)
// Kỹ thuật này cho phép bạn truyền một hàm vào một hàm khác như một tham số, giúp hàm tổng quát và linh hoạt hơn.

// Hàm calculate:

// C++

// void calculate(void (*operation)(int, int), int x, int y) {
//     operation(x, y); // Gọi hàm được truyền vào qua tham số `operation`
// }
// Trong main(), bạn có thể truyền hàm multiply hoặc divide vào calculate một cách linh hoạt mà không cần viết lại logic tính toán hay thông báo:

// C++

// calculate(multiply, 6, 7); // In ra Multiplication: 42
// calculate(divide, 20, 4);  // In ra Division: 5

// 3. Mảng con trỏ hàm (Bảng điều phối - Dispatch Table)
// Thay vì dùng các câu lệnh điều kiện if-else hoặc switch-case cồng kềnh để chọn hàm, bạn có thể lưu trữ các con trỏ hàm trong một mảng hoặc vector.

// Định nghĩa kiểu dữ liệu cho gọn:

// C++

// using Operation = void(*)(int, int);
// Lưu trữ các hàm vào vector:

// C++

// vector<Operation> operations = { add, multiply, divide };
// Lấy hàm ra dùng dựa trên lựa chọn của người dùng (lưu ý mảng bắt đầu từ vị trí 0):

// C++

// operations[choice - 1](a, b);
// Cách này giúp code mở rộng tốt hơn (khi thêm hàm mới, chỉ cần thêm vào vector mà không cần sửa cấu trúc switch-case).

// 4. Mô phỏng hàm gọi ngược (Callback)
// Callback là kỹ thuật truyền một hàm A vào hàm B. Khi hàm B hoàn thành một công việc (hoặc gặp sự kiện cụ thể), nó sẽ tự động gọi hàm A.

// Hàm processInput nhận vào một chuỗi và một con trỏ hàm callback:

// C++

// void processInput(const string& input, void (*callback)(const string&)) {
//     if (!input.empty()) {
//         callback("Processed input: " + input);
//     } else {
//         callback("No input provided.");
//     }
// }
// Trong main(), tùy thuộc vào dữ liệu đầu vào, hàm processInput sẽ tự động gọi hàm onSuccess hoặc onFailure để xử lý kết quả:

// C++

// processInput("Hello", onSuccess); // Gọi onSuccess với thông điệp thành công
// processInput("", onFailure);      // Gọi onFailure với thông điệp thất bại
