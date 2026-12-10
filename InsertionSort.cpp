#include <iostream>
#include <vector>
#include <random>
#include <chrono>

using namespace std;
using namespace chrono;

void generateRandom(vector<int>& arr){
    int n = arr.size();

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1, n+1);

    for(int i = 0; i< n ; i++){
        arr[i] = dist(gen);
    }
}

void insertionSort(vector<int>& arr){
    int n = arr.size();

    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j;

        for(j = i -1; j >= 0 && arr[j] > key; j--){
            arr[j+1] = arr[j];
        }

        arr[j+1] = key;
    }
}

int main(){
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
    insertionSort(arr);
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