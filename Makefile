# Variables
CXX = g++
CXXFLAGS = -Wall --std=c++11 -Iinclude

# Source files
SRCS = src/main.cpp src/coursesClass.cpp
OBJS = $(SRCS:src/%.cpp=build/%.o)

# Executable
EXEC = build/program

# Default target
all: $(EXEC)

# Link object files to create executable
$(EXEC): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

# Compile .cpp files to .o files
build/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up object files and executable
clean:
	rm -f $(OBJS) $(EXEC)

# Run the program
run: $(EXEC)
	./$(EXEC)

.PHONY: all clean run
