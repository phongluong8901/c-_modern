#include <iostream>
#include <thread>
#include <string>
#include <chrono>     // for sleep_for
#include <functional> // for std::ref

using namespace std;

// 1. Function for creating a thread
void computeSquare(int x)
{
    cout << "[Function Thread] Square of " << x
         << " = " << x * x
         << " (Thread ID: " << this_thread::get_id() << ")\n";
}

// 2. Functor (function object)
struct Printer
{
    void operator()(const string &msg)
    {
        cout << "[Functor Thread] " << msg
             << " (Thread ID: " << this_thread::get_id() << ")\n";
    }
};

// 3. Class with member function
class Worker
{
public:
    void doWork(int n)
    {
        cout << "[Member Function Thread] Processing " << n
             << " items (Thread ID: " << this_thread::get_id() << ")\n";
    }
};

// 4. Passing arguments by reference
void addValue(int &value, int increment)
{
    value += increment;
    cout << "[Reference Thread] Added " << increment
         << ", New Value = " << value
         << " (Thread ID: " << this_thread::get_id() << ")\n";
}

// 5. Detached thread example
void backgroundTask()
{
    for (int i = 0; i < 3; i++)
    {
        cout << "[Detached Thread] Working in background... step " << i + 1 << "\n";
        this_thread::sleep_for(chrono::milliseconds(300));
    }
    cout << "[Detached Thread] Finished work.\n";
}

int main()
{
    cout << "=== C++11 Threads Demonstration ===\n";
    cout << "Main Thread ID: " << this_thread::get_id() << "\n\n";

    // 1. Create a thread with a function
    thread t1(computeSquare, 7);
    cout << "Thread t1 ID: " << t1.get_id() << "\n";
    t1.join();

    // 2. Create a thread with a lambda
    thread t2([]()
              { cout << "[Lambda Thread] Hello from lambda!"
                     << " (Thread ID: " << this_thread::get_id() << ")\n"; });

    cout << "Thread t2 ID: " << t2.get_id() << "\n";
    t2.join();
    // 3. Create a thread with a functor
    Printer printer;
    thread t3(printer, "Functor printing message");
    cout << "Thread t3 ID: " << t3.get_id() << "\n";
    t3.join();

    // 4. Create a thread with a member function
    Worker w;
    thread t4(&Worker::doWork, &w, 5);
    cout << "Thread t4 ID: " << t4.get_id() << "\n";
    t4.join();

    // 6. Detached thread
    thread t5(backgroundTask);
    t5.detach(); // will run independently

    // 7. Passing arguments by value
    thread t6([](string name, int score)
              { cout << "[Args Thread] " << name
                     << " scored " << score
                     << " (Thread ID: " << this_thread::get_id() << ")\n"; }, "Alice", 95);

    t6.join();

    // 8. Passing arguments by reference
    int number = 10;
    thread t7(addValue, ref(number), 5); // pass by reference
    t7.join();
    cout << "Main thread sees updated number = " << number << "\n";

    // Pause main thread to allow detached thread to finish
    this_thread::sleep_for(chrono::seconds(2));

    cout << "\n=== End of Demonstration ===\n";
    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách trực quan, đầy đủ và chuẩn mực về cách khởi tạo và quản lý std::thread (được giới thiệu từ C++11). Đây là nền tảng cốt lõi của lập trình đa luồng trong C++ trước khi các cơ chế bậc cao hơn như jthread hay async xuất hiện.

// 1. Các cách truyền Callable Object vào std::thread
// Đối tượng truyền cho luồng (Callable Object) có thể là hàm thông thường, lambda, functor, hoặc phương thức của lớp:

// Hàm thông thường (computeSquare): Luồng t1 nhận trực tiếp tên hàm và tham số đầu vào.

// Biểu thức Lambda (t2): Được định nghĩa và chạy trực tiếp, rất tiện lợi cho các tác vụ ngắn gọn.

// Functor (Printer): Một đối tượng cấu trúc được nạp chồng toán tử operator(). Trình biên dịch sẽ tạo bản sao của đối tượng printer để đưa vào luồng.

// Phương thức thành viên (Worker::doWork): Cú pháp có đôi chút khác biệt. Bạn cần truyền địa chỉ của phương thức (&Worker::doWork), con trỏ tới đối tượng thực thi (&w), và các tham số tiếp theo của hàm.

// 2. Truyền tham số dạng Tham trị (Value) và Tham chiếu (Reference)
// C++

// thread t6([](string name, int score) { ... }, "Alice", 95);
// thread t7(addValue, ref(number), 5);
// Tham trị: Các đối số truyền vào luồng theo mặc định sẽ được sao chép (copy).

// Tham chiếu: Nếu muốn thay đổi trực tiếp biến của luồng chính, bạn không thể truyền biến nguyên thủy trực tiếp mà bắt buộc phải bọc nó qua std::ref() (hoặc std::cref cho tham chiếu hằng). Điều này giúp trình biên dịch hiểu rằng bạn đang truyền một tham chiếu an toàn, tránh việc sao chép vùng nhớ không cần thiết.

// 3. Luồng nền độc lập (.detach())
// C++

// thread t5(backgroundTask);
// t5.detach();
// .join(): Chặn luồng hiện tại (luồng chính) và đợi luồng con chạy xong.

// .detach(): Tách rời vòng đời của luồng con khỏi đối tượng std::thread quản lý nó. Luồng con sẽ chạy hoàn toàn độc lập ngầm dưới nền.

// Lưu ý: Khi sử dụng detach, bạn phải tự đảm bảo rằng tài nguyên (biến, bộ nhớ, đối tượng) mà luồng nền truy cập vẫn còn tồn tại trong suốt thời gian nó chạy, nếu không chương trình sẽ bị lỗi phân đoạn bộ nhớ (segmentation fault). Trong ví dụ của bạn, lệnh this_thread::sleep_for(chrono::seconds(2)); ở cuối hàm main giữ cho chương trình chính sống đủ lâu để luồng t5 hoàn thành công việc của nó.
