#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int>&v)
{
    if(v.size()==1)
    {
        cout<<0<<'\n';
        return;
    }
    int c=0;

    int n = v.size();
    for(int i=n-1; i>=0; i--)
    {
        bool flag=0;
        for(int j=0; j<i; j++)
        {
            for(int k=0; k<i; k++)
            {
                if(v[j] + v[k] == v[i])
                {
                    flag=1;
                    break;
                }
            }
            if(flag)break;
        }
        if(flag)
        {
            v.pop_back();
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
