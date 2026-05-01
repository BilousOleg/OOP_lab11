#pragma once
#include <vector>
#include <list>
#include <set>
#include "Student.h"
#include "Subject.h"
#include "Group.h"
#include "GradeBook.h"

class University {
private:
	std::vector<Student> students;
	std::list<Subject> subjects;
	std::set<Group> groups;
	std::map<std::string, int> studentToGroup; // Додаткове поле для того, щоб хоча б якось через нього зв'язати студентів та групи (словник)
	GradeBook gradeBook;
public:
	void addStudent(const Student& student);
	void removeStudent(const std::string& studentId);
	void addSubject(const Subject& subject);
	void removeSubject(const std::string& subjectName);
	void addGroup(const Group& group);
	void addStudentToGroup(const std::string& studentId, int groupNumber); // Додатковий метод для того, щоб хоча б якось зв'язати студентів та групи
	void addGrade(const std::string& studentId, const std::string& subject, int grade);
	void printStudents() const;
	void printSubjects() const;
	void printGroups() const;
	void printStudentGrades(const std::string& studentId) const;
	void printStudentInfo(const std::string& studentId) const;
};