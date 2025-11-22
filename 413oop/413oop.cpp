#include <iostream>
#include <string>

class Student {
protected:
    std::string name;
    int age;
    std::string university;
    std::string specialty;

public:
    Student(const std::string& name, int age, const std::string& university, const std::string& specialty)
        : name(name), age(age), university(university), specialty(specialty) {
    }

    virtual void displayInfo() const {
        std::cout << "Студент: " << name << "\n"
            << "Возраст: " << age << "\n"
            << "Университет: " << university << "\n"
            << "Специальность: " << specialty << std::endl;
    }

    virtual ~Student() = default;
};

class Aspirant : public Student {
private:
    std::string thesisTopic;

public:
    Aspirant(const std::string& name, int age, const std::string& university,
        const std::string& specialty, const std::string& thesisTopic)
        : Student(name, age, university, specialty), thesisTopic(thesisTopic) {
    }

    void displayInfo() const override {
        Student::displayInfo();
        std::cout << "Тема кандидатской работы: " << thesisTopic << std::endl;
    }
};

int main() {
    setlocale(LC_ALL, "rus");
    Student student("Иван Иванов", 20, "МГУ", "Прикладная математика");
    Aspirant aspirant("Петр Петров", 25, "СПбГУ", "Физика", "Квантовая теория поля");

    student.displayInfo();
    std::cout << std::endl;
    aspirant.displayInfo();

    return 0;
}
