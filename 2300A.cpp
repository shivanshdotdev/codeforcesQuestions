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

        // cout << "\n";

        for (int i = 0; i < s.size() - 1; i++){
            if (s[i] == 'R' && s[i+1] == 'R'){
                s[i] = 'B';
                s.erase(i+1, 1);
            }
        }

        // cout << s << "\n";

        for (int i = 0; i < s.size() - 1; i++){
            if (s[i] != s[i + 1]){
                if (s[i] == 'R'){
                    s[i] = 'B';
                    s.erase(i+1, 1);
                }
                else {
                    s[i+1] = 'B';
                    s.erase(i, 1);
                }
                i = -1;
            }
        }

        n = s.size();
        if (s[n - 1] == 'R'){
            s.erase(n-1, 1);
        }

        // cout << s << "\n";

        cout << s.size() << "\n";

    }
}
