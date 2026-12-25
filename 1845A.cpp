#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n, k, x;
        cin >> n >> k >> x;

        if (x != 1){
            cout << "YES" << "\n";
            cout << n << "\n";
            for (int i = 0; i < n; i++){
                cout << 1 << " ";
            }
            cout << "\n";
        }

        else if (k >= 3){
            cout << "YES" << "\n";
            if ((n % 2 == 0)){
                cout << n/2 << "\n";
                for (int i = 0; i < n/2; i++){
                    cout << 2 << " ";
                }
            }
            else { 
                int count = (n - 3) / 2;
                cout << count + 1 << "\n";
                cout << 3 << " ";
                for (int i = 0; i < count; i++){
                    cout << 2 << " ";
                } 
            }
            cout << "\n";
        }

        else if (k == 2){
            if ((n & 1) == 1){
                cout << "NO" << "\n";
            }
            else{
                cout << "YES" << "\n";
                cout << n/2 << "\n";
                for (int i = 0; i < n/2; i++){
                    cout << 2 << " ";
                }
                cout << "\n";
            }
        }

        else {
            cout << "NO" << "\n";
        }

    }
}
