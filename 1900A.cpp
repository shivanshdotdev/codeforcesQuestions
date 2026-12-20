#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n;
        cin >> n;

        string s;
        cin >> s;
        
        int count = 0;
        bool broken = false;

        for (int i = 1; i <= n - 2; i++){
            if (s[i - 1] == '.' && s[i] == '.' && s[i+1] == '.'){
                broken = true;
                break;
            }

            if (s[i] == '.'){
                count++;
            }
            
        }

        if (broken){
            cout << 2 << endl;
            continue;
        }

        if (s[0] == '.'){
            count++;
        }

        if (n > 1 && s[n - 1] == '.'){
            count++;
        }

        cout << count << endl;
    }
}
