#include "algorithms.h"
#include <cmath>
#include <algorithm>
#include <limits>

// Реализации сортировок
void SelectionSort(std::vector<int>& A) {
    int n = A.size();
    for (int i = 0; i <= n - 2; i++) {
        int min = i;
        for (int j = i + 1; j <= n - 1; j++) {
            if (A[j] < A[min]) min = j;
        }
        std::swap(A[i], A[min]);
    }
}

void BubbleSort(std::vector<int>& A) {
    int n = A.size();
    for (int i = 0; i <= n - 2; i++) {
        for (int j = 0; j <= n - 2 - i; j++) {
            if (A[j + 1] < A[j]) {
                std::swap(A[j], A[j + 1]);
            }
        }
    }
}

void Merge(std::vector<int>& B, std::vector<int>& C, std::vector<int>& A) {
    int p = B.size(), q = C.size();
    int i = 0, j = 0, k = 0;
    
    while (i < p && j < q) {
        if (B[i] <= C[j]) A[k++] = B[i++];
        else A[k++] = C[j++];
    }
    
    while (i < p) A[k++] = B[i++];
    while (j < q) A[k++] = C[j++];
}

void MergeSort(std::vector<int>& A) {
    int n = A.size();
    if (n > 1) {
        std::vector<int> B(A.begin(), A.begin() + n/2);
        std::vector<int> C(A.begin() + n/2, A.end());
        MergeSort(B);
        MergeSort(C);
        Merge(B, C, A);
    }
}

// Реализации поиска
int SequentialSearch(const std::vector<int>& A, int K) {
    int n = A.size();
    std::vector<int> temp = A;
    temp.push_back(K);
    
    int i = 0;
    while (temp[i] != K) i++;
    
    return (i < n) ? i : -1;
}

int BinarySearch(const std::vector<int>& A, int K) {
    int left = 0, right = A.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (A[mid] == K) return mid;
        else if (A[mid] < K) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

// Геометрические алгоритмы
std::pair<int, int> BruteForceClosestPoints(const std::vector<Point>& P) {
    int n = P.size();
    double dmin = std::numeric_limits<double>::max();
    int index1 = -1, index2 = -1;
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            double dx = P[i].x - P[j].x;
            double dy = P[i].y - P[j].y;
            double d = std::sqrt(dx*dx + dy*dy);
            if (d < dmin) {
                dmin = d;
                index1 = i;
                index2 = j;
            }
        }
    }
    return {index1, index2};
}

// Заглушка для метода декомпозиции (полная реализация сложнее)
std::pair<Point, Point> ClosestPointsDC(const std::vector<Point>& points) {
    // Упрощенная реализация - используем грубую силу
    auto indices = BruteForceClosestPoints(points);
    return {points[indices.first], points[indices.second]};
}