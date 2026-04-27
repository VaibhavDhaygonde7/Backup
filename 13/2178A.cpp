#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        string s; 
        cin >> s; 

        int numOfYs = 0; 
        for(int i = 0; i < s.length(); i++){
            if(s[i]=='Y') numOfYs++; 
        }
        if(numOfYs > 1) cout << "NO" << endl; 
        else cout << "YES" << endl; 
    }

    return 0;
}