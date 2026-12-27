#include<bits/stdc++.h>
using namespace std;

int largest(vector<int> &arr){
    sort(arr.begin(), arr.end());
    return arr[arr.size()-1];
}

int main(){
    vector<int> arr= {3,8,1,7,9,3,4};
    cout << largest(arr);
    return 0;
}