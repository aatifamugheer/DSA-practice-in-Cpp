#include<bits/stdc++.h>
using namespace std;

vector<int> second_largest(vector<int> &arr){
    int n=arr.size();
    if(n<2) return {-1,-1};
    int max=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    int second_max=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>second_max && arr[i] < max){
            second_max=arr[i];
        }
    }
    if(second_max==INT_MIN){
        second_max = -1;
    }
    return {max, second_max};
}
int main(){
    vector<int> arr={8,4,7,2,9,5,6};
    vector<int> ans = second_largest(arr);
    cout << "MAX: " << ans[0] << " Second_Max: " << ans[1] << endl;
    return 0;
}