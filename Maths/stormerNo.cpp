//? Stormer Number - is a positive integer N for which the largest prime factor of N square + 1 is atleast 2N

#include <iostream>
using namespace std;

int lpf(int n){
    int largest = -1;

    for(int i=2; i*i<=n; i++){
        while(n % i == 0){
            largest = i;
            n /= i;
        }
    }

    if(n > 1) largest = n;
    return largest;
}

int main(){
    int n = 4;
    int num = (n * n)  + 1;

    int largestPrimeFactor = lpf(num);

    if(largestPrimeFactor >= 2 * n){
        cout << "Yes it is a stormer number!" << endl;
    }
    else{
        cout << "It is not a stormer number!" << endl;
    }
    return 0;
}