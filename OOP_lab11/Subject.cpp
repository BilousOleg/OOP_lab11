#include <iostream>
#include "Subject.h"

Subject::Subject(const std::string& n, double h) : name(n), hours(h) {}

void Subject::print() const {
	std::cout << "[Subject]: " << this->name << " | " << this->hours << " hours" << std::endl;
}

std::string Subject::getName() const {
	return this->name;
}

double Subject::getHours() const {
	return this->hours;
}