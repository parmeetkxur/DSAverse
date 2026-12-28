#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct job{
    int id, deadline, profit;
};

bool cmp(job a, job b){
    return a.profit > b.profit;
}

int main(){
    vector<job> jobs = {
        {1, 2, 100},
        {2, 1, 19},
        {3, 2, 27},
        {4, 1, 25},
        {5, 3, 15}
    };

    sort(jobs.begin(), jobs.end(), cmp);

    int n = jobs.size();
    int maxDeadline = 0;
    for(auto d : jobs){
        maxDeadline = max(maxDeadline, d.deadline);
    }

    vector<int> slots(maxDeadline + 1, -1);
    int count = 0, totalProfit = 0;

    for(auto job : jobs){
        int p = job.profit;
        int d = job.deadline;

        for(int j=d; j>=1; j--){
            if(slots[j] == -1){
                slots[j] = job.id;
                count++;
                totalProfit += p;
                break;
            }
        }
    }
    cout << count << " " << totalProfit << endl;
    return 0;
}