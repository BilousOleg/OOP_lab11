#include <iostream>
#include "GradeBook.h"

void GradeBook::addGrade(const std::string& studentId, const std::string& subject, int grade) {
	this->gradeBook[studentId][subject] = {grade};
}

void GradeBook::removeGrade(const std::string& studentId, const std::string& subject) {
    if (this->gradeBook[studentId].contains(subject)) {
        this->gradeBook[studentId].erase(subject);
    }
}

void GradeBook::printGrades(const std::string& studentId) const {
    auto itStudent = gradeBook.find(studentId);

    std::cout << "[GradeBook]: " << studentId << std::endl;

    if (itStudent != gradeBook.end()) {
        std::cout << "{" << std::endl;
        for (auto it = itStudent->second.begin(); it != itStudent->second.end(); ++it) {
            std::cout << "  " << it->first << ": " << it->second << std::endl;
        }
        std::cout << "}" << std::endl;
    }
}