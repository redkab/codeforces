#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<long long>&v, long long int d)
{
    int n = v.size();
    long long c=0;
    sort(v.begin(), v.end());
    vector<long long>num(n);
    for(int i=0; i<n; i++)
    {
        num[i] = (d/v[i]) + 1;
    }

    int i=0, j=n-1;

    while(i<j)
    {
        if(j-i > num[j]-1 )
        {
            if(num[j]*v[j] <= d)continue;
            i+=num[j]-1;
            j--;
            c++;
        }
        else break;
    }
    cout<<c<<'\n';
}

int main()
{
    long long int n, d;
    cin>>n>>d;
    vector<long long int>v(n);
    for(int i=0; i<n; i++)cin>>v[i];
    solve(v, d);
}
