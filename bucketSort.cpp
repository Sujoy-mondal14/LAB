#include <iostream>
#include <vector>
#include <chrono>
#include <climits> 

using namespace std;
using namespace chrono;

void bucketSort(vector<int>& arr){
    int n = arr.size();

    int maxele = INT_MIN;
    for(int i = 0 ; i < n ; i++){
        maxele = max(maxele,arr[i]);
    }

    vector<vector<int>> count(maxele+1);

    for(int i = 0 ;i < n ; i++){
        count[arr[i]].push_back(arr[i]);
    }
    int idx =0;
    for(int i = 0 ; i < count.size() ; i++){
        for(int j = 0; j < count[i].size(); j++){
            arr[idx++] = count[i][j];
        }
    }

}

int main(){
    int n = 6;
    vector<int> arr = {10, 32, 10, 3,4,3};

    cout << "[ ";
    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << " ]" << endl;

    auto x = high_resolution_clock::now();
    bucketSort(arr);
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