#include <iostream>
#include <cstring>
using namespace std;

struct Student
{
    char name[50];
    int age;
};

int main()
{
    int *ptr = new int; // Allocates memory for one int
    *ptr = 100;         // Assign value

    cout << "Value: " << *ptr << endl;

    delete ptr;    // Deallocate memory
    ptr = nullptr; // initialize to avoid a dangling pointer

    int size;
    cout << "Enter array size: ";
    cin >> size;

    int *arr = new int[size]; // Dynamic array allocation

    for (int i = 0; i < size; ++i)
    {
        arr[i] = i + 1;
    }

    cout << "Array elements: ";
    for (int i = 0; i < size; ++i)
    {
        cout << arr[i] << " ";
    }

    delete[] arr; // Deallocate array memory
    arr = nullptr;

    Student *ptrS = new Student; // Dynamic structure allocation

    strcpy_s(ptrS->name, "John Doe");
    ptrS->age = 21;

    cout << "Student Name: " << ptrS->name << endl;
    cout << "Student Age: " << ptrS->age << endl;

    delete ptrS; // Deallocate memory
    ptrS = nullptr;

    return 0;
}

// Đoạn code bạn cung cấp minh họa một kỹ thuật cực kỳ quan trọng trong C++: Cấp phát bộ nhớ động (Dynamic Memory Allocation) sử dụng toán tử new và delete.

// Khác với các biến thông thường hay mảng tĩnh được lưu trên vùng nhớ Stack (tự động bị hủy khi ra khỏi hàm), bộ nhớ động được cấp phát trên vùng nhớ Heap. Nó tồn tại cho đến khi bạn chủ động xóa nó đi.

// 1. Cấp phát cho biến đơn
// C++

// int* ptr = new int;     // Cấp phát
// *ptr = 100;             // Gán giá trị
// ...
// delete ptr;             // Hủy bộ nhớ
// ptr = nullptr;          // Trỏ về rỗng
// new int: Yêu cầu hệ điều hành tìm một ô nhớ trống trên Heap đủ chứa 1 số nguyên và trả về địa chỉ của ô nhớ đó cho con trỏ ptr.

// delete ptr: Giải phóng vùng nhớ mà ptr đang trỏ tới để hệ thống tái sử dụng.

// ptr = nullptr: Gán con trỏ bằng nullptr (tương đương 0) ngay sau khi xóa là một thói quen tốt để tránh con trỏ bị treo (dangling pointer) - tức là trỏ vào một địa chỉ đã bị thu hồi.

// 2. Cấp phát cho mảng động
// C++

// int* arr = new int[size];   // Cấp phát mảng kích thước linh hoạt
// ...
// delete[] arr;               // Hủy mảng
// arr = nullptr;
// Kích thước mảng không cần cố định từ trước mà có thể nhập vào từ bàn phím lúc chạy chương trình (cin >> size).

// Lưu ý quan trọng: Khi cấp phát mảng bằng new[], bạn bắt buộc phải dùng delete[] (có cặp ngoặc vuông) để chương trình giải phóng toàn bộ các phần tử của mảng. Nếu chỉ dùng delete arr, nó sẽ chỉ giải phóng phần tử đầu tiên, gây rò rỉ bộ nhớ (memory leak).

// 3. Cấp phát động cho Struct
// C++

// Student* ptrS = new Student;  // Cấp phát struct trên Heap
// ...
// delete ptrS;                  // Hủy bộ nhớ struct
// ptrS = nullptr;
// Tương tự như biến đơn, bạn dùng new để tạo một khối struct trên vùng nhớ Heap.

// Truy cập các thuộc tính thông qua con trỏ phải dùng toán tử mũi tên -> (như ptrS->name và ptrS->age).

// Khi không còn sử dụng, gọi delete ptrS để dọn dẹp toàn bộ không gian của struct này.
