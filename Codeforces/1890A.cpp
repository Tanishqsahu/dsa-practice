#include <iostream>
#include <map>
#include <vector>
#include <cmath>

using namespace std;

void solve(){
    int n;
    cin >> n;
    map<int,int> mp;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;   
        mp[x]++;

    }

    if(mp.size() == 1){
        cout << "YES\n";
    }
    else if(mp.size()==2) {
        auto it = mp.begin();
        int a = it->second;
        it++;
        int b = it->second;

        if(abs(a - b) <= 1){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }

    else {
        cout << "NO\n";
    }

}



int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
