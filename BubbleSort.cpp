#include <iostream>
#include <vector>
#include <chrono>
#include <random>

using namespace std;
using namespace chrono;

void generateRandom(vector<int> &arr, int n)
{
    int min_val = 1;
    int max_val = n + 1;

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
    int n;
    cin >> n;
    vector<int> arr(n);

    generateRandom(arr, n);

    cout << "[ ";
    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << " ]" << endl;

    auto x = high_resolution_clock::now();
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    auto y = high_resolution_clock::now();

    duration<double, milli> duration = y - x;

    cout << "[ ";
    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << " ]" << endl;
    cout << duration.count() << " ms " << endl;
}