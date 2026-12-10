#include <iostream>
#include <vector>
#include <random>
#include <chrono>

using namespace std;
using namespace chrono;

int partition(vector<int>& arr, int start, int end)
{
    int pivot = arr[end];
    int i = start - 1;

    for (int j = start; j < end; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[end];
    arr[end] = temp;

    return i + 1;
}

void quickSort(vector<int>& arr, int start, int end)
{
    if (start < end)
    {
        int pivot = partition(arr, start, end);

        quickSort(arr, start, pivot - 1);
        quickSort(arr, pivot + 1, end);
    }
}

void generateRandom(vector<int>& arr, int n)
{
    int min_val = 0;
    int max_val = n;

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(min_val, max_val);

    for (int i = 0; i < n; i++)
    {
        arr[i] = dist(gen);
    }
}

int main()
{
    vector<int> n = {10000, 50000, 100000, 500000};

    for (int i = 0; i < n.size(); i++)
    {
        vector<int> arr(n[i]);
        generateRandom(arr, n[i]);

        int start = 0;
        int end = arr.size() - 1;

        auto s = high_resolution_clock::now();
        quickSort(arr, start, end);
        auto e = high_resolution_clock::now();

        duration<double, milli> duration = e - s;

        cout << duration.count() << "ms" << endl;
    }

    return 0;
}
