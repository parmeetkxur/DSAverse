//? Total no. of Divisors of a number
#include <iostream>
using namespace std;

int countDivisors(int n){
    int count = 1;
    for(int i=2; i*i<=n; i++){
        int power = 0;
        while(n % i == 0){
            power++;
            n /= i;
        }

        count *= (power + 1);
    }

    if(n > 1) count *= 2;
    return count;
}

int main(){
    int num = 16;
    cout << "Total no. of divisors of " << num << " are: "<< countDivisors(num) << endl;
    return 0;
}