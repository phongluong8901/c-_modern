
#include <iostream>
#include <vector>
#include <algorithm>
#include <execution>
#include <chrono>
#include <numeric> // for std::iota
#include <random>

int main()
{
    // Create a large vector of numbers [1..3,000,000]
    std::vector<int> data(5'000'000);
    std::iota(data.begin(), data.end(), 1);

    // 1. Sequential Execution (default)
    auto seqData = data;
    auto start = std::chrono::high_resolution_clock::now();

    std::transform(std::execution::seq, seqData.begin(), seqData.end(),
                   seqData.begin(),
                   [](int n)
                   { return n * 2; });

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> seqTime = end - start;

    std::cout << "Sequential transform completed in: " << seqTime.count() << " seconds\n";

    // 2. Parallel Execution
    auto parData = data;
    start = std::chrono::high_resolution_clock::now();

    std::transform(std::execution::par, parData.begin(), parData.end(), parData.begin(),
                   [](int n)
                   { return n * 2; });

    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> parTime = end - start;

    std::cout << "Parallel transform completed in: " << parTime.count() << " seconds\n";

    // 3. Parallel + Vectorized Execution
    auto parUnseqData = data;
    start = std::chrono::high_resolution_clock::now();

    std::transform(std::execution::par_unseq, parUnseqData.begin(), parUnseqData.end(), parUnseqData.begin(),
                   [](int n)
                   { return n * 2; });

    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> parUnseqTime = end - start;

    std::cout << "Parallel + Vectorized transform completed in: " << parUnseqTime.count() << " seconds\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một tính năng cực kỳ mạnh mẽ được giới thiệu từ C++17: Execution Policies (Chính sách thực thi) trong Thư viện Mẫu Chuẩn (STL). Nó cho phép bạn dễ dàng áp dụng tính toán song song (parallelism) và vector hóa (vectorization) vào các thuật toán chuẩn mà không cần viết các luồng (threads) thủ công.

// Dưới đây là giải thích chi tiết từng chính sách thực thi có trong mã:

// 1. Sequential Execution (std::execution::seq)
// C++

// std::transform(std::execution::seq, seqData.begin(), seqData.end(), seqData.begin(), [](int n) { return n * 2; });
// Cơ chế: Thuật toán chạy tuần tự, từng phần tử một từ đầu đến cuối trên một luồng (thread) duy nhất.

// Đặc điểm: Giống hệt như cách gọi thuật toán không truyền chính sách. Nó an toàn tuyệt đối trước các điều kiện tranh chấp dữ liệu (data races) nhưng sẽ mất nhiều thời gian nhất khi xử lý mảng dữ liệu khổng lồ (5 triệu phần tử).

// 2. Parallel Execution (std::execution::par)
// C++

// std::transform(std::execution::par, parData.begin(), parData.end(), parData.begin(), [](int n) { return n * 2; });
// Cơ chế: Yêu cầu trình biên dịch chia nhỏ mảng dữ liệu ra thành các phần và giao cho nhiều luồng (threads) khác nhau trên CPU cùng xử lý song song.

// Đặc điểm: Tận dụng được sức mạnh của phần cứng đa nhân (multi-core). Thời gian hoàn thành sẽ giảm đi đáng kể so với chạy tuần tự. Tuy nhiên, bạn phải đảm bảo các hàm/lambda truyền vào không làm thay đổi trạng thái chung gây tranh chấp bộ nhớ.

// 3. Parallel and Vectorized Execution (std::execution::par_unseq)
// C++

// std::transform(std::execution::par_unseq, parUnseqData.begin(), parUnseqData.end(), parUnseqData.begin(), [](int n) { return n * 2; });
// Cơ chế: Kết hợp cả hai hình thức tối ưu cấp độ cao:

// Song song (Parallel): Chia việc cho nhiều nhân CPU (luồng) cùng làm.

// Không tuần tự / Vector hóa (Unsequenced / Vectorization): Cho phép CPU sử dụng các tập lệnh phần cứng đặc biệt (như AVX, SSE) để nạp nhiều dữ liệu liên tiếp vào một thanh ghi và thực hiện phép nhân n * 2 trên nhiều phần tử cùng một xung nhịp.

// Đặc điểm: Đây là chế độ đạt hiệu suất thực thi nhanh nhất. Trình biên dịch có quyền tự do sắp xếp lại, trộn lẫn hoặc thực hiện các lệnh đơn lẻ đồng thời để tối ưu hóa triệt để băng thông của bộ nhớ RAM và CPU.
