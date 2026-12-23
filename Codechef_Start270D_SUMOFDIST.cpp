#include <cstdlib>
#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;
        int a, b, d;
        cin >> a >> b >> d;

        int a_to_b = abs(b - a); 

        int possible = 0;

        if (d < a_to_b){
            possible = 0;
        }
        else if (d == a_to_b){
            possible = a_to_b + 1;
        }
        else {
            if ((a_to_b % 2 == 0 && d % 2 == 0) || (a_to_b % 2 != 0 && d % 2 != 0)){
                possible = 2;
            }
            else {
                possible = 0;
            }
        }

        cout << possible << endl;
    }
}
