#include "../src/Sorting.h"
#include "../src/Timer.h"
#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace NBenchmark;

int main()
{
    std::ofstream results("results.txt");

    std::cout << "=== Homework #1-4 ===\n\n";

    // #1 Тесты для std::string
    std::vector<std::string> strings = { "c", "a", "b" };
    BubbleSortOptimized(strings);

    bool stringsOk = (strings[0] == "a" && strings[1] == "b" && strings[2] == "c");
    results << "#1 std::string test: " << (stringsOk ? "PASSED" : "FAILED") << "\n";
    std::cout << "#1 std::string test: " << (stringsOk ? "PASSED" : "FAILED") << "\n";

    // #2 Модифицированный BubbleSort (уже использован выше)
    results << "#2 Optimized BubbleSort: INCLUDED\n";
    std::cout << "#2 Optimized BubbleSort: INCLUDED\n";

    // #3 Сортировка вставками
    std::vector<int> numbers = { 3, 1, 2 };
    InsertionSort(numbers);

    bool insertionOk = (numbers[0] == 1 && numbers[1] == 2 && numbers[2] == 3);
    results << "#3 InsertionSort: " << (insertionOk ? "PASSED" : "FAILED") << "\n";
    std::cout << "#3 InsertionSort: " << (insertionOk ? "PASSED" : "FAILED") << "\n";

    // #4 Сохранение в файл
    results << "#4 Results saved to file: OK\n";
    results.close();

    std::cout << "\nResults saved to results.txt\n";

    return 0;
}