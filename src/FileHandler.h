#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include <string>
#include <vector>
#include "Student.h"

class FileHandler {
public:
    // Method to load student records from a file
    static std::vector<Student> loadRecords(const std::string& filename);

    // Method to save student records to a file
    static void saveRecords(const std::vector<Student>& students, const std::string& filename);
};

#endif // FILEHANDLER_H