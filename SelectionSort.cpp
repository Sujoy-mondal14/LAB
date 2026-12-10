#include <iostream>
#include <vector>
#include <random>
#include <chrono>

using namespace std;
using namespace chrono;

void generateRandom(vector<int> &arr)
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1, arr.size() + 1);

    for (int i = 0; i < arr.size(); i++)
    {
        arr[i] = dist(gen);
    }
}

void selectionSort(vector<int> &arr)
{
    int n = arr.size();

    for (int i = 0; i < n - 1; i++)
    {
        int minIdx = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[minIdx] > arr[j])
            {
                minIdx = j;
            }
        }
        swap(arr[i], arr[minIdx]);
    }
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    generateRandom(arr);

    cout << "[ ";
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << "]" << endl;

    auto x = high_resolution_clock::now();
    selectionSort(arr);
    auto y = high_resolution_clock::now();
    duration<double, milli> duration = y - x;

    cout << "[ ";
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << "]" << endl;

    cout << duration.count() << " ms" << endl;
    return 0;
}