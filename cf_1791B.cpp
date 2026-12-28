#include<iostream>
#include<vector>
using namespace std;

void solve(string &s)
{
    int x=0, y=0;

    int n = s.length();
    for(int i=0; i<n; i++)
    {
        if(x==1 && y==1)
        {
            cout<<"YES\n";
            return;
        }
        switch(s[i])
        {
            case 'U':
                y++;
                break;
            case 'D':
                y--;
                break;
            case 'L':
                x--;
                break;
            case 'R':
                x++;
                break;
        }
        if(x==1 && y==1)
        {
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";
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
        string s;
        cin>>s;
        solve(s);
        }
}
