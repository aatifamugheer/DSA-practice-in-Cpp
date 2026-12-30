#include<bits/stdc++.h>
using namespace std;

void Rotate(vector<int> &arr, int k){
    int n=arr.size();
    vector<int> temp(n);
    for(int i=0;i<n;i++){
        temp[(i+k)%n]=arr[i];
    }
    arr=temp;
}

int main(){
    vector<int> arr={9,5,7,3,5,1,2};
    int k=4;
    Rotate(arr,k);
    for(int i=0;i<arr.size();i++){
        cout << arr[i] << " ";
    }
    return 0;

}