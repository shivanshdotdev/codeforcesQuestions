#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int a, b, c;
        cin >> a >> b >> c;

        if (a == b){
            
            cout << (c % 2 != 0 ? "First" : "Second") << endl;

        }
        else{
            int anne_total = a + c;
            int katie_total = b + c;

            cout << (anne_total > katie_total ? "First" : "Second") << endl;
        }


    }
}
