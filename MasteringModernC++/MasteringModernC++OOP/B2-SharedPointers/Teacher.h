#pragma once
#include <string>
#include <memory>
#include "Student.h"
using namespace std;

class Teacher
{
    string name;
    shared_ptr<Student> student; // shared ownership
public:
    Teacher(const string &t, shared_ptr<Student> s);

    void introduce() const;
};

// Đoạn code bạn chia sẻ là một ví dụ trực quan và chuẩn mực về cách sử dụng std::shared_ptr (Con trỏ thông minh chia sẻ quyền sở hữu) trong C++. Nó giúp nhiều đối tượng cùng quản lý và sử dụng chung một tài nguyên mà không lo bị rò rỉ bộ nhớ hay lỗi giải phóng bộ nhớ đúp (double free).

// 1. Phân tích các lớp Student và Teacher
// Student: Lớp quản lý sinh viên đơn thuần, có thông báo lúc khởi tạo và bị hủy.

// Teacher:

// Chứa thuộc tính shared_ptr<Student> student;.

// Cả giáo viên t1 và t2 đều nắm giữ một shared_ptr trỏ tới cùng một đối tượng sinh viên s1 trên Heap. Cơ chế này cho phép chia sẻ quyền sở hữu đối tượng Student một cách an toàn.
