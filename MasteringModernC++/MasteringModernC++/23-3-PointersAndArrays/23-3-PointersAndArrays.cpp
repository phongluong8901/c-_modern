#include <iostream>
using namespace std;

// Function to print array elements using pointer arithmetic
void printElements(int *arr, int size)
{
    cout << "Array elements accessed via pointer inside function: ";
    for (int i = 0; i < size; ++i)
    {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

int main()
{
    // Declare and initialize an array
    int arr[5] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Show base address of array
    cout << "Address of arr (arr): " << arr << endl;
    cout << "Address of arr[0]: " << &arr[0] << endl;

    // Show access using array and pointer notation
    cout << "\nAccessing elements using array notation:\n";
    for (int i = 0; i < size; ++i)
    {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    cout << "\nAccessing elements using pointer notation:\n";
    for (int i = 0; i < size; ++i)
    {
        cout << "*(arr + " << i << ") = " << *(arr + i) << endl;
    }

    // Demonstrating pointer arithmetic
    int *ptr = arr; // Pointer points to the first element

    cout << "\nPointer Arithmetic:\n";
    cout << "Initial value at ptr: " << *ptr << endl;

    ptr++; // Move to next element
    cout << "After ptr++: " << *ptr << endl;

    ptr += 2; // Move 2 elements ahead
    cout << "After ptr += 2: " << *ptr << endl;

    ptr--; // Move one element back
    cout << "After ptr--: " << *ptr << endl;

    // Reset pointer to start of array
    ptr = arr;

    // Passing array to function
    cout << "\nPassing array to function:\n";
    printElements(ptr, size);

    return 0;
}

//
// Address of arr (arr): 0x6ffdec
// Address of arr[0]: 0x6ffdec

// Accessing elements using array notation:
// arr[0] = 10
// arr[1] = 20
// arr[2] = 30
// arr[3] = 40
// arr[4] = 50

// Accessing elements using pointer notation:
// *(arr + 0) = 10
// *(arr + 1) = 20
// *(arr + 2) = 30
// *(arr + 3) = 40
// *(arr + 4) = 50

// Pointer Arithmetic:
// Initial value at ptr: 10
// After ptr++: 20
// After ptr += 2: 40
// After ptr--: 30

// Passing array to function:
// Array elements accessed via pointer inside function: 10 20 30 40 50

//---
// Trong C++, tên của một mảng (như arr) không lưu trữ toàn bộ các phần tử như bạn nghĩ. Khi bạn sử dụng tên mảng trong hầu hết các biểu thức, nó sẽ tự động chuyển đổi (decay) thành một con trỏ trỏ tới phần tử đầu tiên của mảng đó.

// Nói cách khác, arr chính là viết tắt của &arr[0].

// Khi bạn dùng cout << arr;, trình biên dịch hiểu rằng bạn đang muốn lấy địa chỉ của phần tử đầu tiên trong mảng.

// Do đó, nó in ra một chuỗi ký tự và số đại diện cho ô nhớ trong RAM (ví dụ: 0x6ffdec).

//---
// *(arr + i) và arr[i] có tương đương không?
// Có, hoàn toàn tương đương. Trong C++, arr[i] thực chất chỉ là một cách viết ngắn gọn (cú pháp đường phèn - syntactic sugar) do trình biên dịch cung cấp để che đi thao tác con trỏ bên dưới.

// Khi bạn viết arr[i], trình biên dịch sẽ tự động dịch ngầm hiểu nó thành *(arr + i). Cả hai cách viết này đều thực hiện đúng một việc:

// Lấy địa chỉ bắt đầu của mảng (arr).

// Cộng thêm i bước nhảy (mỗi bước nhảy bằng kích thước của kiểu dữ liệu, ví dụ 4 byte cho int).

// Dùng toán tử * để lấy giá trị nằm tại địa chỉ sau khi dịch chuyển.
