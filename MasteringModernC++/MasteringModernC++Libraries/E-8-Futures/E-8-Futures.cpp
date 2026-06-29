#include <iostream>
#include <future>
#include <thread>
#include <chrono>
#include <string>

// A function that simulates downloading a file
std::string downloadFile(const std::string &filename, int seconds)
{
    std::this_thread::sleep_for(std::chrono::seconds(seconds));
    return "Downloaded: " + filename;
}

// A function that calculates factorial (to simulate CPU-heavy task)
unsigned long long factorial(int n)
{
    unsigned long long result = 1;
    for (int i = 1; i <= n; i++)
    {
        result *= i;
        std::this_thread::sleep_for(std::chrono::milliseconds(200)); // simulate work
    }
    return result;
}

int main()
{
    std::cout << "=== Demonstrating Futures in C++ ===\n";

    // Example 1: Running a task asynchronously
    std::future<std::string> f1 = std::async(std::launch::async,
                                             downloadFile, "report.pdf", 2);

    std::cout << "Main thread: Doing something else while file is downloading...\n";

    // get() will block until the result is ready
    std::cout << f1.get() << "\n\n";

    // Example 2: Deferred execution
    std::future<unsigned long long> f2 = std::async(std::launch::deferred,
                                                    factorial, 5);

    std::cout << "Main thread: factorial(5) is deferred and will only run when we call get().\n";
    std::cout << "Factorial(5) = " << f2.get() << "\n\n";

    // Example 3: Runtime decides execution policy
    std::future<std::string> f3 = std::async(std::launch::async | std::launch::deferred,
                                             downloadFile, "image.png", 1);

    std::cout << "Main thread: Waiting for image download...\n";
    std::cout << f3.get() << "\n\n";

    // Example 4: Multiple futures running in parallel
    std::future<unsigned long long> f4 = std::async(std::launch::async, factorial, 10);
    std::future<unsigned long long> f5 = std::async(std::launch::async, factorial, 12);

    std::cout << "Main thread: Running two factorial tasks in parallel...\n";
    std::cout << "Factorial(10) = " << f4.get() << "\n";
    std::cout << "Factorial(12) = " << f5.get() << "\n";

    std::cout << "\n=== End of Futures Demo ===\n";
    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa một cách chi tiết, trực quan và thực tế về cơ chế std::future và std::async (được giới thiệu từ C++11). Đây là các công cụ hỗ trợ lập trình bất đồng bộ bậc cao, giúp bạn tách biệt luồng công việc tính toán nặng hoặc I/O khỏi luồng chính mà không cần quản lý vòng đời luồng thủ công phức tạp.

// 1. Bản chất của std::async và std::future
// std::future: Đóng vai trò là vật giữ chỗ (placeholder) cho một giá trị sẽ được tính toán hoặc trả về trong tương lai. Nó cho phép luồng chính tiếp tục thực hiện các tác vụ khác và chỉ truy xuất kết quả khi thực sự cần thiết.

// std::async: Là một hàm template khởi tạo tác vụ bất đồng bộ. Nó tự động tạo một luồng (hoặc sử dụng thread pool) để chạy hàm được truyền vào và trả về một đối tượng std::future chứa kết quả.

// 2. Các chính sách thực thi (Launch Policies)
// std::launch::async (Bất đồng bộ thực sự)
// C++

// std::future<std::string> f1 = std::async(std::launch::async, downloadFile, "report.pdf", 2);
// Trình biên dịch bắt buộc tạo ngay một luồng mới để chạy tác vụ song song với luồng hiện tại.

// Luồng chính có thể làm việc khác (như in thông báo) trong lúc tác vụ ngầm đang chạy. Khi gọi f1.get(), luồng chính sẽ bị chặn (block) nếu tác vụ chưa hoàn thành, chờ đến khi có kết quả trả về.

// std::launch::deferred (Trì hoãn thực thi)
// C++

// std::future<unsigned long long> f2 = std::async(std::launch::deferred, factorial, 5);
// Tác vụ không được chạy ngay lập tức. Nó bị trì hoãn và chỉ thực thi đồng bộ trên chính luồng gọi (luồng chính) khi bạn gọi phương thức .get() hoặc .wait().

// Điều này hữu ích khi bạn muốn đóng gói một tác vụ tính toán mà không muốn nó chiếm dụng tài nguyên CPU ngay tại thời điểm khởi tạo.

// std::launch::async | std::launch::deferred (Mặc định do Runtime quyết định)
// C++

// std::future<std::string> f3 = std::async(std::launch::async | std::launch::deferred, downloadFile, "image.png", 1);
// Đây là chính sách mặc định nếu bạn không chỉ định tường minh.

// Thư viện chuẩn sẽ tự động quyết định dựa trên tình trạng tài nguyên hệ thống (ví dụ: nếu có đủ lõi rỗi, nó sẽ chạy bất đồng bộ async; nếu hệ thống quá tải, nó sẽ trì hoãn deferred).

// 3. Xử lý tác vụ song song (Parallel Execution)
// C++

// std::future<unsigned long long> f4 = std::async(std::launch::async, factorial, 10);
// std::future<unsigned long long> f5 = std::async(std::launch::async, factorial, 12);
// Bằng cách khởi tạo nhiều đối tượng std::future với chính sách std::launch::async, các tác vụ (như tính toán giai thừa lớn) sẽ chạy đồng thời trên các luồng phần cứng khác nhau.

// Việc gọi .get() trên từng future sẽ thu thập kết quả, giúp tận dụng tối đa sức mạnh của bộ vi xử lý đa lõi (multi-core CPUs).
