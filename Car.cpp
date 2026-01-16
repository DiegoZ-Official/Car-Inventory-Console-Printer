#include "Car.h"

Car::Car()
    : make_("empty"), model_("empty"), category_("empty"), age_("empty") {}

Car::Car(const std::string& make, const std::string& model, const std::string& category, const std::string& age) {
    setMake(make);
    setModel(model);
    setCategory(category);
    setAge(age);
}

void Car::setMake(const std::string& make) {
    make_ = make;
}

const std::string& Car::getMake() const {
    return make_;
}

void Car::setModel(const std::string& model) {
    model_ = model;
}

const std::string& Car::getModel() const {
    return model_;
}

void Car::setCategory(const std::string& category) {
    category_ = category;
}

const std::string& Car::getCategory() const {
    return category_;
}

void Car::setAge(const std::string& age) {
    age_ = age;
}

const std::string& Car::getAge() const {
    return age_;
}
