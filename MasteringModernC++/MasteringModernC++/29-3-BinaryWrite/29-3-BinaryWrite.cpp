#include <iostream>
#include <fstream>
using namespace std;

struct Product
{
    int id;
    float price;
};

int main()
{
    Product p1 = {101, 49.99};

    ofstream binOut("product.bin", ios::binary);
    binOut.write((char *)&p1, sizeof(p1));
    binOut.close();

    Product p2;
    ifstream binIn("product.bin", ios::binary);
    binIn.read((char *)&p2, sizeof(p2));
    binIn.close();

    cout << "Product ID: " << p2.id << ", Price: " << p2.price << endl;

    return 0;
}

// 1. Kết quả khi chạy chương trình
// Khi bạn chạy đoạn code trên, màn hình console sẽ in ra:

// Plaintext

// Product ID: 101, Price: 49.99
// Đồng thời, chương trình sẽ tạo ra một file nhị phân tên là product.bin lưu trực tiếp các byte dữ liệu của struct p1 trên ổ cứng.

// 2. Giải thích chi tiết các thành phần
// Khai báo cấu trúc Product
// C++

// struct Product {
//     int id;
//     float price;
// };
// Kiểu dữ liệu này có tổng kích thước là 4 bytes (cho int) + 4 bytes (cho float) = 8 bytes (giả sử không có đệm bộ nhớ - padding).

// Ghi file nhị phân
// C++

// ofstream binOut("product.bin", ios::binary);
// binOut.write((char*)&p1, sizeof(p1));
// binOut.close();
// ios::binary: Mở file ở chế độ nhị phân, ép hệ điều hành không chuyển đổi các ký tự xuống dòng (như \n) và ghi nguyên bản khối byte của dữ liệu xuống ổ cứng.

// binOut.write((char*)&p1, sizeof(p1)):

// Đây là điểm cốt lõi. Hàm write cần nhận vào một con trỏ kiểu chuỗi ký tự byte (char*). Do đó, bạn cần dùng toán tử &p1 để lấy địa chỉ struct, sau đó ép kiểu thành (char*).

// sizeof(p1) cho trình biên dịch biết chính xác số lượng byte cần rút trích từ vùng nhớ của p1 để ghi vào file (là 8 bytes).
