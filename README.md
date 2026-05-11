# Student Record Management System

This project is a Student Record Management System implemented in C++. It allows users to manage student records through a simple console interface. The system supports adding, searching, modifying, and deleting student records, as well as saving and loading records from a file.

## Project Structure

```
student-record-management
├── src
│   ├── main.cpp            # Entry point of the application
│   ├── Student.cpp         # Implementation of the Student class
│   ├── Student.h           # Header file for the Student class
│   ├── RecordManager.cpp    # Implementation of the RecordManager class
│   ├── RecordManager.h      # Header file for the RecordManager class
│   ├── FileHandler.cpp      # Implementation of the FileHandler class
│   └── FileHandler.h        # Header file for the FileHandler class
├── data
│   └── .gitkeep            # Keeps the data directory in version control
├── include
│   └── constants.h         # Constant definitions used throughout the project
├── Makefile                # Build instructions for the project
└── README.md               # Documentation for the project
```

## Features

- Add new student records
- Search for existing student records
- Modify student details
- Delete student records
- Save and load records from a file
