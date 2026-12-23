#include <iostream>
using namespace std;

int size_of_subarray(string str, int start, char x){
    int len = str.size();

    int count = 1;

    for (int i = start + 1; i < len; i++){
        if (str[i] == x){
            count++;
        }
        else{
            break;
        }

    }
    return count;
}

int main(){
    int t;
    cin >> t;

    while (t > 0) {
        t--;

        int n;
        string s;
        cin >> n >> s;

        int arr[26] = {0};

        int len = s.size();

        for (int i = 0; i < len; i++){
            int subarr_len = size_of_subarray(s, i, s[i]);

            if (subarr_len % 2 != 0){
                arr[s[i] - 97] = 1;
            }

            i += subarr_len - 1;
        }

        for (int i = 0; i < 26; i++){

            if (arr[i] == 0){
                char x = i + 97;
                cout << x;
            }
        }

        cout << endl;
    }
}
