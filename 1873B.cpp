#include <algorithm>
#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n; cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++){
            cin >> arr[i];
        }

        sort(arr, arr+n);
        arr[0]++;

        int product = 1;

        for (int i : arr){
            product *= i;
        }

        cout << product << endl;
    }
}
