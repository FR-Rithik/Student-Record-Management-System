#include <iostream>
#include "RecordManager.h"
#include "../include/constants.h"

int main() {
    try {
        RecordManager recordManager(DATA_FILE_PATH);
        recordManager.run();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }
    
    return 0;
}