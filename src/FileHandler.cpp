#include "FileHandler.h"
#include <fstream>
#include <iostream>
#include <vector>
#include "Student.h"

void FileHandler::saveRecords(const std::vector<Student>& students, const std::string& filename) {
    std::ofstream outFile(filename);
    if (!outFile) {
        std::cerr << "Error opening file for writing: " << filename << std::endl;
        return;
    }

    for (const auto& student : students) {
        outFile << student << std::endl;
    }

    outFile.close();
    std::cout << "Records saved to " << filename << " successfully!" << std::endl;
}

std::vector<Student> FileHandler::loadRecords(const std::string& filename) {
    std::vector<Student> students;
    std::ifstream inFile(filename);
    if (!inFile) {
        std::cerr << "Error opening file for reading: " << filename << std::endl;
        std::cerr << "Creating new file..." << std::endl;
        return students;
    }

    Student student;
    while (inFile >> student) {
        students.push_back(student);
    }

    inFile.close();
    std::cout << "Loaded " << students.size() << " records from " << filename << std::endl;
    return students;
}