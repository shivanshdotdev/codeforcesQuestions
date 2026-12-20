#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int num; 
        cin >> num;

        if (num % 3 == 0){
            cout << "Second";
        }
        else {
            cout << "First";
        }

        cout << endl;
    }
}
