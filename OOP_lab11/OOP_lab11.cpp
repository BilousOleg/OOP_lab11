#include <iostream>
#include "University.h"

int main()
{
    University university1;

    university1.addStudent(Student("John", "Doe", "KB 123456789", 87.4));
    university1.addStudent(Student("Jane", "Doe", "KB 987654321", 82.7));
    university1.addStudent(Student("Rupert", "Veil", "KB 43451728", 56.3));
    university1.addStudent(Student("Emma", "Smith", "KB 29568574", 56.3));

    university1.printStudents();

    std::cout << std::endl;

    university1.addSubject(Subject("OOP", 4.0));
    university1.addSubject(Subject("Math analysis", 2.66));

    university1.printSubjects();

    std::cout << std::endl;

    university1.addGroup(Group(12, "Mathematics"));
    university1.addGroup(Group(7, "History"));

    // Додатково зв'язування студентів з групами
    university1.addStudentToGroup("KB 29568574", 7);
    university1.addStudentToGroup("KB 43451728", 7);
    university1.addStudentToGroup("KB 123456789", 12);
    university1.addStudentToGroup("KB 987654321", 12);

    university1.printGroups();

    std::cout << std::endl;

    university1.addGrade("KB 29568574", "Math analysis", 92);
    university1.addGrade("KB 123456789", "OOP", 89);

    university1.printStudentGrades("KB 29568574");

    std::cout << std::endl;

    university1.printStudentGrades("KB 123456789");

    std::cout << std::endl;

    university1.printStudentInfo("KB 29568574");

    std::cout << std::endl;

    university1.removeStudent("KB 123456789");
    university1.printStudents();

    std::cout << std::endl;

    university1.removeSubject("Math analysis");
    university1.printSubjects();
}