#include<iostream>
using namespace std;

void solve(int d, int l, int r, int v)
{
    int n = r/v - l/v;
    if(l%v==0)n++;
    cout<<d/v - n<<'\n';
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int d, l, r, v;
        cin>>d>>v>>l>>r;
        solve(d, l, r, v);
    }
}
