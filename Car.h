#pragma once

#include <string>

class Car {
private:
    std::string make_;
    std::string model_;
    std::string category_;
    std::string age_;

public:
    Car();
    Car(const std::string& make, const std::string& model, const std::string& category, const std::string& age);

    void setMake(const std::string& make);
    const std::string& getMake() const;

    void setModel(const std::string& model);
    const std::string& getModel() const;

    void setCategory(const std::string& category);
    const std::string& getCategory() const;

    void setAge(const std::string& age);
    const std::string& getAge() const;
};
