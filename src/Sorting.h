#pragma once

namespace NBenchmark
{

template<typename T>
void BubbleSortClassic(std::vector<T>& arr)
{
    size_t n = arr.size();
    for (size_t i = 0; i < n - 1; ++i)
    {
        for (size_t j = 0; j < n - 1; ++j)
        {
            if (arr[j] > arr[j + 1])
            {
                std::swap(arr[j], arr[j + 1]);
            }
        }
    }
}

template<typename T>
void StdSort(std::vector<T>& arr)
{
    std::sort(arr.begin(), arr.end());
}
template<typename T>
void BubbleSortOptimized(std::vector<T>& arr)
{
    size_t n = arr.size();
    bool swapped;
    for (size_t i = 0; i < n - 1; ++i)
    {
        swapped = false;
        for (size_t j = 0; j < n - i - 1; ++j)
        {
            if (arr[j] > arr[j + 1])
            {
                std::swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

template<typename T>
void InsertionSort(std::vector<T>& arr)
{
    size_t n = arr.size();
    for (size_t i = 1; i < n; ++i)
    {
        T key = arr[i];
        size_t j = i;
        while (j > 0 && arr[j - 1] > key)
        {
            arr[j] = arr[j - 1];
            --j;
        }
        arr[j] = key;
    }
}
} 
