# Variables
CXX = g++
CXXFLAGS = -Wall --std=c++11 -Iinclude

# Source files
SRCS = src/main.cpp src/coursesClass.cpp

# Object files
OBJS = $(SRCS:src/%.cpp=build/%.o)

# Executable name
EXEC = build/program

# Default target
all: $(EXEC)

# Rule to build the executable
$(EXEC): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

# Rule to compile object files
build/%.o: src/%.cpp | build
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Rule to create the build directory
build:
	mkdir -p build

# Clean up object files and executable
clean:
	rm -f $(OBJS) $(EXEC)
	rm -rf build

# Run the program
run: $(EXEC)
	./$(EXEC)

.PHONY: all clean run
