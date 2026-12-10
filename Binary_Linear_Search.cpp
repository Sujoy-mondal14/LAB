#include <iostream>
#include <vector>
#include <chrono>
#include <random>

using namespace std;
using namespace chrono;

int generaterandom(int n){
    int min = 0;
    int max = n-1;

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(min,max);

    return dist(gen);

}

int binarySearch(vector<int> arr, int target)
{
    int start = 0, end = arr.size() - 1;

    while (start <= end)
    {
        int mid = start + (end - start) / 2;

        if (arr[mid] == target)
        {
            return mid;
        }
        else if (arr[mid] > target)
        {
            end = mid - 1;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
    }

    return -1;
}

int linerarSrarch(vector<int> arr, int target){
    for(int i = 0 ; i < arr.size(); i++){
        if(arr[i] == target){
            return i;
        }
    }

    return -1;
}

int main()
{
    vector<int> n = {1000,5000,10000,50000,100000,500000};
    
    for(int i = 0; i< n.size(); i++){
        vector<int> arr(n[i]);

        int target = generaterandom(n[i]);

        for(int j = 0; j < n[i]; j++){
            arr[j] = j;
        }

        auto startB = high_resolution_clock::now();
        binarySearch(arr, target);
        auto endB = high_resolution_clock::now();

        duration<double ,milli> durationB = endB - startB;

        auto startL = high_resolution_clock::now();
        linerarSrarch(arr, target);
        auto endL = high_resolution_clock::now();

        duration<double,milli> durationl = endL - startL;

        cout << " Binary " << n[i] << "  time: " << durationB.count() << "ms.  " << "target " << target<<endl;
        cout << "Linear " << n[i] << "  time: "<< durationl.count() << "ms.   " << "target " << target<< endl;
    }
    return 0;
}