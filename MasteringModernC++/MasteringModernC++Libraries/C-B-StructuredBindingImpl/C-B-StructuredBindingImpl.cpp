#include <iostream>
#include <string>
#include <tuple>

// =================== Custom Type ===================
class Book {
public:
    std::string title;
    std::string author;
    double price;

    Book(std::string t, std::string a, double p)
        : title(std::move(t)), author(std::move(a)), price(p) {
    }
};

// =================== get<I>() ===================

// Non-const
template <std::size_t I>
decltype(auto) get(Book& b) {
    if constexpr (I == 0) return (b.title);
    else if constexpr (I == 1) return (b.author);
    else if constexpr (I == 2) return (b.price);
}

// Const
template <std::size_t I>
decltype(auto) get(const Book& b) {
    if constexpr (I == 0) return (b.title);
    else if constexpr (I == 1) return (b.author);
    else if constexpr (I == 2) return (b.price);
}

// rvalue (REQUIRED for value structured binding)
template <std::size_t I>
decltype(auto) get(Book&& b) {
    if constexpr (I == 0) return std::move(b.title);
    else if constexpr (I == 1) return std::move(b.author);
    else if constexpr (I == 2) return b.price;
}
// =================== tuple traits ===================
namespace std {

    template<>
    struct tuple_size<Book>
        : std::integral_constant<std::size_t, 3> {
    };

    template<>
    struct tuple_size<const Book>
        : std::integral_constant<std::size_t, 3> {
    };

    template<>
    struct tuple_element<0, Book> { using type = std::string; };

    template<>
    struct tuple_element<1, Book> { using type = std::string; };

    template<>
    struct tuple_element<2, Book> { using type = double; };

    // ---- REQUIRED FOR MSVC ----
    template<std::size_t I>
    struct tuple_element<I, const Book>
        : tuple_element<I, Book> {
    };
}

// =================== Main ===================
int main() {

    Book novel("The Great Gatsby", "F. Scott Fitzgerald", 299.50);

    // Value binding (copies)
    auto [title, author, cost] = novel;
    std::cout << "Title : " << title << "\n";
    std::cout << "Author: " << author << "\n";
    std::cout << "Price : $" << cost << "\n";

    // Reference binding (real references)
    auto& [t, a, c] = novel;
    c += 50;

    std::cout << "Title : " << t << "\n";
    std::cout << "Author: " << a << "\n";
    std::cout << "Price : $" << novel.price << "\n";
}

