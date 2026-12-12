#include <bits/stdc++.h>
using namespace std;

void segregate(int arr[] , int start , int end){
    while(start<end){
        if(arr[start]==0){
            start++;
        }else{
            if(arr[end]==0){
                swap(arr[start] , arr[end]);
                start++ , end--;
            }else{
                end--;
            }
        }
    }
    
}

int main(){
    int arr[100];
    int n;
    cout<<"Enter the size of array :";
    cin >> n;

    cout<<"Enter the element of an array :";
    for(int i =0 ; i<n ; i++){
        cin>> arr[i];
    }

    int start = 0;
    int end = n - 1;

    segregate(arr, start, end);

    cout<<"Final sorted array :";
    for(int i = 0 ;  i < n ; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}