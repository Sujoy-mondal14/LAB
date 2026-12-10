#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n , W; 

    cout << " total items : ";
    cin >> n;
    
    vector<int> weight(n), profit(n);

    cout << "enter weight and profit of each item: ";
    for(int i = 0 ; i < n ; i++){
        cin >> weight[i] >>profit[i];
    }

    cout << "max capacity :  ";
    cin >> W;

    vector<vector<int>> dp (n+1, vector<int>(W+1, 0));

    for(int i = 1; i < n+1 ; i++){

        for(int w = 1; w <= W ; w++){

            if(weight[i-1] <= w){
                dp[i][w] = max( profit[i-1] + dp[i-1][w - weight[i-1]] , dp[i-1][w]);
            }else{
                dp[i][w] = dp[i-1][w];
            }
        }
    }

    cout << "max profit: " << dp[n][W] << endl;



    cout << "items included : ";
    int w = W;
    for (int i = n ; i > 0 && w > 0; i--){
        if(dp[i][w] != dp[i-1][w]){
            cout << i << " ";
            w = w - weight[i-1];
        }
    }
    cout << endl;

    return 0;
}