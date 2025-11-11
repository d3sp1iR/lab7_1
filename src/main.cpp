#include <iostream>
#include <vector>
#include <iomanip>
#include "algorithms.h"
#include "utils.h"

using namespace std;

void demonstrateAllSorts() {
    cout << "\n=== ДЕМОНСТРАЦИЯ ВСЕХ СОРТИРОВОК ===" << endl;
    
    vector<int> original = {64, 34, 25, 12, 22, 11, 90, 5, 77, 8};
    cout << "Исходный массив: ";
    for (int x : original) cout << x << " ";
    cout << endl;

    // Сортировка выбором
    vector<int> data1 = original;
    SelectionSort(data1);
    cout << "Сортировка выбором:    ";
    for (int x : data1) cout << x << " ";
    cout << endl;

    // Пузырьковая сортировка
    vector<int> data2 = original;
    BubbleSort(data2);
    cout << "Пузырьковая сортировка: ";
    for (int x : data2) cout << x << " ";
    cout << endl;

    // Сортировка слиянием
    vector<int> data3 = original;
    MergeSort(data3);
    cout << "Сортировка слиянием:   ";
    for (int x : data3) cout << x << " ";
    cout << endl;
}

void demonstrateAllSearches() {
    cout << "\n=== ДЕМОНСТРАЦИЯ ВСЕХ ВИДОВ ПОИСКА ===" << endl;
    
    vector<int> sorted_data = {2, 5, 8, 12, 16, 23, 38, 45, 67, 89};
    cout << "Отсортированный массив: ";
    for (int x : sorted_data) cout << x << " ";
    cout << endl;

    // Последовательный поиск
    int key1 = 23;
    int idx1 = SequentialSearch(sorted_data, key1);
    cout << "Последовательный поиск " << key1 << ": индекс = " << idx1 << endl;

    // Бинарный поиск
    int key2 = 45;
    int idx2 = BinarySearch(sorted_data, key2);
    cout << "Бинарный поиск " << key2 << ": индекс = " << idx2 << endl;

    // Поиск несуществующего элемента
    int key3 = 100;
    int idx3 = SequentialSearch(sorted_data, key3);
    cout << "Поиск несуществующего элемента " << key3 << ": результат = " << idx3 << endl;
}

void demonstrateGeometryAlgorithms() {
    cout << "\n=== ДЕМОНСТРАЦИЯ ГЕОМЕТРИЧЕСКИХ АЛГОРИТМОВ ===" << endl;
    
    // Создаем тестовые точки
    vector<Point> points = {
        Point(1, 2),
        Point(3, 4), 
        Point(5, 6),
        Point(2, 3),
        Point(4, 5)
    };
    
    cout << "Точки: ";
    for (const auto& p : points) {
        cout << "(" << p.x << "," << p.y << ") ";
    }
    cout << endl;

    // Метод грубой силы
    auto bruteResult = BruteForceClosestPoints(points);
    Point p1 = points[bruteResult.first];
    Point p2 = points[bruteResult.second];
    double dist = sqrt(pow(p1.x - p2.x, 2) + pow(p1.y - p2.y, 2));
    
    cout << "Метод грубой силы - ближайшие точки: ";
    cout << "(" << p1.x << "," << p1.y << ") и (" << p2.x << "," << p2.y << ")";
    cout << ", расстояние = " << fixed << setprecision(2) << dist << endl;

    // Метод декомпозиции
    auto dcResult = ClosestPointsDC(points);
    cout << "Метод декомпозиции - ближайшие точки: ";
    cout << "(" << dcResult.first.x << "," << dcResult.first.y << ") и ";
    cout << "(" << dcResult.second.x << "," << dcResult.second.y << ")" << endl;
}

void demonstrateBestWorstAverageCases() {
    cout << "\n=== ДЕМОНСТРАЦИЯ РАЗНЫХ СЛУЧАЕВ ===" << endl;
    
    // Лучший случай для пузырьковой сортировки (уже отсортирован)
    vector<int> best_case = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    vector<int> best_copy = best_case;
    
    cout << "Лучший случай (отсортированный массив): ";
    for (int x : best_case) cout << x << " ";
    cout << endl;
    
    BubbleSort(best_copy);
    cout << "После пузырьковой сортировки: ";
    for (int x : best_copy) cout << x << " ";
    cout << endl;

    // Худший случай для пузырьковой сортировки (обратно отсортирован)
    vector<int> worst_case = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    vector<int> worst_copy = worst_case;
    
    cout << "Худший случай (обратно отсортированный): ";
    for (int x : worst_case) cout << x << " ";
    cout << endl;
    
    BubbleSort(worst_copy);
    cout << "После пузырьковой сортировки: ";
    for (int x : worst_copy) cout << x << " ";
    cout << endl;
}

void performanceComparison() {
    cout << "\n=== БЫСТРОЕ СРАВНЕНИЕ ПРОИЗВОДИТЕЛЬНОСТИ ===" << endl;
    
    vector<int> medium_data = DataGenerator::generateRandom(1000);
    Timer timer;
    
    // Сортировка выбором
    vector<int> data1 = medium_data;
    timer.startTimer();
    SelectionSort(data1);
    double time1 = timer.stopTimer();
    
    // Пузырьковая сортировка
    vector<int> data2 = medium_data;
    timer.startTimer();
    BubbleSort(data2);
    double time2 = timer.stopTimer();
    
    // Сортировка слиянием
    vector<int> data3 = medium_data;
    timer.startTimer();
    MergeSort(data3);
    double time3 = timer.stopTimer();
    
    cout << "Время выполнения на 1000 элементах:" << endl;
    cout << "Сортировка выбором: " << fixed << setprecision(4) << time1 << " сек" << endl;
    cout << "Пузырьковая сортировка: " << time2 << " сек" << endl;
    cout << "Сортировка слиянием: " << time3 << " сек" << endl;
}

int main() {
    cout << "ЛАБОРАТОРНАЯ РАБОТА 7 - ПОЛНАЯ ДЕМОНСТРАЦИЯ" << endl;
    cout << "============================================" << endl;
    
    demonstrateAllSorts();
    demonstrateAllSearches();
    demonstrateGeometryAlgorithms();
    demonstrateBestWorstAverageCases();
    performanceComparison();
    
    cout << "\n============================================" << endl;
    cout << "Все алгоритмы успешно продемонстрированы!" << endl;
    
    return 0;
}