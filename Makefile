CC = g++
CFLAGS = -Iinclude -std=c++11 -Wall
SRC = src/main.cpp src/Student.cpp src/RecordManager.cpp src/FileHandler.cpp
OBJ = $(SRC:.cpp=.o)
TARGET = student_record_management

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) -o $@ $^

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean