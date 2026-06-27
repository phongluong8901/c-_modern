#include <iostream>
using namespace std;

int main()
{
    // Declare and initialize a local array
    int numbers[] = {10, 20, 30, 40, 50};

    // Declare a pointer and initialize it to the start of the array
    int *ptr = numbers;

    cout << "Initial pointer location: " << ptr << endl;
    cout << "Value at ptr: " << *ptr << endl
         << endl;

    // Move pointer to the next element (pointer arithmetic: ptr++)
    ptr++;
    cout << "After ptr++:" << endl;
    cout << "Pointer location: " << ptr << endl;
    cout << "Value at ptr: " << *ptr << endl
         << endl;

    // Move pointer forward by 2 positions (ptr += 2)
    ptr += 2;
    cout << "After ptr += 2:" << endl;
    cout << "Pointer location: " << ptr << endl;
    cout << "Value at ptr: " << *ptr << endl
         << endl;

    // Access elements using pointer + index notation
    cout << "Accessing elements using *(numbers + index):" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Element " << i << ": " << *(numbers + i) << endl;
    }

    return 0;
}

//
// Initial pointer location: 0x6ffdf0
// Value at ptr: 10

// After ptr++:
// Pointer location: 0x6ffdf4
// Value at ptr: 20

// After ptr += 2:
// Pointer location: 0x6ffdfc
// Value at ptr: 40

// Accessing elements using *(numbers + index):
// Element 0: 10
// Element 1: 20
// Element 2: 30
// Element 3: 40
// Element 4: 50

//--- int* ptr = &numbers[0];
// int* ptr = numbers; khong phai aray nen chi tro vao 10

//--- ptr++
// ptr++ là thao tác tăng địa chỉ của con trỏ lên 1 đơn vị bộ nhớ (pointer arithmetic).

// Khi bạn thực hiện lệnh này, máy tính sẽ không chỉ đơn giản cộng thêm 1 vào địa chỉ (ví dụ từ 0x6ffdf0 lên 0x6ffdf1). Thay vào đó, nó sẽ tự động tính toán dựa trên kiểu dữ liệu của con trỏ:

// Vì ptr là con trỏ kiểu int (chiếm 4 byte), khi bạn tăng ptr++, địa chỉ sẽ tự động nhảy một khoảng cách bằng kích thước của 1 số nguyên.

// Ví dụ: Nếu ptr đang trỏ ở địa chỉ 0x6ffdf0, sau lệnh ptr++, nó sẽ trỏ tới địa chỉ 0x6ffdf4 (nhảy đúng 4 byte).
