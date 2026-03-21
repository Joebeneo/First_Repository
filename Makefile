CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGETS  = main calculator grades hello_world

all: $(TARGETS)

main: main.cpp Student.cpp BankAccount.cpp Student.h BankAccount.h
	$(CXX) $(CXXFLAGS) main.cpp Student.cpp BankAccount.cpp -o main

calculator: calculator.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

grades: arrays_and_loops.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

hello_world: hello_world.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -f $(TARGETS)

.PHONY: all clean
