#include <iostream>
#include <string>

// ====================================================
// 1. Exact Match (Simple Deduction)
// ====================================================
template <typename T>
void exactMatch(T value)
{
    std::cout << "[Exact Match] T = " << typeid(T).name() << ", value = "
              << value << std::endl;
}

// ====================================================
// 2. References and cv-qualifiers
// ====================================================
template <typename T>
void refQualifier(T &value)
{
    std::cout << "[Ref Qualifier] T = " << typeid(T).name() << ", value = "
              << value << std::endl;
}

// ====================================================
// 3. Const Reference
// ====================================================
template <typename T>
void constRef(const T &value)
{
    std::cout << "[Const Ref] T = " << typeid(T).name() << ", value = "
              << value << std::endl;
}

// ====================================================
// 4. Pointers
// ====================================================
template <typename T>
void pointerParam(T *ptr)
{
    std::cout << "[Pointer] T = " << typeid(T).name()
              << ", *ptr = " << *ptr << std::endl;
}

// ====================================================
// 5. Arrays and Functions Decay
// ====================================================
template <typename T>
void decay(T value)
{
    std::cout << "[Decay] T = " << typeid(T).name() << std::endl;
}

template <typename T>
void preserve(T &value)
{
    std::cout << "[Preserve] T = " << typeid(T).name() << std::endl;
}

// ====================================================
// 6. Universal (Forwarding) References
// ====================================================
template <typename T>
void forwarding(T &&value)
{
    std::cout << "[Forwarding] T = " << typeid(T).name() << ", value = "
              << value << std::endl;
}

// ====================================================
// 7. Explicit Template Arguments
// ====================================================
template <typename T>
void explicitArg(T value)
{
    std::cout << "[Explicit] T = " << typeid(T).name() << ", value = "
              << value << std::endl;
}

// ====================================================
// 8. Non-type Template Parameters
// ====================================================
template <int N>
void arrayWithSize()
{
    int arr[N];
    std::cout << "[Non-type Param] Array of size " << N << " created." << std::endl;
}

// ====================================================
// Main
// ====================================================
int main()
{
    std::cout << "========== Template Type Deduction Examples ==========\n";

    // 1. Exact Match
    exactMatch(42);
    exactMatch(3.14159);

    // 2. References and cv-qualifiers
    int x = 100;
    const int y = 200;
    refQualifier(x);
    refQualifier(y);

    // 3. Const Reference
    constRef(x);
    constRef(y);

    // 4. Pointers
    int a = 10;
    const int b = 20;
    pointerParam(&a);
    pointerParam(&b);

    // 5. Arrays and Functions Decay
    int numbers[4] = {1, 2, 3, 4};
    decay(numbers);    // array decays to pointer
    preserve(numbers); // preserves array type

    // 6. Forwarding References
    forwarding(x);   // lvalue → T = int&
    forwarding(500); // rvalue → T = int
    forwarding(y);   // const lvalue → T = const int&

    // 7. Explicit Template Arguments
    explicitArg<double>(7); // Force T = double

    // 8. Non-type Template Parameters
    arrayWithSize<5>();
    arrayWithSize<10>();

    return 0;
}

// 1. Các trường hợp suy diễn kiểu Template cốt lõi
// Trường hợp 1: Tham số truyền vào dạng giá trị thông thường (exactMatch, explicitArg, decay)
// C++

// template <typename T>
// void exactMatch(T value);
// Khi tham số hàm không phải là tham chiếu hay con trỏ, quy tắc phân rã (decay) sẽ được áp dụng:

// Các vòng loại bỏ const/volatile bị loại bỏ (ví dụ: truyền const int vào thì T chỉ là int).

// Mảng (array) phân rã thành con trỏ trỏ tới phần tử đầu tiên.

// Hàm (function) phân rã thành con trỏ hàm.

// Trường hợp 2: Tham số truyền vào dạng tham chiếu T& (refQualifier, preserve)
// C++

// template <typename T>
// void refQualifier(T& value);
// Nếu đối số truyền vào là một lvalue, T được suy diễn khớp với kiểu của đối số, giữ nguyên các thuộc tính const hoặc volatile.

// Trường hợp 3: Tham số truyền vào dạng tham chiếu hằng const T& (constRef)
// C++

// template <typename T>
// void constRef(const T& value);
// T sẽ không mang bộ phận const (vì nó đã nằm ở phần định nghĩa tham số const T&). Trình biên dịch suy diễn T gọn gàng nhất có thể.

// Trường hợp 4: Tham số truyền vào dạng con trỏ T* (pointerParam)
// C++

// template <typename T>
// void pointerParam(T* ptr);
// Trình biên dịch nhìn vào địa chỉ truyền vào để tách bỏ dấu sao (*), suy diễn kiểu T chuẩn xác. Nếu bạn truyền địa chỉ của biến hằng (&b), T sẽ được suy diễn thành const int.

// Trường hợp 5: Mảng phân rã vs. Mảng bảo toàn
// C++

// decay(numbers);    // T suy diễn thành int* (phân rã thành con trỏ)
// preserve(numbers); // T suy diễn thành int[4] (bảo toàn kích thước mảng)
// Trường hợp 6: Universal / Forwarding References T&& (forwarding)
// C++

// template <typename T>
// void forwarding(T&& value);
// Đây là trường hợp đặc biệt (áp dụng công thức Reference Collapsing):

// Truyền vào lvalue (như biến x hoặc y): T suy diễn thành tham chiếu lvalue (int& hoặc const int&).

// Truyền vào rvalue (như hằng số 500): T suy diễn thành kiểu giá trị thuần túy (int).

// Trường hợp 7 & 8: Tường minh kiểu và Tham số Template không phải kiểu
// C++

// explicitArg<double>(7); // T bị ép buộc nhận kiểu double, bỏ qua suy diễn tự động
// arrayWithSize<5>();
