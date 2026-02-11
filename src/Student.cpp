#include "Student.h"
#include <iostream>
#include <string>
#include <iomanip>

Student::Student() : rollNumber(0), studentName(""), grade(0.0) {}

Student::Student(int roll, const std::string& name, float grade) 
    : rollNumber(roll), studentName(name), grade(grade) {}

void Student::setRollNumber(int roll) {
    rollNumber = roll;
}

int Student::getRollNumber() const {
    return rollNumber;
}

void Student::setName(const std::string& name) {
    studentName = name;
}

std::string Student::getName() const {
    return studentName;
}

void Student::setGrade(float grade) {
    this->grade = grade;
}

float Student::getGrade() const {
    return grade;
}

void Student::displayInfo() const {
    std::cout << std::left << std::setw(10) << rollNumber 
              << std::setw(20) << studentName 
              << std::fixed << std::setprecision(2) << grade << std::endl;
}

// File I/O operators
std::ostream& operator<<(std::ostream& os, const Student& student) {
    os << student.rollNumber << " " << student.studentName << " " << student.grade;
    return os;
}

std::istream& operator>>(std::istream& is, Student& student) {
    is >> student.rollNumber >> student.studentName >> student.grade;
    return is;
}