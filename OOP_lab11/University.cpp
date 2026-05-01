#include <iostream>
#include "University.h"

void University::addStudent(const Student& student) {
	this->students.push_back(student);
}

void University::removeStudent(const std::string& studentId) {
	for (auto it = this->students.begin(); it != this->students.end(); ++it) {
		if (it->getId() == studentId) {
			students.erase(it);
			break;
		}
	}
}

void University::addSubject(const Subject& subject) {
	this->subjects.push_back(subject);
}

void University::removeSubject(const std::string& subjectName) {
	for (auto it = subjects.begin(); it != subjects.end(); ++it) {
		if (it->getName() == subjectName) {
			subjects.erase(it);
			break;
		}
	}
}

void University::addGroup(const Group& group) {
	this->groups.insert(group);
}

void University::addStudentToGroup(const std::string& studentId, int groupNumber) {
	this->studentToGroup[studentId] = groupNumber;
}

void University::addGrade(const std::string& studentId, const std::string& subject, int grade) {
	this->gradeBook.addGrade(studentId, subject, grade);
}

void University::printStudents() const {
	std::cout << "[University]: Students" << std::endl;
	for (auto it = this->students.begin(); it != this->students.end(); ++it) {
		it->print();
	}
}

void University::printSubjects() const {
	std::cout << "[University]: Subjects" << std::endl;
	for (auto it = this->subjects.begin(); it != this->subjects.end(); ++it) {
		it->print();
	}
}

void University::printGroups() const {
	std::cout << "[University]: Groups" << std::endl;
	for (auto it = this->groups.begin(); it != this->groups.end(); ++it) {
		it->print();
	}
}

void University::printStudentGrades(const std::string& studentId) const {
	std::cout << "[University]: Student's grades" << std::endl;
	this->gradeBook.printGrades(studentId);
}

void University::printStudentInfo(const std::string& studentId) const {
	std::cout << "[University]: Student's info" << std::endl;
	for (auto it = this->students.begin(); it != this->students.end(); ++it) {
		if (it->getId() == studentId) {
			it->print();
			break;
		}
	}

	if (studentToGroup.contains(studentId)) {
		int currentGroup = studentToGroup.at(studentId);

		for (auto it = this->groups.begin(); it != this->groups.end(); ++it) {
			if (it->getGroupNumber() == currentGroup) {
				it->print();
				break;
			}
		}
	}

	this->printStudentGrades(studentId);
}