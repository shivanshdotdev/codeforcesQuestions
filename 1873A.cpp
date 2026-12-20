#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        string s;
        cin >> s;

        if (s == "abc" || s == "cba" || s == "acb" || s == "bac"){
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
}
