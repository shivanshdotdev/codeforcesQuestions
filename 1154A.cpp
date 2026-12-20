#include <algorithm>
#include <iostream>
using namespace std;

int main(){
    int nums[4];
    cin >> nums[0];
    cin >> nums[1];
    cin >> nums[2];
    cin >> nums[3];

    sort(nums, nums + 4);

    int abc = nums[3];
    int ab = nums[0];
    int bc = nums[1];
    int ac = nums[2];

    int b = (ab + bc - ac) / 2;
    int a = ab - b;
    int c = ac - a;

    cout << a << " " << b << " " << c << endl;
}
