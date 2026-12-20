#include <iostream>
using namespace std;

int main(){
    int n; 
    cin >> n;

    int home[n];
    int guest[n];

    for (int i = 0; i < n; i++){
        cin >> home[i];
        cin >> guest[i];
    }

    int count = 0;

    for (int i : home){
        for (int j : guest){
            if (i == j){
                count++;
            }
        }
    }

    cout << count << endl;
}
