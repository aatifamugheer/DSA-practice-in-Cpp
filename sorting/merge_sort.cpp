#include<bits/stdc++.h>
using namespace std;

void merge(vector<int> &arr, int l, int mid, int right){
    vector<int> temp;
    int i=l;
    int j=mid+1;
    while(i<=mid && j<=right){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=right){
        temp.push_back(arr[j]);
        j++;
    }
    for(int k=0;k<temp.size();k++){
        arr[l+k]=temp[k];
    }
}
void merge_sort(vector<int> &arr, int l, int right){
    if(l>=right){
        return ;
    }
    int mid = l+(right-l)/2;
    merge_sort(arr, l, mid);
    merge_sort(arr, mid+1, right);
    merge(arr, l, mid, right);
}
int main(){
    vector<int> arr={4,6,3,8,1};
    merge_sort(arr, 0, arr.size()-1);
    for(int i=0;i<arr.size();i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}