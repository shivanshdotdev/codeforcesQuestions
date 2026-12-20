#include <iostream>
#include <string>

using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        string s;
        cin >> s;

        int count = 0;
        string key = "codeforces";

        for (int i = 0; i < 10; i++){
            if (s[i] != key[i]){
                count++;
            }
        }

        cout << count << endl;
    }
}
