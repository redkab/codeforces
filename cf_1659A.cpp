#include<iostream>
#include<string>
using namespace std;

void solve(int r, int b)
{
    string ans;
    int t=0, ex=0;

    int n = r+b;

    while(ans.length()<n)
    {
        if(t%2==0)
        {
            if(ex < r%(b+1))
            {
                for(int i=0; i<r/(b+1) + 1; i++)
                {
                    ans.push_back('R');
                }
                ex++;
            }
            else
            {
                for(int i=0; i<r/(b+1); i++)
                {
                    ans.push_back('R');
                }
            }
        }
        else ans.push_back('B');
        t++;
    }
    cout<<ans<<'\n';
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, r, b;
        cin>>n>>r>>b;
        solve(r, b);
    }
}
