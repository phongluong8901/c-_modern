#include <iostream>
#include <string>

using namespace std;

// Define the Product structure
struct Product
{
    int id;
    string name;
    double price;
    bool inStock;
};

int main()
{
    // Static array of Product structures (fixed-size, 3 elements)
    Product products[3]{
        {101, "Laptop", 59999.50, true},
        {102, "Smartphone", 24999.00, true},
        {103, "Wireless Mouse", 999.99, false}};

    // Display product details using range-based for loop with structured bindings (C++17)
    cout << "Product Catalog:\n\n";
    for (const auto &product : products)
    {
        cout << "Product ID   : " << product.id << "\n"
             << "Name         : " << product.name << "\n"
             << "Price        : ?" << product.price << "\n"
             << "In Stock     : " << (product.inStock ? "Yes" : "No") << "\n"
             << "---------------------------\n";
    }

    return 0;
}

// Duyệt mảng bằng Range-based for loop
// C++

// for (const auto& product : products) { ... }
// const auto& product: Đây là cách duyệt mảng tối ưu nhất trong C++ hiện đại (như đã giải thích ở các phần trước):

// auto: Tự động nhận diện kiểu dữ liệu là Product.

// &: Tạo tham chiếu (bí danh) trỏ trực tiếp đến từng phần tử trong mảng, không tốn bộ năng lượng để copy dữ liệu.

// const: Khóa chỉ cho phép đọc dữ liệu, ngăn chặn việc vô tình làm thay đổi thông tin sản phẩm bên trong vòng lặp.
