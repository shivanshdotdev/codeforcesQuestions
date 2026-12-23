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

        int num;
        cin >> num;
        arr[0] = num;

        int twos_on_left = 0;
        int twos_on_right = 0;

        int k = 1;
        bool found = false;

        twos_on_left = (num == 2) ? 1 : 0;

        for (int i = 1; i < n; i++){
            cin >> num;
            arr[i] = num;

            if (num == 2){
                twos_on_right++;
            }
        }

        for (int i = 1; i < n; i++){

            if (twos_on_right == twos_on_left){
                found = true;
                break;
            }

            int x = arr[i];
            if (x == 2){
                twos_on_left++;
                twos_on_right--;
            }

            k++;

           
        }

        cout << (found ? k : -1) << endl;
    }
}
