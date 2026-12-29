#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int activitiesSelection(vector<int>& start, vector<int>& finish){
    int n = start.size();
    vector<pair<int, int>> activities;

    for(int i=0; i<n; i++){
        activities.push_back({finish[i], start[i]});
    }

    sort(activities.begin(), activities.end());

    int count = 0;
    int lastFinished = 0;
    for(auto x : activities){
        if(x.second >= lastFinished){
            count++;
            lastFinished = x.first;
        }
    }
    return count;
}

int main(){
    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> finish = {2, 4, 6, 7, 9, 9};
    int totalCount = activitiesSelection(start, finish);
    cout << "Total no. of activities that can be done are: " << totalCount << endl;
    return 0;
}