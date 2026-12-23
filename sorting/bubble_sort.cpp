#include<bits/stdc++.h>
using namespace std;

vector<int> bubble_sort(vector<int> &arr){
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
    return arr;
}
int main(){
    vector<int> arr={2,8,9,3,1,6};
    bubble_sort(arr);
    for(int i=0;i<arr.size();i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}