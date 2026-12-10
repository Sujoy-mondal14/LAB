#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Items
{
    int id;
    double weight;
    double profit;
};

bool compairRatio(Items a , Items b){
    return (a.profit / a.weight) > (b.profit / b.weight);
}

int main(){
    int n ;
    
    cout<< " number of items : ";
    cin >> n;
    vector<Items> items(n);

    cout << "enter weight and profit: ";
    for(int i = 0 ; i < n ; i++){
        items[i].id = i+1;
        cin >> items[i].weight >> items[i].profit;
    }

    sort(items.begin(), items.end(), compairRatio);

    int capacity = 0 ;
    cout << "enter bag max capacity : ";
    cin >> capacity;

    double totalProfit = 0.0;

    for(Items item : items ){
        if(capacity <= 0) break;

        if(item.weight <= capacity){
            totalProfit+=item.profit;
            capacity-=item.weight;
            cout<< " 100% element of id: " << item.id << endl;
        }else{
            double fraction = capacity/item.weight;
            double gain = fraction * item.profit;
            totalProfit+=  gain;
            capacity = 0;
            cout<< fraction * 100 << "% element of id: " << item.id<< endl;
        }
    }

    cout << "max profit " << totalProfit << endl;

    return 0;
}