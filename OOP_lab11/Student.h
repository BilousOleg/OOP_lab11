#pragma once
#include <string>

class Student {
private:
	std::string firstName;
	std::string lastName;
	std::string id;
	double GPA;
public:
	Student(const std::string& fName, const std::string& lName, std::string id, double gpa);
	void print() const;
	std::string getFirstName() const;
	std::string getLastName() const;
	std::string getId() const;
	double getGPA() const;
};