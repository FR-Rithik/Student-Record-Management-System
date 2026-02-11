#include "RecordManager.h"
#include "Student.h"
#include "FileHandler.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

RecordManager::RecordManager(const std::string& dataFile) : filename(dataFile) {
    loadFromFile();
}

void RecordManager::addStudent() {
    int roll;
    std::string name;
    float grade;
    
    std::cout << "\n--- Add New Student ---" << std::endl;
    std::cout << "Enter Roll Number: ";
    std::cin >> roll;
    
    // Check if student already exists
    if (findStudent(roll) != nullptr) {
        std::cout << "Error: Student with roll number " << roll << " already exists!" << std::endl;
        return;
    }
    
    std::cin.ignore(); // Clear the input buffer
    std::cout << "Enter Name: ";
    std::getline(std::cin, name);
    std::cout << "Enter Grade: ";
    std::cin >> grade;
    
    Student newStudent(roll, name, grade);
    addStudent(newStudent);
    std::cout << "Student added successfully!" << std::endl;
}

void RecordManager::addStudent(const Student& student) {
    students.push_back(student);
}

void RecordManager::viewStudents() const {
    if (students.empty()) {
        std::cout << "\nNo students found in the database." << std::endl;
        return;
    }
    
    std::cout << "\n--- All Students ---" << std::endl;
    displayHeader();
    
    for (const auto& student : students) {
        student.displayInfo();
    }
    std::cout << std::string(50, '-') << std::endl;
    std::cout << "Total students: " << students.size() << std::endl;
}

void RecordManager::searchStudent() const {
    int roll;
    std::cout << "\n--- Search Student ---" << std::endl;
    std::cout << "Enter Roll Number: ";
    std::cin >> roll;
    
    auto it = std::find_if(students.begin(), students.end(),
                          [roll](const Student& s) { return s.getRollNumber() == roll; });
    
    if (it != students.end()) {
        std::cout << "\nStudent found:" << std::endl;
        displayHeader();
        it->displayInfo();
        std::cout << std::string(50, '-') << std::endl;
    } else {
        std::cout << "Student with roll number " << roll << " not found." << std::endl;
    }
}

void RecordManager::modifyStudent() {
    int roll;
    std::cout << "\n--- Modify Student ---" << std::endl;
    std::cout << "Enter Roll Number: ";
    std::cin >> roll;
    
    Student* student = findStudent(roll);
    if (student == nullptr) {
        std::cout << "Student with roll number " << roll << " not found." << std::endl;
        return;
    }
    
    std::cout << "Current details:" << std::endl;
    displayHeader();
    student->displayInfo();
    std::cout << std::string(50, '-') << std::endl;
    
    std::string name;
    float grade;
    
    std::cin.ignore(); // Clear input buffer
    std::cout << "\nEnter new name: ";
    std::getline(std::cin, name);
    std::cout << "Enter new grade: ";
    std::cin >> grade;
    
    student->setName(name);
    student->setGrade(grade);
    
    std::cout << "Student details updated successfully!" << std::endl;
}

void RecordManager::deleteStudent() {
    int roll;
    std::cout << "\n--- Delete Student ---" << std::endl;
    std::cout << "Enter Roll Number: ";
    std::cin >> roll;
    
    auto it = std::find_if(students.begin(), students.end(),
                          [roll](const Student& s) { return s.getRollNumber() == roll; });
    
    if (it != students.end()) {
        std::cout << "Student to be deleted:" << std::endl;
        displayHeader();
        it->displayInfo();
        std::cout << std::string(50, '-') << std::endl;
        
        char confirm;
        std::cout << "Are you sure you want to delete this student? (y/n): ";
        std::cin >> confirm;
        
        if (confirm == 'y' || confirm == 'Y') {
            students.erase(it);
            std::cout << "Student deleted successfully!" << std::endl;
        } else {
            std::cout << "Deletion cancelled." << std::endl;
        }
    } else {
        std::cout << "Student with roll number " << roll << " not found." << std::endl;
    }
}

void RecordManager::sortStudents() {
    if (students.empty()) {
        std::cout << "No students to sort." << std::endl;
        return;
    }
    
    std::sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        return a.getRollNumber() < b.getRollNumber();
    });
    
    std::cout << "Students sorted by roll number!" << std::endl;
}

void RecordManager::loadFromFile() {
    students = FileHandler::loadRecords(filename);
}

void RecordManager::saveToFile() {
    FileHandler::saveRecords(students, filename);
}

Student* RecordManager::findStudent(int rollNumber) {
    auto it = std::find_if(students.begin(), students.end(),
                          [rollNumber](const Student& s) { return s.getRollNumber() == rollNumber; });
    return (it != students.end()) ? &(*it) : nullptr;
}

void RecordManager::displayHeader() const {
    std::cout << std::string(50, '-') << std::endl;
    std::cout << std::left << std::setw(10) << "Roll No" 
              << std::setw(20) << "Name" 
              << "Grade" << std::endl;
    std::cout << std::string(50, '-') << std::endl;
}

void RecordManager::displayMenu() const {
    std::cout << "\n========================================" << std::endl;
    std::cout << "    Student Record Management System" << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << "1. Add Student" << std::endl;
    std::cout << "2. View All Students" << std::endl;
    std::cout << "3. Search Student" << std::endl;
    std::cout << "4. Modify Student" << std::endl;
    std::cout << "5. Delete Student" << std::endl;
    std::cout << "6. Sort Students" << std::endl;
    std::cout << "7. Save to File" << std::endl;
    std::cout << "8. Exit" << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << "Enter your choice: ";
}

void RecordManager::run() {
    int choice;
    
    std::cout << "Welcome to Student Record Management System!" << std::endl;
    
    do {
        displayMenu();
        std::cin >> choice;
        
        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                viewStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                modifyStudent();
                break;
            case 5:
                deleteStudent();
                break;
            case 6:
                sortStudents();
                break;
            case 7:
                saveToFile();
                break;
            case 8:
                saveToFile(); // Auto-save on exit
                std::cout << "Thank you for using Student Record Management System!" << std::endl;
                break;
            default:
                std::cout << "Invalid choice! Please try again." << std::endl;
        }
        
        if (choice != 8) {
            std::cout << "\nPress Enter to continue...";
            std::cin.ignore();
            std::cin.get();
        }
        
    } while (choice != 8);
}