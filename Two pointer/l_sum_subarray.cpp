#include <bits/stdc++.h>
using namespace std;

int max_sum(vector<int> arr , int n){
    int sum = 0 , ans =INT_MIN;
    for(int i =0 ; i<n ; i++){
        sum += arr[i];
        ans = max(ans , sum);

        if(sum<0){
            sum=0;
        }
    }
    return ans;
}

int main(){
    int n ;
    cout<<"Enter the size of an array :";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter the elements of an array:";
    for(int i =0; i<n ; i++){
        cin>>arr[i];
    }
    cout<<max_sum(arr , n);

    return 0;
}