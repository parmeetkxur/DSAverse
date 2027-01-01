//? K-Jagged number / K-Rough number -> A number whose smallest prime factor is greater than or equal to k

#include <iostream>
using namespace std;

bool isKjagged(int n, int k){
    if(n % 2 == 0){
        return 2 >= k;
    }

    for(int i=3; i*i<=n; i+=2){
        while(n % i == 0){
            return i >= k;
        }
    }

    return n >= k;
}

int main(){
    int n = 17;
    int k = 2;
    if(isKjagged(n, k)){
        cout << "Yes it is a k jagged number" << endl;
    }
    else{
        cout << "Not a k jagged number" << endl;
    }
    return 0;
}