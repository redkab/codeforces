#include<iostream>
#include<string>
#include<set>
#include<map>
#include<vector>
using namespace std;


int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int n;
    cin>>n;
    map<string, string>m;
    set<string>bad;
    for(int i=0; i<n; i++)
    {
        string own;
        cin>>own;
        int x;
        cin>>x;
        for(int j=0; j<x; j++)
        {
            string f;
            cin>>f;
            if(m.find(f) == m.end())
            {
                m[f] = own;
            }
            else if(m[f] == own)continue;
            else bad.insert(f);
        }
    }
    cout<<bad.size()<<'\n';
    for(string b:bad)
    {
        cout<<b<<'\n';
    }
}


