#include <bits/stdc++.h>
#include <vector>
#include <algorithm>

using namespace std;

bool divide(vector<int> arr , int n){
    int total_sum = 0 ;
    for(int i=0 ; i<n ; i++){
        total_sum += arr[i];
    }

    int prefix=0 , ans=0;
    for(int i =0 ; i<n-1; i++){
        prefix += arr[i];
        ans = total_sum-prefix;

        if(ans==prefix){
            return 1;
        }
    }
    return 0;
}

int main(){
    int n;
    cout<<"Enter the size of an Array :";
    cin>>n;
    vector<int> v(n);
    cout<<"Enter the elements of an array :";
    for(int i = 0 ; i < n ; i++){
        cin>>v[i];
    }

    cout<<divide(v , n);
}

// T.C = O(N)
// S.C = O(1)