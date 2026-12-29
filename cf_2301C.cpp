#include<iostream>
#include<vector>
using namespace std;

vector<int>cnt(1048576, 0);

void solve(vector<int>&v, int k)
{
    int f=0, ans=0;

    for(int i=19; i>=0; i--)
    {
        int c = f | (1<<i);
        bool flag =  0;

        for(int x:v)
        {
            cnt[x&c] ++;
            if(cnt[x&c] >= k)
            {
                flag = 1;
            }
        }

        for(int x:v)
        {
            cnt[x&c] = 0;
        }
        while(!cnt.empty())
        {
            int curr = cnt.back();
            cnt.pop_back();
            cnt[curr] = 0;
        }
        if(flag)
        {
            f = c;
        }
        else
        {
            ans |= (1<<i);
        }
    }
    cout<<ans<<'\n';
}


int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n, k;
        cin>>n>>k;
        vector<int>v(n);
        for(int &i:v)cin>>i;
        solve(v, k);
    }
}
