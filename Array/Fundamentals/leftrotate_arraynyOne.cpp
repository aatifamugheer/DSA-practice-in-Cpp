#include<bits/stdc++.h>
using namespace std;

void Rotation(vector<int> &arr){
    int n=arr.size();
    if(n<=1) return ;
    vector<int> temp(n);
    for(int i=0;i<n;i++){
        temp[i]=arr[i+1];
    }
    temp[n-1]=arr[0];
    for(int i=0;i<n;i++){
        arr[i]=temp[i];
    }
}
int main(){
    vector<int> arr={9,4,3,8};
    Rotation(arr);
    for(int i=0;i<arr.size();i++){
        cout << arr[i] <<" ";
    }
    return 0;
}