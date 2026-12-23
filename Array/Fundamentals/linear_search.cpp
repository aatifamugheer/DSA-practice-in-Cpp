#include <bits/stdc++.h>
using namespace std;

int linear_search(vector<int> &arr, int target){
    for(int i=0;i<arr.size();i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main(){
    vector<int> arr={7,9,3,2,6};
    int target=3;
    
    cout << linear_search(arr, target);
    return 0;
}