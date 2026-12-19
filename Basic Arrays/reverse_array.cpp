#include<bits/stdc++.h>
using namespace std;

void solve(vector<int> &arr){
    int st=0;
    int end=arr.size()-1;
    while(st<=end){
        swap(arr[st],arr[end]);
        st++;
        end--;
    }
}

int main(){
    vector<int> arr={1, 2, 3, 4, 5};
    solve(arr);
    for(int i=0;i<arr.size();i++){
        cout << arr[i];
    }
    return 0;
}