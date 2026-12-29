#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item{
    int value, weight;
};

bool cmp(Item a, Item b){
    return (double)a.value / a.weight > (double)b.value / b.weight;
}

double fractionalKnapsack(vector<Item>& items, int capacity){
    sort(items.begin(), items.end(), cmp);

    double ans = 0;
    for(auto x : items){
        if(capacity >= x.weight){
            ans += x.value;
            capacity -= x.weight;
        }
        else{
            ans += (double)x.value * capacity / x.weight;
            break;
        }
    }
    return ans;
}

int main(){
    vector<Item> Items = {
        {60, 10},
        {100, 20},
        {120, 30}
    };

    int cap = 50;
    double result = fractionalKnapsack(Items, cap);
    cout << "Total value of the knapsack is: " << result << endl;
    return 0;
}