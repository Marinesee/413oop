#include <iostream>
#include <string>
#include <vector>

class Passport {
protected:
    std::string surname;
    std::string name;
    std::string patronymic;
    std::string dateOfBirth;     
    std::string passportNumber;
    std::string issuedBy;     
    std::string issueDate;

public:
    Passport(const std::string& surname,
        const std::string& name,
        const std::string& patronymic,
        const std::string& dateOfBirth,
        const std::string& passportNumber,
        const std::string& issuedBy,
        const std::string& issueDate)
        : surname(surname), name(name), patronymic(patronymic),
        dateOfBirth(dateOfBirth), passportNumber(passportNumber),
        issuedBy(issuedBy), issueDate(issueDate) {
    }

    virtual void displayInfo() const {
        std::cout << "Паспорт гражданина России:\n"
            << "Фамилия: " << surname << "\n"
            << "Имя: " << name << "\n"
            << "Отчество: " << patronymic << "\n"
            << "Дата рождения: " << dateOfBirth << "\n"
            << "Номер паспорта: " << passportNumber << "\n"
            << "Кем выдан: " << issuedBy << "\n"
            << "Дата выдачи: " << issueDate << "\n";
    }

    virtual ~Passport() = default;
};

class ForeignPassport : public Passport {
private:
    std::string foreignPassportNumber;
    std::vector<std::string> visas; 

public:
    ForeignPassport(const std::string& surname,
        const std::string& name,
        const std::string& patronymic,
        const std::string& dateOfBirth,
        const std::string& passportNumber,
        const std::string& issuedBy,
        const std::string& issueDate,
        const std::string& foreignPassportNumber)
        : Passport(surname, name, patronymic, dateOfBirth, passportNumber, issuedBy, issueDate),
        foreignPassportNumber(foreignPassportNumber) {
    }

    void addVisa(const std::string& visa) {
        visas.push_back(visa);
    }

    void displayInfo() const override {
        Passport::displayInfo();
        std::cout << "Номер заграничного паспорта: " << foreignPassportNumber << "\n";

        if (!visas.empty()) {
            std::cout << "Визы:\n";
            for (const auto& visa : visas) {
                std::cout << "- " << visa << "\n";
            }
        }
        else {
            std::cout << "Виз нет\n";
        }
    }
};

int main() {
    setlocale(LC_ALL, "rus");
    Passport p("Иванов", "Иван", "Иванович", "15.05.1985", "КВ123456", "УМВД города Тюмени", "01.06.2005");
    p.displayInfo();

    std::cout << "\n-----------------\n\n";

    ForeignPassport fp("Петров", "Пётр", "Петрович", "20.08.1990", "КВ654321", "УМВД города Омска", "10.07.2010", "Z12345678");
    fp.addVisa("Виза США");
    fp.addVisa("Виза США");
    fp.displayInfo();

    return 0;
}
