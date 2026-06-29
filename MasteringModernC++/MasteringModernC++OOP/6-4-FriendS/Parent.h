#pragma once
#include <string>
using namespace std;

class Parent
{
private:
    string secret = "ParentSecret";

    // Declare only Child as a friend
    friend class Child;
};

//
// Ý nghĩa: Lớp Parent tuyên bố Child là "bạn". Do đó, các phương thức bên trong lớp Child (như hàm reveal) được toàn quyền truy cập các thuộc tính private (như secret) của đối tượng Parent.
