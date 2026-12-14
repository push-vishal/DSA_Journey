#include <bits/stdc++.h>
using namespace std;

vector<int> sub_array(vector<int> arr[] , int n){
    

}

int main(){
    int n;
    vector<int> V;
    cout<<"Enter the size of an Array:";
    cin>>n;

    vector<int> arr(n);

    cout<<"Enter the element of an array:";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    V=sub_array(arr , n);
    return 0;
}