#include <iostream>
using namespace std;

void naiveSearch(string text, string pattern){
    int n = text.size();
    int m = pattern.size();

    for(int i=0; i<=n-m; i++){
        int j;
        for(j=0; j<m; j++){
            if(text[i + j] != pattern[j]) break;
        }

        if(j == m){
            cout << "Match found at: " << i << endl;
        }
    }
}

int main(){
    string text = "ABABABC";
    string pattern = "ABC";

    naiveSearch(text, pattern);
    return 0;
}