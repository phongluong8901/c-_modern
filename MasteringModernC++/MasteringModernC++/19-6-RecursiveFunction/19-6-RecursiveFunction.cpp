#include <iostream>
using namespace std;

// Recursive function to calculate factorial
int factorial(int n)
{
    if (n <= 1)
    {
        return 1; // Base case
    }
    return n * factorial(n - 1); // Recursive case
}

int main()
{
    int num = 5;

    cout << "Factorial of " << num << " is: " << factorial(num) << endl;

    return 0;
}

// Hai phần bắt buộc của một hàm đệ quyĐể hàm đệ quy không bị lặp vô hạn (làm tràn bộ nhớ stack), nó bắt buộc phải có 2 phần:Điểm dừng (Base case):C++if (n <= 1) {
//     return 1;
// }
// Đây là điều kiện để hàm ngừng gọi lại chính nó. Khi $n = 1$ hoặc $n = 0$, giai thừa bằng $1$ và hàm sẽ trả về giá trị trực tiếp.Bước đệ quy (Recursive case):C++return n * factorial(n - 1);
// Đây là đoạn hàm tự gọi chính nó với một đầu vào nhỏ hơn ($n - 1$).Cơ chế chương trình chạy với factorial(5)Lần 1: factorial(5) gọi 5 * factorial(4) $\rightarrow$ chờ kết quả.Lần 2: factorial(4) gọi 4 * factorial(3) $\rightarrow$ chờ kết quả.Lần 3: factorial(3) gọi 3 * factorial(2) $\rightarrow$ chờ kết quả.Lần 4: factorial(2) gọi 2 * factorial(1) $\rightarrow$ chờ kết quả.Lần 5: factorial(1) gặp điểm dừng, trả về 1.Sau đó, máy tính tính ngược lại từ dưới lên:factorial(2) = $2 \times 1 = 2$factorial(3) = $3 \times 2 = 6$factorial(4) = $4 \times 6 = 24$factorial(5) = $5 \times 24 = 120$Kết quả cuối cùng in ra màn hình là 120.