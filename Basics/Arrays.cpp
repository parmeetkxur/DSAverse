//! Arrays
/* Max size for arrays when declared inside main() function - 10^6
Max size when declared outside the main() function(i.e globally) - 10^7 */

#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr(5);
    for(int i=0; i<5; i++){
        cin >> arr[i];
    }

    for(int x : arr){
        cout << x << " ";
    }
    cout << endl;
    return 0;
}