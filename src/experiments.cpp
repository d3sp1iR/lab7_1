#include <iostream>
#include <iomanip>
#include "algorithms.h"
#include "utils.h"

void runSortingExperiments() {
    std::cout << "=== ЭКСПЕРИМЕНТЫ СОРТИРОВКИ ===" << std::endl;
    
    std::vector<int> sizes = {100, 500, 1000, 5000};
    Timer timer;
    
    for (int size : sizes) {
        auto data = DataGenerator::generateRandom(size);
        
        // Selection Sort
        auto data1 = data;
        timer.startTimer();
        SelectionSort(data1);
        double time1 = timer.stopTimer();
        
        // Bubble Sort
        auto data2 = data;
        timer.startTimer();
        BubbleSort(data2);
        double time2 = timer.stopTimer();
        
        // Merge Sort
        auto data3 = data;
        timer.startTimer();
        MergeSort(data3);
        double time3 = timer.stopTimer();
        
        std::cout << "Size: " << std::setw(5) << size
                  << " | Selection: " << std::setw(8) << time1 << "s"
                  << " | Bubble: " << std::setw(8) << time2 << "s"  
                  << " | Merge: " << std::setw(8) << time3 << "s" << std::endl;
    }
}

void runSearchExperiments() {
    std::cout << "\n=== ЭКСПЕРИМЕНТЫ ПОИСКА ===" << std::endl;
    // Аналогично для поиска
}

void runGeometryExperiments() {
    std::cout << "\n=== ЭКСПЕРИМЕНТЫ ГЕОМЕТРИИ ===" << std::endl;
    // Аналогично для геометрических алгоритмов
}

int main() {
    runSortingExperiments();
    runSearchExperiments(); 
    runGeometryExperiments();
    return 0;
}