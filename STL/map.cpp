#include  <bits/stdc++.h>
using namespace std;

int main() {
    map <int, int> mp;
    map<int, pair<int, int>> mpp;
    mp.insert(12,13);
    mpp[1] = {2,3};
    
    cout<<mp[12];
    return 0;
}