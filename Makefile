CXX = g++
CXXFLAGS = -std=c++11 -Wall -O2

all: main experiments

main: src/main.cpp src/algorithms.cpp src/utils.cpp
	$(CXX) $(CXXFLAGS) -o main src/main.cpp src/algorithms.cpp src/utils.cpp

experiments: src/experiments.cpp src/algorithms.cpp src/utils.cpp
	$(CXX) $(CXXFLAGS) -o experiments src/experiments.cpp src/algorithms.cpp src/utils.cpp

clean:
	rm -f main experiments

.PHONY: all clean