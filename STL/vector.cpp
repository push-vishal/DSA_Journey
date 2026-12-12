#include <iostream>
#include <vector>
using namespace std;

int main(){

    // //creating a Vector
    // vector<int> V;

    // V.push_back(2);
    // V.push_back(3);
    // V.push_back(4);

    // cout<<"Size of V :"<<V.size()<<endl;
    // cout<<"Capacity of V :"<<V.capacity()<<endl;

    // //update value
    // V[1]=5;

    // //creating vector array with size
    // vector<int> arr(5 , 1);

    // cout<<"Size of array :"<<arr.size()<<endl;
    // cout<<"Capacity of array :"<<arr.capacity()<<endl;

    // arr.push_back(7);

    // cout<<"Size of array :"<<arr.size()<<endl;
    // cout<<"Capacity of array :"<<arr.capacity()<<endl;

    // vector<int> Vishal = { 1 , 3 , 5 , 7};
    // cout<<"Size of Vishal :"<<Vishal.size()<<endl;
    // cout<<"Capacity of Vishal :"<<Vishal.capacity()<<endl;

    // // for (int i =0 ; i<Vishal.size(); i++)
    // // cout<<Vishal[i]<<" ";

    // for(auto i : Vishal)
    // cout << i << " ";




    vector<int> X;
    X.push_back(2);
    X.push_back(4);
    X.push_back(11);
    X.push_back(15);
    cout<<X.front()<<endl;
    cout<<X.back()<<endl;
    cout<<X.size()-1<<endl;

    vector<int> a;
    a=X;

    cout<<a.size();

    for(auto i:a)
    cout<<i<<" ";

    return 0;
}