#include <iostream>
#include "Student.h"

Student::Student(const std::string& fName, const std::string& lName, std::string id, double gpa)
	: firstName(fName), lastName(lName), id(id), GPA(gpa) {}

void Student::print() const {
	std::cout << "[Student]: " << this->firstName << " " << this->lastName << " " << this->id << " | " << this->GPA << " |" << std::endl;
}

std::string Student::getFirstName() const {
	return this->firstName;
}

std::string Student::getLastName() const {
	return this->lastName;
}

std::string Student::getId() const {
	return this->id;
}

double Student::getGPA() const {
	return this->GPA;
}