#include<iostream>
#include<vector>
#include<utility>
#include<string>
using namespace std;

vector<pair<int, int>>v;
pair<int, int>countNodes(vector<vector<int>>&al, int root, string &s)
{
    pair<int, int>ans;
    for(int kid:al[root])
    {
        pair<int, int>x = countNodes(al, kid, s);
        ans.first += x.first;
        ans.second += x.second;
    }
    if(s[root] == 'W')ans.first++;
    else ans.second++;
    return v[root] = ans;
}
void solve(vector<vector<int>>&al, string &s)
{
    int n = v.size()-1, c=0;
    v.resize(n+1);
    pair<int, int>x = countNodes(al, 1, s);
    for(int i=1; i<=n; i++)
    {
        if(v[i].first == v[i].second)c++;
    }
    cout<<c<<'\n';
}



int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<vector<int>>v(n+1);
        for(int i=2; i<=n; i++)
        {
            int p;
            cin>>p;
            v[p].push_back(i);
        }
        string x;
        cin>>x;
        string s;
        s.push_back('x');
        s+=x;
        solve(v, s);
    }
}
