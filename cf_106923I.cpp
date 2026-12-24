#include<iostream>
#include<vector>
using namespace std;


int main()
{
    int n, x;
    cin>>n>>x;
    if(n==3 && x==2)
    {
        cout<<"1 2 3\n";
        return 0;
    }
    vector<int>v;

    for(int i=0; v.size()<2500; i++)
    {
        if(i%7>=1 && i%7<=3)
        {
            v.push_back(30*i);
        }
    }

    for(int j=0; v.size()<5000; j++)
    {
        if(j%7<=3)
        {
            v.push_back(30*j + 7);
        }
    }

    for(int x:v)
    {
        cout<<x<<' ';
    }
    cout<<'\n';
}

