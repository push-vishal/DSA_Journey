#include <bits/stdc++.h>
using namespace std;

    vector<int> pair_diff(int arr[] , int st , int end , int diff , int n ){
        vector<int> V;
        
        while(st<n && end<n){
            if(arr[end]-arr[st]==diff){
                V.push_back(st);
                V.push_back(end);
            }else{
                if(arr[end]-arr[st]<diff){
                    end++;
                }else{
                    st++;
                }
            }
        }
        return V;
}
int main(){
    int arr[100];
    int st=0 , end=1 ,diff , n;
    vector<int> V;
    
    cout<<"Enter the size of an Array : ";
    cin >>n;

    cout<<"Enter the elements of an Array :";
    for(int i =0 ; i<n ; i++){
        cin>>arr[i];
    }
    cout<<"Enter the Difference:";
    cin>>diff;

    V = pair_diff(arr , st , end , diff , n);

    return 0 ;
}