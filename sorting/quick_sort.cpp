#include<bits/stdc++.h>
using namespace std;

int partition(vector<int> &arr, int low, int high){
    int pivot=arr[low];
    int i=low+1;
    int j=high;
    while(i<=j){
        while(i<=high && arr[i]<=pivot){
            i++;
        }
        while(j>=low+1 && arr[j]>pivot){
            j--;
        }
        if(i<j)
            swap(arr[i], arr[j]);
    }
    swap(arr[low], arr[j]);
    return j;

}

void quick_sort(vector<int> &arr, int low, int high){
    if(low<high){
        int p=partition(arr, low, high);
        quick_sort(arr, low, p-1);
        quick_sort(arr,p+1, high);
    }
}

int main(){
    vector<int> arr = {7, 6, 9, 3, 6, 1,4};
    quick_sort(arr,0,arr.size()-1);
    for(int i=0;i<arr.size();i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}

