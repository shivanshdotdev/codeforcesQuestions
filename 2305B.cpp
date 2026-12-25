#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n, m;
        cin >> n >> m;

        string arr[n];

        for (int i = 0; i < n; i++){
            cin >> arr[i];
        }

        bool possibility = true;

        for (int i = 0; i < n; i++){
            for (int j = i + 1; j < n; j++){
                string s1 = arr[i];
                string s2 = arr[j];
                
                bool s1_over_s2 = true;
                bool s2_over_s1 = true;

                for (int k = 0; k < m; k++){
                    if (s1[k] == '#' && s2[k] == '.'){
                        s1_over_s2 = false;
                    }

                    if (s1[k] == '.' && s2[k] == '#'){
                        s2_over_s1 = false;
                    }
                }

                if (!(s1_over_s2) && !(s2_over_s1)){
                    possibility = false;
                }
            }

        }

        cout << (possibility ? "YES" : "NO") << "\n";
    }
}
