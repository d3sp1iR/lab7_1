#include "utils.h"
#include <random>
#include <algorithm>

std::vector<int> DataGenerator::generateSorted(int n, bool ascending) {
    std::vector<int> data(n);
    for (int i = 0; i < n; i++) data[i] = i + 1;
    if (!ascending) std::reverse(data.begin(), data.end());
    return data;
}

std::vector<int> DataGenerator::generateRandom(int n, int min, int max) {
    std::vector<int> data(n);
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(min, max);
    
    for (int i = 0; i < n; i++) data[i] = dist(gen);
    return data;
}

std::vector<Point> DataGenerator::generateRandomPoints(int n, double min, double max) {
    std::vector<Point> points(n);
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<> dist(min, max);
    
    for (int i = 0; i < n; i++) {
        points[i] = Point(dist(gen), dist(gen));
    }
    return points;
}