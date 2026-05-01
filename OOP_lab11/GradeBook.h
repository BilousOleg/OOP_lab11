#pragma once
#include <string>
#include <map>

class GradeBook {
private:
	std::map<std::string, std::map<std::string, int>> gradeBook;
public:
	void addGrade(const std::string& studentId, const std::string& subject, int grade);
	void removeGrade(const std::string& studentId, const std::string& subject);
	void printGrades(const std::string& studentId) const;
};