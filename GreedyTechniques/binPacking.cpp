#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int binPacking(vector<int>items, int capacity){
    sort(items.rbegin(), items.rend());

    vector<int> bins;
    for(int x : items){
        bool placed = false;
        for(int i=0; i<bins.size(); i++){
            if(bins[i] + x <= capacity){
                bins[i] += x;
                placed = true;
                break;
            }
        }
        if(!placed) bins.push_back(x);
    }
    return bins.size();
}

int main(){
    vector<int> items = {4, 8, 1, 4, 2, 1};
    int capacity = 10;
    int res = binPacking(items, capacity);
    cout << "Total no. of bins required: " << res << endl;
    return 0;
}