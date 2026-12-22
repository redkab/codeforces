#include<iostream>
#include<string>
using namespace std;

void solve(string &s)
{
    int n = s.length();
    long long  int curr = 1;

    if(s[n-1] == 'L')
    {
        cout<<-1<<'\n';
        return;
    }
    for(int i=n-1; i>=0; i--)
    {
        if(s[i] == 'L')
        {
            curr++;
        }
        else curr = curr*2 + 1;
    }
    cout<<curr<<'\n';
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        solve(s);
    }
}
