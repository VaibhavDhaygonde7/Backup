#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;
using ll = long long;

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;
    
    while(t--){
        int l, a, b; 
        cin >> l >> a >> b; 

        unordered_set<int> set; 
        int maxElem = a; 
        set.insert(a); 

        int i = 1; 
        while(set.find((a + (i*b)) % l) == set.end()){
            maxElem = max(maxElem, (a + (i*b))%l); 
            i++; 
        }
        cout << maxElem << endl; 
    }

    return 0;
}