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

## Installation

1. Clone the repository:
   ```
   git clone <repository-url>
   ```
2. Navigate to the project directory:
   ```
   cd student-record-management
   ```
3. Build the project using the Makefile:
   ```
   make
   ```

## Usage

1. Run the application:
   ```
   ./student-record-management
   ```
2. Follow the on-screen menu to manage student records.

## Contributing

Contributions are welcome! Please feel free to submit a pull request or open an issue for any suggestions or improvements.

## License

This project is licensed under the MIT License. See the LICENSE file for details.