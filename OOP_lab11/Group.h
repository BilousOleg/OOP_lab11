#pragma once
#include <string>
#include <vector>

class Group {
private:
	int groupNumber;
	std::string faculty;
public:
	Group(int gNumber, const std::string& f);
	bool operator<(const Group& other) const;
	void print() const;
	int getGroupNumber() const;
	std::string getFaculty() const;
};