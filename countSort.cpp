#include <iostream>
#include <vector>
#include <chrono>
#include <random>
#include <climits> 

using namespace std;
using namespace chrono;

int generateRandom(){
    static random_device rd;
    static mt19937 gen(rd());
    static uniform_int_distribution<int> dist(0,10);

    return dist(gen);
}

void countSort(vector<int>& arr){
    int n = arr.size();

    int max_ele = INT_MIN;

    for(int i = 0; i < n ; i++){
        max_ele = max(max_ele , arr[i]);
    }

    vector<int> frequency (max_ele +1, 0);

    for(int i = 0 ; i < n ; i++){
        frequency[arr[i]]++;
    }
    int idx =0;
    for(int i = 0; i< frequency.size(); i++){
        while( frequency[i] > 0){
            arr[idx] = i;
            idx++;
            frequency[i]--;
        }
    }
}

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);

    for(int i = 0; i < n ; i++){
        arr[i] =  generateRandom();
    }

    cout << "[ ";
    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << " ]" << endl;

    auto x = high_resolution_clock::now();
    countSort(arr);
    auto y = high_resolution_clock::now();

    duration<double,milli> duration = y -x;

    cout << "[ ";
    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << " ]" << endl;

    cout<< "duration : " << duration.count() << " ms" <<endl;

    return 0;
}