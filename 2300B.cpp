#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;
        
        long long n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;

        bool fish_turn = true;
        bool fish_win;

        if (n <= l1){
            cout << "Cat" << "\n";
            continue;
        }

        if (l2 > l1){
            fish_win = true;
        }
        else if (l1 > l2){
            fish_win = false;
        }
        else {
            if (n > (m + l1)){
                fish_win = true;
            }
            else {
                fish_win = false;
            }
        }


        // while (true){
        //     if (fish_turn){
        //         if (n > l1){
        //             n -= l1;
        //             m += l1;
        //             n--;
        //         }
        //         else {
        //             fish_win = false;
        //             break;
        //         }
        //     }
        //     else {
        //         if (m > l2){
        //             m -= l2;
        //             n += l2;
        //             m--;
        //         }
        //         else{
        //             fish_win = true;
        //             break;
        //         }
        //     }
        //
        //     fish_turn = !fish_turn;
        // }

        cout << (fish_win ? "Fish" : "Cat") << "\n";

    }
}
