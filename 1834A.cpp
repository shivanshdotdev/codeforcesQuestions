#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n;
        cin >> n;

        int pos_count = 0;
        int neg_count = 0;

        for (int i = 0; i < n; i++){
            int x;
            cin >> x;

            x == 1 ? pos_count++ : neg_count++;
        }

        bool sum = pos_count >= neg_count ? true : false;
        bool mul = (neg_count & 1) == 0 ? true : false;

        if (sum && mul){
            cout << 0 << "\n";
            continue;
        }

        int operations = 0;

        if (!sum){
            int gap = neg_count - pos_count;
            int changes = (gap & 1) == 0 ? (gap / 2) : (gap / 2) + 1;

            operations = changes;
            neg_count -= changes;
            pos_count += changes;
        }

        if ((neg_count & 1) == 1){
            operations++;
        }

        cout << operations << "\n";
    }
}
