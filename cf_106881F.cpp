#include<iostream>
#include<vector>
#include<cmath>
#include<utility>
#include<algorithm>
#include<numbers>
#include<iomanip>
#define ld long double
using namespace std;

ld f(ld x, ld y, ld t)
{
    return y - tan(t) *x;
}


pair<ld, ld>fop(pair<ld, ld>p, ld t)
{
    ld x = p.first, y = p.second;
    ld ansx, ansy;
    ld con;
    con = f(x, y, t) *cos(t) * cos(t);
    ansx = tan(t) * con;
    ansy = -con;
    return {ansx+x, ansy+y};
}


void solve(vector<pair<ld, ld>>&v)
{
    ld pi = acos(-1);
    int n = v.size();
    vector<pair<ld, ld>>pts;

    for(ld t=0; t<=pi; t+=0.0001)
    {
        vector<pair<ld, ld>>feet(n);
        for(int i=0; i<n; i++)
        {
            feet[i] = fop(v[i], t);
        }
        sort(feet.begin(), feet.end());
        pts.push_back(feet[n/2]);
    }
    ld dist=0;
    int s = pts.size();
    for(int i=0; i<s-1; i++)
    {
        ld ds = (pts[i].first -pts[i+1].first)*(pts[i].first - pts[i+1].first) + (pts[i].second - pts[i+1].second)*(pts[i].second - pts[i+1].second);
        dist += sqrt(ds);
    }
    cout<<fixed<<setprecision(15)<<dist<<'\n';
}

int main()
{
    int n;
    cin>>n;
    vector<pair<ld, ld>>v(n);
    for(int i=0; i<n; i++)
    {
        ld a, b;
        cin>>a>>b;
        v[i] = {a, b};
    }
    solve(v);
}

