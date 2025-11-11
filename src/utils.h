#ifndef UTILS_H
#define UTILS_H

#include <vector>
#include <chrono>
#include "algorithms.h"

class Timer {
private:
    std::chrono::high_resolution_clock::time_point start;
public:
    void startTimer() { start = std::chrono::high_resolution_clock::now(); }
    double stopTimer() {
        auto end = std::chrono::high_resolution_clock::now();
        return std::chrono::duration<double>(end - start).count();
    }
};

class DataGenerator {
public:
    static std::vector<int> generateSorted(int n, bool ascending = true);
    static std::vector<int> generateRandom(int n, int min = 1, int max = 1000);
    static std::vector<Point> generateRandomPoints(int n, double min = 0, double max = 1000);
};

#endif