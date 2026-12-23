#include <algorithm>
#include <climits>
#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    int min_pos = INT_MAX;
    int max_neg = INT_MIN;

    for (int i = 0; i < n; i++){
        int num;
        cin >> num;

        if (num < 0){
            if (num > max_neg){
                max_neg = num;
            }
        }
        else {
            if (num < min_pos){
                min_pos = num;
            }
        }
    }

    if (max_neg == INT_MIN){
        max_neg = INT_MAX;
    }
    else {
        max_neg *= -1;
    }
    cout << min(max_neg, min_pos) << endl;
}
