#pragma once
#include <string>
using namespace std;

class Book
{
private:
    string title;
    string author;
    int year;

public:
    // Default Constructor
    Book() : title(""), author(""), year(0) {}

    // Parameterized Constructor
    Book(string t, string a, int y) : title(t), author(a), year(y) {}

    // Friend function to overload << operator for output
    friend ostream &operator<<(ostream &out, const Book &b);

    // Friend function to overload >> operator for input
    friend istream &operator>>(istream &in, Book &b);
};

// 1. Thành phần private
// string title;, string author;, int year;: Đây là các biến thành viên lưu trữ thông tin của cuốn sách bao gồm tiêu đề, tác giả và năm xuất bản. Chúng được đặt ở phạm vi private để đóng gói dữ liệu, đảm bảo các phần code bên ngoài không thể trực tiếp thay đổi thông tin nếu không thông qua các phương thức hoặc hàm được cho phép.

// 2. Các hàm tạo (Constructors)
// Book() : title(""), author(""), year(0) {}: Hàm tạo mặc định, dùng để khởi tạo một đối tượng sách rỗng với các chuỗi ký tự trống và năm bằng 0.

// Book(string t, string a, int y) : title(t), author(a), year(y) {}: Hàm tạo có tham số, giúp gán nhanh giá trị tiêu đề, tác giả và năm xuất bản ngay tại thời điểm khởi tạo đối tượng sách.

// 3. Nạp chồng toán tử Nhập/Xuất bằng Hàm bạn (friend)
// Tại sao cần dùng friend? * Khi bạn muốn dùng toán tử như cout << myBook hay cin >> myBook, đối tượng nằm bên trái toán tử lần lượt là cout (thuộc ostream) và cin (thuộc istream). Do đó, các toán tử này không thể đặt bên trong lớp Book mà phải viết ở bên ngoài.

// Vì viết ở bên ngoài, các hàm này sẽ không thể truy cập trực tiếp vào các thuộc tính private (title, author, year).

// Từ khóa friend được thêm vào để cấp quyền cho các hàm bên ngoài này được truy cập trực tiếp vào vùng dữ liệu private của lớp Book.

// friend ostream& operator<<(ostream& out, const Book& b);: Khai báo hàm bạn nạp chồng toán tử xuất (<<) để in đối tượng Book ra màn hình.

// friend istream& operator>>(istream& in, Book& b);: Khai báo hàm bạn nạp chồng toán tử nhập (>>) để lấy dữ liệu từ bàn phím gán vào đối tượng Book. Lưu ý đối tượng b truyền vào không có từ khóa const vì dữ liệu của nó sẽ bị thay đổi sau khi người dùng nhập vào.
