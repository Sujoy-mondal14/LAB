#include <iostream>
#include <vector>

using namespace std;

void paranthesis(const vector<vector<int>>& split,int i,int j){
    if(i == j){
        cout << "A" << i;
        return;
    }

    cout << "(" ;
    paranthesis(split, i, split[i][j]);
    paranthesis(split, split[i][j] + 1, j);
    cout << ")";
    return;
}


int main(){
    int n; 
    cout << "Enter number of matrix : ";
    cin >> n;

    vector<int> dimension(n+1); 

    cout << " enter " << n+1 << " dimension: ";
    for(int i = 0 ; i < n+1 ; i++){
        cin >> dimension[i];
    }

    vector<vector<int>> dp (n+1, vector<int> (n+1, 0));
    vector<vector<int>> split (n+1, vector<int> (n+1, 0));

    for(int l = 2 ; l <= n ; l++){
        
        for (int i = 1; i <= n-l+1; i++){ 
            int j = i +l -1;
            dp[i][j] = INT_MAX;
            for(int k = i ; k < j; k++){
                int cost = dp[i][k] + dp[k+1][j] + dimension[i-1]* dimension[k] * dimension[j];
                if(cost < dp[i][j]){
                    dp[i][j] = cost;
                    split[i][j] = k;
                }
            }
        }
    }
    
    cout << "minimum scaler multi cost : " << dp[1][n] << endl;
    cout << " optimal parenthesis : ";
    paranthesis(split,1,n);
    cout << endl;
    

}