#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<iomanip>
#define ld long double
using namespace std;

ld dist(ld ax, ld ay, ld bx, ld by)
{
    return sqrt((ax-bx)*(ax-bx) + (ay-by)*(ay-by));
}

void solve(ld px, ld py, ld ax, ld ay, ld bx, ld by)
{
    vector<ld>ans;
    ans.push_back(max(dist(ax, ay, 0, 0), dist(ax, ay, px, py)));
    ans.push_back(max(dist(bx, by, 0, 0), dist(bx, by, px, py)));
    ans.push_back(max({(dist(ax, ay, bx, by))/2.00, dist(ax, ay, 0, 0), dist(bx, by, px, py)}));
    ans.push_back(max({dist(ax, ay, bx, by)/2.00, dist(bx, by, 0, 0), dist(ax, ay, px, py) }));
    ld rad = *min_element(ans.begin(), ans.end());
    cout<<fixed<<setprecision(12)<<rad<<'\n';
}


int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        ld px, py, ax, ay, bx, by;
        cin>>px>>py>>ax>>ay>>bx>>by;
        solve(px, py, ax, ay, bx, by);
    }
}
