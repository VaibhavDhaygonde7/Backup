#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){

    int t;
    // freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n;
        cin >> n; 

        if(n == 2) cout << 2 << endl; 
        else if(n == 3) cout << 3 << endl; 
        else{
            if(n & 1){
                cout << 1 << endl; 
            }
            else{
                cout << 0 << endl; 
            }
        }
        
    }

    return 0;
}