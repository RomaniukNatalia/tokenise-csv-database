# Variables
CXX = g++
CXXFLAGS = -Wall -std=c++11
LDFLAGS =

# Source files
SRCS = coursesClass.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)

# Executable
EXEC = program

# Default target
all: $(EXEC)

# Link object files to create executable
$(EXEC): $(OBJS)
    $(CXX) $(LDFLAGS) -o $@ $^

# Compile .cpp files to .o files
%.o: %.cpp
    $(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up object files and executable
clean:
    rm -f $(OBJS) $(EXEC)

# Run the program
run: $(EXEC)
    ./$(EXEC)

.PHONY: all clean run

