#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n;
        cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++){
            cin >> arr[i];
        }

        int smallest = *(min_element(arr, arr+n));

        vector<int> b;
        vector<int> c;

        for (int i : arr){
            if (i == smallest){
                b.push_back(i);
            }
            else{
                c.push_back(i);
            }
        }

        if (c.size() == 0){
            cout << -1 << endl;
            continue;
        }

        cout << b.size() << " " << c.size() << endl;

        for (int i : b){
            cout << i << " ";
        }
        cout << endl;

        for (int i : c){
            cout << i << " ";
        }
        cout << endl;
    }
}
