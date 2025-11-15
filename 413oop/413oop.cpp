#include <iostream>
#include <string>
#include <vector>

class Book {
private:
    std::string author;
    std::string title;
    std::string publisher;
    int year;
    int pages;

public:
    explicit Book(const std::string& author,
        const std::string& title,
        const std::string& publisher,
        int year,
        int pages)
        : author(author), title(title), publisher(publisher), year(year), pages(pages) {
    }
    const std::string& getAuthor() const { return author; }
    const std::string& getTitle() const { return title; }
    const std::string& getPublisher() const { return publisher; }
    int getYear() const { return year; }
    int getPages() const { return pages; }

    void print() const {
        std::cout << "Автор: " << author
            << ", Название: " << title
            << ", Издательство: " << publisher
            << ", Год: " << year
            << ", Страниц: " << pages << '\n';
    }
};

void printBooksByAuthor(const std::vector<Book>& books, const std::string& author) {
    std::cout << "Книги автора "" << author << "":\n";
    for (const auto& book : books) {
        if (book.getAuthor() == author) {
            book.print();
        }
    }
}
void printBooksByPublisher(const std::vector<Book>& books, const std::string& publisher) {
    std::cout << "Книги издательства "" << publisher << "":\n";
    for (const auto& book : books) {
        if (book.getPublisher() == publisher) {
            book.print();
        }
    }
}
void printBooksAfterYear(const std::vector<Book>& books, int year) {
    std::cout << "Книги, выпущенные после " << year << " года:\n";
    for (const auto& book : books) {
        if (book.getYear() > year) {
            book.print();
        }
    }
}
int main() {
    setlocale(LC_ALL, "rus");
    std::vector<Book> books = {
        Book("Толстой Л.Н.", "Война и мир", "Эксмо", 1869, 1225),
        Book("Достоевский Ф.М.", "Преступление и наказание", "Азбука", 1866, 671),
        Book("Толстой Л.Н.", "Анна Каренина", "Эксмо", 1877, 864),
        Book("Пушкин А.С.", "Евгений Онегин", "Наука", 1833, 224),
        Book("Достоевский Ф.М.", "Идиот", "Азбука", 1869, 656)
    };
    printBooksByAuthor(books, "Толстой Л.Н.");
    std::cout << '\n';

    printBooksByPublisher(books, "Азбука");
    std::cout << '\n';

    printBooksAfterYear(books, 1868);
    std::cout << '\n';

    return 0;
}