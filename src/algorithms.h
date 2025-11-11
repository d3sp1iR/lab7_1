#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include <vector>
#include <utility>
#include <cmath>

struct Point {
    double x, y;
    Point(double x = 0, double y = 0) : x(x), y(y) {}
};

// Алгоритмы сортировки
void SelectionSort(std::vector<int>& A);
void BubbleSort(std::vector<int>& A);
void MergeSort(std::vector<int>& A);

// Алгоритмы поиска
int SequentialSearch(const std::vector<int>& A, int K);
int BinarySearch(const std::vector<int>& A, int K);

// Геометрические алгоритмы
std::pair<int, int> BruteForceClosestPoints(const std::vector<Point>& P);
std::pair<Point, Point> ClosestPointsDC(const std::vector<Point>& points);

// Вспомогательные функции
void Merge(std::vector<int>& B, std::vector<int>& C, std::vector<int>& A);

#endif