#include <iostream>
#include <string>

class Employer {
public:
    virtual void Print() const = 0;  
    virtual ~Employer() = default;   
};

class President : public Employer {
private:
    std::string name;
    int age;
    std::string company;

public:
    President(const std::string& name, int age, const std::string& company)
        : name(name), age(age), company(company) {
    }

    void Print() const override {
        std::cout << "Президент: " << name << ", Возраст: " << age
            << ", Компания: " << company << std::endl;
    }
};

class Manager : public Employer {
private:
    std::string name;
    int departmentNumber;

public:
    Manager(const std::string& name, int departmentNumber)
        : name(name), departmentNumber(departmentNumber) {
    }

    void Print() const override {
        std::cout << "Менеджер: " << name << ", Отдел №" << departmentNumber << std::endl;
    }
};

class Worker : public Employer {
private:
    std::string name;
    std::string position;

public:
    Worker(const std::string& name, const std::string& position)
        : name(name), position(position) {
    }

    void Print() const override {
        std::cout << "Рабочий: " << name << ", Должность: " << position << std::endl;
    }
};

int main() {
    setlocale(LC_ALL, "rus");
    President pres("Иван Иванов", 55, "ООО Рога и Копыта");
    Manager mgr("Петр Петров", 3);
    Worker wkr("Сергей Сергеев", "Сварщик");

    Employer* employees[] = { &pres, &mgr, &wkr };

    for (const auto& emp : employees) {
        emp->Print();
    }

    return 0;
}
