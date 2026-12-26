#include <algorithm>
#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;
        
        int n, q;
        cin >> n >> q;

        int arr[n];
        for (int i = 0; i < n; i++){
            cin >> arr[i];
        }

        for (int i = 0; i < q; i++){
            int temp;
            cin >> temp;

            if (temp == 1){
                int p, v;
                cin >> p >> v;

                arr[p - 1] = v;
            }
            else {
                int x;
                cin >> x;

                bool found = false;
                for (int i = 0; i < n - 1; i++){
                    if (min(arr[i], arr[i+1]) <= x && x <= max(arr[i], arr[i+1])){
                        cout << i + 1 << "\n";
                        found = true;
                        break;
                    }
                }

                if (!found){
                    cout << -1 << "\n";
                }
            }

        }
    }
}
