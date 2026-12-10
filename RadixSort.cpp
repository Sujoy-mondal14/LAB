#include <iostream>
#include <vector>
#include <random>
#include <chrono>
#include <climits>

using namespace std;
using namespace chrono;

int generate_Random(){
    int min_val = 1;
    int max_val = INT_MAX;

    static random_device rd;
    static mt19937 gen(rd());
    static uniform_int_distribution<int> dist(min_val, max_val);

    return dist(gen);
}

void countSortByDigit(vector<int>& arr, int exp){
    int n = arr.size();
    vector<int> output(n);
    vector<int> count(n,0);

    // count occurence of that* digit 
    for(int ele : arr){
        int digit = (ele / exp) % 10;
        count[digit]++;
    }

    for(int i = 1 ; i < n ; i++){
        count[i] += count[i-1];
    }

    for(int i = n-1 ; i >= 0 ; i--){
        int digit = (arr[i] / exp) % 10;
        output[count[digit]] = arr[i];
        count[digit]--;
    }

    arr = output;
}

void radixSort(vector<int>& arr){
    int n = arr.size();

    int maxEle = INT_MIN;
    for(int ele : arr){
        maxEle = max(maxEle,ele);
    }

    for(int exp = 1; maxEle / exp > 0 ; exp *= 10){
        countSortByDigit(arr, exp);
    }
}

int main(){
    int n ;
    cin >> n;
    vector<int> arr(n);

    for(int i = 0; i< n ; i++){
        arr[i] = generate_Random();
    }

    cout << "original: " << "[ ";
    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << " ]" << endl;

    auto x = high_resolution_clock::now();
    radixSort(arr);
    auto y = high_resolution_clock::now();

    duration<double,milli> duration = y -x;

    cout <<"sorted: " << "[ ";
    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << " ]" << endl;

    cout << "time : " << duration.count() << " ms" << endl;

    return 0;
}