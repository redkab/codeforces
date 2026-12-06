#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int  &i:v)cin>>i;
    sort(v.begin(), v.end());
    for(int i=0; i<n; i++)
    {
        if(v[i] != i+1)
        {
            cout<<i+1<<'\n';
            break;
        }
    }
}
