#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(int a, int d, int l, int r, int k)
{
    int time=a, c=0;
    while(c<=k)
    {
        if(l<=time && time <=r)
        {
            time = r+1;
            c++;
            if(c==k)
            {
                cout<<time<<'\n';
                return;
            }
            time += d;
        }
        else
        {
            c++;
            if(c==k)
            {
                cout<<time<<'\n';
                return;
            }
            time +=d;
        }
    }
}



int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int a, l, d, r, k;
        cin>>a>>d>>l>>r>>k;
        solve(a, d, l, r, k);
    }
}
