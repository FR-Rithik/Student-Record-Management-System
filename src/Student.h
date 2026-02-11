#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <iostream>

class Student {
private:
    int rollNumber;
    std::string studentName;
    float grade;

public:
    // Constructors
    Student();
    Student(int roll, const std::string& name, float grade);

    // Destructor
    ~Student() = default;

    // Setters
    void setName(const std::string& name);
    void setRollNumber(int rollNumber);
    void setGrade(float grade);

    // Getters
    std::string getName() const;
    int getRollNumber() const;
    float getGrade() const;

    // Method to display student information
    void displayInfo() const;

    // Friend functions for file I/O
    friend std::ostream& operator<<(std::ostream& os, const Student& student);
    friend std::istream& operator>>(std::istream& is, Student& student);
};

#endif 