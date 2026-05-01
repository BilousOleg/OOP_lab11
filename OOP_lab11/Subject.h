#pragma once
#include <string>

class Subject {
private:
	std::string name;
	double hours;
public:
	Subject(const std::string& n, double h);
	void print() const;
	std::string getName() const;
	double getHours() const;
};