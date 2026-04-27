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
        int n, s, x; 
        cin >> n >> s >> x; 

        int actualSum = 0; 
        for(int i = 0; i < n; i++){
            int elem; 
            cin >> elem; 
            actualSum+=elem; 
        }

        if(actualSum > s){
            cout << "NO" << endl; 
        }
        else{
            if((s-actualSum) % x == 0){
                cout << "YES" << endl; 
            }
            else{
                cout << "NO" << endl; 
            }
        }

    }

    return 0;
}