#include <iostream>
#include "Group.h"

Group::Group(int gNumber, const std::string& f) : groupNumber(gNumber), faculty(f) {}

bool Group::operator<(const Group& other) const {
	return this->groupNumber < other.groupNumber;
}

void Group::print() const {
	std::cout << "[Group]: " << this->groupNumber << " | " << this->faculty << " | " << std::endl;
}

int Group::getGroupNumber() const {
	return this->groupNumber;
}

std::string Group::getFaculty() const {
	return this->faculty;
}