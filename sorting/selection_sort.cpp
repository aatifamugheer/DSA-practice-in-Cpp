#include<bits/stdc++.h>
using namespace std;

vector<int> selection_sort(vector<int> arr){
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        int min=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        swap(arr[i],arr[min]);
    }
    return arr;
}
int main(){
    vector<int> arr={9,4,6,1,8,3};
    vector<int> sorted=selection_sort(arr);
    for(int i=0;i<sorted.size();i++){
        cout << sorted[i] << " ";
    }
    cout << endl;
    return 0;

}