#include <iostream>
using namespace std;

int main()
{
    // Step 1: Declare a normal integer variable
    int num = 25;

    // Step 2: Declare a pointer to int
    int *ptr;

    // Step 3: Initialize the pointer with the address of 'num'
    ptr = &num;

    // Step 4: Print the address of 'num'
    cout << "Address of num: " << &num << endl;

    // Step 5: Print the value stored in the pointer (which is the address of 'num')
    cout << "Value stored in ptr (address of num): " << ptr << endl;

    // Step 6: Dereference the pointer to get the value at that memory location
    cout << "Value pointed to by ptr: " << *ptr << endl;

    // Step 7: Modify the value of 'num' through the pointer
    *ptr = 50;

    // Step 8: Show that the original variable's value is changed
    cout << "Modified value of num: " << num << endl;

    return 0;
}

//
// Address of num: 0x6ffdf4
// Value stored in ptr (address of num): 0x6ffdf4
// Value pointed to by ptr: 25
// Modified value of num: 50

//---
// int* ptr;      // 1. Khai báo một con trỏ tên là ptr (có thể chứa địa chỉ của một số nguyên).
// ptr = &num;    // 2. Gán địa chỉ của biến num cho con trỏ ptr.
// ptr: Đại diện cho địa chỉ mà nó đang nắm giữ.
//*ptr: value tai dia chi

// &num: Là địa chỉ của biến num.

// Do đó, ptr = &num; là hoàn toàn hợp lệ vì cả hai vế đều là địa chỉ.
