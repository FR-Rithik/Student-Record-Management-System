#ifndef RECORDMANAGER_H
#define RECORDMANAGER_H

#include <vector>
#include <string>
#include "Student.h"
#include "FileHandler.h"

class RecordManager {
private:
    std::vector<Student> students;
    std::string filename;

public:
    RecordManager(const std::string& dataFile = "data/students.txt");
    ~RecordManager() = default;

    // Core operations
    void addStudent();
    void addStudent(const Student& student);
    void viewStudents() const;
    void searchStudent() const;
    void modifyStudent();
    void deleteStudent();
    void sortStudents();

    // File operations
    void loadFromFile();
    void saveToFile();

    // Interactive menu methods
    void displayMenu() const;
    void run();

private:
    Student* findStudent(int rollNumber);
    void displayHeader() const;
};

#endif // RECORDMANAGER_H