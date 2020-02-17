CXX=g++
CXXFLAGS=-std=c++17 -Wall
all:
	$(CXX) $(CXXFLAGS) src/*.cpp
