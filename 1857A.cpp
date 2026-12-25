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

        int odd_count = 0;
        for (int i = 0; i < n; i++){
            int x;
            cin >> x;

            arr[i] = x;
            // if x is odd, bitwise operator is used to get the odd number 
            // 1 - odd and 0 - even
            // in brackets because of precedence
            if ((x & 1) == 1){
                odd_count++;
            }
        }

        if (n == 2 && odd_count == 1){
            cout << "NO" << "\n";
            continue;
        }

        cout << ((odd_count & 1) == 0 ? "YES" : "NO") << "\n";


    }
}
