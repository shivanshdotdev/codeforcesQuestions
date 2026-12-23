#include <iostream>
#include <unordered_map>
#include <utility>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t > 0){
        t--;

        int n;
        cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++){
            cin >> arr[i];
        }

        unordered_map<int, int> hash;

        for (int i : arr){
            if (hash.contains(i)){
                hash[i]++;
            }
            else{
                hash[i] = 1;
            }
        }

        int hash_size = hash.size();

        if (hash_size == 1){
            cout << "YES" << endl;
            continue;
        }
        else if (hash_size > 2){
            cout << "NO" << endl;
            continue;
        }

        int freq_of_one = 0;
        int freq_of_two = 0;
        bool skip = true;

        for (auto pair : hash){
            if (skip){
                freq_of_one = pair.second;
                skip = false;
                continue;
            }

            freq_of_two = pair.second;
        }

        if (freq_of_one > freq_of_two){
            swap(freq_of_one, freq_of_two);
        }

        if (n % 2 == 0){
            if (freq_of_one == freq_of_two){
                cout << "YES" << endl;
            }
            else {
                cout << "NO" << endl;
            }
        }
        else {
            if (freq_of_one + 1 == freq_of_two){
                cout << "YES" << endl;
            }
            else {
                cout << "NO" << endl;
            }
        }
    }
}
