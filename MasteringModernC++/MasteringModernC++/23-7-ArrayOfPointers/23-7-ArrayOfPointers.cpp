#include <iostream>
using namespace std;

int main()
{
    int a = 5, b = 10, c = 15;
    int *ptrArray[3] = {&a, &b, &c};

    for (int i = 0; i < 3; ++i)
    {
        cout << "Value at ptrArray[" << i << "] = " << *ptrArray[i] << endl;
    }

    return 0;
}

// Value at ptrArray[0] = 5
// Value at ptrArray[1] = 10
// Value at ptrArray[2] = 15

// 1. int* ptrArray[3] là gì?
// Đây là mảng chứa các con trỏ (Array of Pointers):

// ptrArray là một mảng gồm 3 phần tử.

// Mỗi phần tử bên trong mảng này không phải là một số nguyên bình thường, mà là một con trỏ (có kiểu int*), chuyên đi lưu trữ địa chỉ của các số nguyên.

// 2. Khởi tạo mảng con trỏ
// C++

// int* ptrArray[3] = { &a, &b, &c };
// Phần tử thứ nhất (ptrArray[0]) lưu địa chỉ của biến a (&a).

// Phần tử thứ hai (ptrArray[1]) lưu địa chỉ của biến b (&b).

// Phần tử thứ ba (ptrArray[2]) lưu địa chỉ của biến c (&c).
