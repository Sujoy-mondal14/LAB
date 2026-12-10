#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Jobs{
    string id;
    int deadline;
    int profit;
};

bool compairRatio(Jobs a , Jobs b){
    return a.profit > b.profit;
}

int main() {
	int n;
	cin >> n;
	
	vector<Jobs> jobs(n) ;
	int maxDeadLine = 0;
	for(int i = 0 ;i < n; i++){
	    cin >> jobs[i].id >> jobs[i].deadline >> jobs[i].profit;
	    maxDeadLine = max(maxDeadLine , jobs[i].deadline);
	}
	
	sort(jobs.begin(), jobs.end(), compairRatio);
	
	vector<string> slot(maxDeadLine+1, "");
	int totalprofit =0;
	int jobScheduled = 0;
	
	for(Jobs job : jobs){
	    for(int t = min(maxDeadLine, job.deadline); t > 0 ; t--){
	        if(slot[t].empty()){
	            slot[t] = job.id;
	            totalprofit+= job.profit;
	            jobScheduled++;
	            break;
	        }
	    }
	}
	
	for(int t = 1; t <= maxDeadLine; t++){
	   if(!slot[t].empty()){
	       cout << slot[t];
	   } else{
	       cout<<"_";
	   }
	}
	cout << endl;
	
	cout<< "total profit "<< totalprofit<<endl;
	cout << "total job jobScheduled "<< jobScheduled << endl;
	
	return 0;

}
