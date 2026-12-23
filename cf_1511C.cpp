#include<iostream>
#include<vector>
#include<map>
using namespace std;

void solve(vector<int>&v, int q)
{
    int n = v.size();
    vector<int>pos(51);
    for(int i=n-1; i>=0; i--)
    {
        pos[v[i]] = i+1;
    }

    while(q--)
    {
        int col;
        cin>>col;
        int p= pos[col];
        cout<<p<<' ';
        for(int i=0; i<51; i++)
        {
            if(pos[i] != 0)
            {
                if(pos[i] < p)pos[i]++;
            }
        }
        pos[col] = 1;
    }
    cout<<'\n';
}

int main()
{
    int n, q;
    cin>>n>>q;
    vector<int>v(n);
    for(int &i:v)cin>>i;
    solve(v, q);
}
