#include <algorithm>
#include <climits>
#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n;
        cin >> n;

        int arr[n];
        int prev;
        int min_gap = INT_MAX;

        cin >> prev;
        arr[0] = prev;

        for (int i = 1; i < n; i++){
            int x;
            cin >> x;

            arr[i] = x;
            min_gap = min(min_gap, x - prev);
            prev = x;
        }

        if (!is_sorted(arr, arr+n)){
            cout << 0 << "\n";
            continue;
        }

        if (min_gap <= 1){
            cout << 1 << "\n";
            continue;
        }

        cout << ((min_gap / 2) + 1) << "\n";
    }
}
