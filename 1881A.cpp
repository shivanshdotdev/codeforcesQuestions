#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n, m;
        cin >> n >> m;

        string x, s;
        cin >> x >> s;

        int count = 0;
        bool found = false;
        bool copied = false;
        while (true){
            if (x.find(s) != string::npos){
                found = true;
                break;
            }
            
            if (x.size() > (s.size() * 2) && copied){
                break;
            }

            x += x;
            count++;
            copied = true;
        }

        cout << (found ? count : -1) << endl;
    }
}
