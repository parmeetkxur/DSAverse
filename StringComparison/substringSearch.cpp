//? Recursive function to perform substring search

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int substringSearch(string text, string pattern, int i){
    if(pattern.empty()) return i;

    if(i + pattern.size() > text.size()) return -1;

    int j = 0;
    while(j < pattern.size() && text[i + j] == pattern[j]){
        j++;
    }

    if(j == pattern.size()) return i;
    return substringSearch(text, pattern, i + 1);
}

int main(){
    string text = "ABABABC";
    string pattern = "ABCD";

    int ans = substringSearch(text, pattern, 0);
    if(ans != -1){
        cout << "pattern found at index: " << ans << endl;
    }
    else{
        cout << "pattern does not exist in the text" << endl;
    }
    return 0;
}