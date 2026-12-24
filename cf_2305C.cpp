#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int>&v)
{
    int n = v.size();
    for(int i=0; i<n-1; i++)
    {
        if(abs(v[i] - v[i+1]) > 1)
        {
            cout<<-1<<'\n';
            return;
        }
    }
    int c=0;
    for(int i=0; i<n; i++)
    {
        bool a, b;
        a = i>0 && (v[i] - v[i-1] == 1);
        b = i<n-1 && (v[i]- v[i+1] == 1);
        if(!a && !b)
        {
            c++;
        }
    }
    cout<<c<<'\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int &i : v)cin>>i;
        solve(v);
    }
}
