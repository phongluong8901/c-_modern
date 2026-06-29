
#include <iostream>
#include <stack>
#include <queue>
#include <string>
#include <vector>
#include <functional> // for greater<>

using namespace std;

int main()
{
    cout << "=== Demonstrating std::stack ===\n";
    stack<int> undoSteps;

    // Simulate user actions (step IDs)
    undoSteps.push(1); // typed text
    undoSteps.push(2); // applied bold
    undoSteps.push(3); // inserted image

    cout << "Last action performed (top): " << undoSteps.top() << endl;
    undoSteps.pop(); // undo last action
    cout << "After undo, new top action: " << undoSteps.top() << endl;
    cout << "Remaining actions count: " << undoSteps.size() << "\n\n";

    // ----------------------------------------------------

    cout << "=== Demonstrating std::queue ===\n";
    queue<string> printQueue;

    // Jobs entering the printer queue
    printQueue.push("Doc_A.pdf");
    printQueue.push("Doc_B.pdf");
    printQueue.push("Doc_C.pdf");

    cout << "First job in queue: " << printQueue.front() << endl;
    cout << "Last job in queue: " << printQueue.back() << endl;

    printQueue.pop(); // first document printed
    cout << "Next job to be printed: " << printQueue.front() << endl;
    cout << "Jobs left in queue: " << printQueue.size() << "\n\n";

    // ----------------------------------------------------

    cout << "=== Demonstrating std::priority_queue (Max-Heap) ===\n";
    priority_queue<int> emergencyCases;

    // Patient priority levels (higher = more critical)
    emergencyCases.push(2); // mild
    emergencyCases.push(5); // severe
    emergencyCases.push(3); // moderate

    cout << "Treating patients by severity: ";
    while (!emergencyCases.empty())
    {
        cout << emergencyCases.top() << " "; // highest priority first
        emergencyCases.pop();
    }
    cout << "\n\n";

    // ----------------------------------------------------

    cout << "=== Demonstrating std::priority_queue (Min-Heap) ===\n";
    priority_queue<int, vector<int>, greater<int>> tasks;

    // Task deadlines (lower number = earlier deadline)
    tasks.push(7); // due in 7 days
    tasks.push(2); // due in 2 days
    tasks.push(5); // due in 5 days

    cout << "Completing tasks by earliest deadline: ";
    while (!tasks.empty())
    {
        cout << tasks.top() << " "; // smallest first
        tasks.pop();
    }
    cout << "\n\n";

    // ----------------------------------------------------

    cout << "=== Demonstrating std::priority_queue with Custom Comparator ===\n";

    struct CompareLength
    {
        bool operator()(const string &a, const string &b) const
        {
            return a.length() < b.length(); // longest string first
        }
    };

    priority_queue<string, vector<string>, CompareLength> wordQueue;
    wordQueue.push("C++");
    wordQueue.push("Programming");
    wordQueue.push("STL");

    cout << "Processing words by length (longest first): ";
    while (!wordQueue.empty())
    {
        cout << wordQueue.top() << " ";
        wordQueue.pop();
    }
    cout << "\n";

    return 0;
}

// Đoạn mã C++ bạn cung cấp minh họa rất trực quan về các bộ điều hợp vùng chứa (container adapters) và hàng đợi ưu tiên trong Thư viện Mẫu Chuẩn (STL), bao gồm stack, queue, và priority_queue.

// Dưới đây là giải thích chi tiết từng phần của mã nguồn:

// 1. std::stack (Ngăn xếp - LIFO)
// C++

// stack<int> undoSteps;
// undoSteps.push(1);
// undoSteps.pop();
// Cơ chế: Hoạt động theo nguyên tắc LIFO (Last In, First Out - Vào sau ra trước), tương tự như một chồng đĩa. Phần tử được thêm vào cuối sẽ là phần tử lấy ra đầu tiên.

// Các thao tác chính:

// push(): Thêm phần tử lên đỉnh stack.

// top(): Xem phần tử trên đỉnh mà không xóa nó.

// pop(): Lấy (xóa) phần tử khỏi đỉnh stack.

// Ứng dụng thực tế: Lịch sử "Undo/Redo" trong phần mềm, duyệt cây/đồ thị, hoặc quay lui (backtracking).

// 2. std::queue (Hàng đợi - FIFO)
// C++

// queue<string> printQueue;
// printQueue.push("Doc_A.pdf");
// printQueue.pop();
// Cơ chế: Hoạt động theo nguyên tắc FIFO (First In, First Out - Vào trước ra trước), tương tự như việc xếp hàng mua vé. Phần tử đưa vào đầu tiên sẽ được xử lý đầu tiên.

// Các thao tác chính:

// push(): Thêm phần tử vào cuối hàng đợi (phía sau).

// front(): Xem phần tử ở đầu hàng đợi.

// back(): Xem phần tử ở cuối hàng đợi.

// pop(): Lấy (xóa) phần tử ở đầu hàng đợi.

// Ứng dụng thực tế: Hàng đợi máy in, xử lý yêu cầu (request) đến server, hoặc thuật toán tìm kiếm theo chiều rộng (BFS).

// 3. std::priority_queue (Hàng đợi ưu tiên)
// Hàng đợi ưu tiên đảm bảo phần tử có độ ưu tiên cao nhất luôn nằm ở đỉnh (thông qua hàm .top()). Nó được triển khai ngầm bằng cấu trúc Heap.

// Max-Heap (Phần tử lớn nhất lên đầu)
// C++

// priority_queue<int> emergencyCases;
// Mặc định, priority_queue là một Max-Heap. Các số lớn hơn sẽ được ưu tiên xử lý trước.

// Trong ví dụ bệnh viện, mức độ nghiêm trọng 5 được đưa ra xử lý đầu tiên.

// Min-Heap (Phần tử nhỏ nhất lên đầu)
// C++

// priority_queue<int, vector<int>, greater<int>> tasks;
// Bằng cách truyền thêm vector<int> và bộ so sánh std::greater<int>, bạn đảo ngược thứ tự ưu tiên, biến nó thành Min-Heap.

// Các công việc có thời hạn ngắn nhất (2 ngày) sẽ nằm ở đỉnh để hoàn thành trước.

// Custom Comparator (Tùy biến độ ưu tiên)
// C++

// struct CompareLength {
//     bool operator()(const string& a, const string& b) const {
//         return a.length() < b.length();
//     }
// };
// priority_queue<string, vector<string>, CompareLength> wordQueue;
// Bạn có thể tự định nghĩa tiêu chí ưu tiên thông qua một Functor. Trong ví dụ này, các chuỗi có độ dài lớn nhất sẽ được trả về và xử lý trước thông qua hàm .top().
