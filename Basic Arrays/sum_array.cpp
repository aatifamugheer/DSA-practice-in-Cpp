#include <bits/stdc++.h>
using namespace std;

int Sum(vector<int> &arr){
    int sum=0;
    for(int i=0;i<arr.size();i++){
        sum+=arr[i];
    }
    return sum;
}

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    cout << "write element of arr";
    for(int i=0;i<arr.size();i++){
        
        cin >> arr[i];
    }
    cout << Sum(arr);
    return 0;
}

