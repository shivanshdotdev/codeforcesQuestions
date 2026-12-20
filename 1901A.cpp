#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n, x;
        cin >> n >> x;

        int max_gap = 0;

        int prev_station = 0;
        int current_station;

        for (int i = 0; i < n; i++){
            cin >> current_station;

            int gap = current_station - prev_station;
            if (gap > max_gap){
                max_gap = gap;
            }
            prev_station = current_station;

        }

        int from_last = 2 * (x - prev_station);

        if (max_gap < from_last){
            max_gap = from_last;
        }

        cout << max_gap << endl;


    }
}
