#include <algorithm>
#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n, k;
        cin >> n >> k;

        int arr[n];
        for (int i = 0; i < n; i++){
            cin >> arr[i];
        }

        // bool all_equal = true;

        // int prev = arr[0];
        // for (int i = 1; i < n; i++){
        //     if (prev != arr[i]){
        //         all_equal = false;
        //         break;
        //     }
        //
        //     prev = arr[i];
        // }

        if (k >= 2){
            cout << "YES";
        }
        else {
            if (is_sorted(arr, arr + n)){
                cout << "YES";
            }
            // --------- NOT NEEDED AS ABOVE ALREADY RETURNS TRUE IF ALL THE ELEMENTS ARE EQUAL 
            // else if (all_equal){ 
            //     cout << "YES";
            // }
            else {
                cout << "NO";
            }
        }
        cout << endl;
    }
}
