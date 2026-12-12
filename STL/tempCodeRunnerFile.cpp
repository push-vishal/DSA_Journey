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