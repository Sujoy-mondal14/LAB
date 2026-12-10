#include <iostream>
#include <vector>
#include <chrono>
#include <random>
using namespace std;
using namespace chrono;

void merge(vector<int> &arr, int start, int mid, int end)
{
    int len1 = mid - start + 1;
    int len2 = end - mid;

    vector<int> L1(len1), L2(len2);

    for (int i = 0; i < len1; i++)
    {
        L1[i] = arr[i];
    }
    for (int i = 0; i < len2; i++)
    {
        L2[i] = arr[mid + 1 + i];
    }

    int i = 0, j = 0, k = 0;
    while (i < len1 && j < len2)
    {
        if (L1[i] > L2[j])
        {
            arr[k] = L2[j];
            k++, j++;
        }
        else
        {
            arr[k] = L1[i];
            k++, i++;
        }
    }

    while (i < len1)
    {
        arr[k] = L1[i];
        k++, i++;
    }
    while (j < len2)
    {
        arr[k] = L2[j];
        k++, j++;
    }
}

void mergeSort(vector<int> &arr, int start, int end)
{
    if (start >= end)
    {
        return;
    }

    int mid = start + (end - start) / 2;

    mergeSort(arr, start, mid);
    mergeSort(arr, mid + 1, end);
    merge(arr, start, mid, end);
}

void generateRandom(int n, vector<int> &arr)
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

    for (int i = 0 ; i < n.size(); i++){
        vector<int> arr(n[i]);
        generateRandom(n[i], arr);

        int start = 0;
        int end = arr.size();

        auto x = high_resolution_clock::now();
        mergeSort(arr, start, end);
        auto y = high_resolution_clock::now();

        duration<double, milli> duration = y - x;

        cout << duration.count() << "ms" << endl;
    }
    return 0;
}