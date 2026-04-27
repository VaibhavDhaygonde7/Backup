#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 
using ll = long long; 

// returns true if alice wins
bool solve(vector<int>& alice, vector<int>& bob, ll sumOfAlice, ll sumOfBob){
    if(sumOfAlice >= sumOfBob) return true; 

    sort(alice.begin(), alice.end()); 
    sort(bob.begin(), bob.end()); 
    bool alicesChance = true; // represents alice's chance

    while(!alice.empty() && !bob.empty()){
        if(alicesChance){
            if(sumOfAlice >= sumOfBob) return true; 
            if(alice.back() >= bob.back()){
                sumOfBob -= bob.back(); 
                bob.pop_back(); 
            }
            else{
                sumOfBob -= alice.back(); 
                bob[bob.size() - 1] -= alice.back() ;
                sort(bob.begin(), bob.end()); 
            }
        }
        else{
            if(sumOfBob >= sumOfAlice) return false; 
            if(bob.back() >= alice.back()){
                sumOfAlice -= alice.back(); 
                alice.pop_back(); 
            }
            else{
                sumOfAlice -= bob.back(); 
                alice[alice.size() - 1] -= bob.back() ;
                sort(alice.begin(), alice.end()); 
            }
        }
        alicesChance = !alicesChance;
        // cout << "Alice: \n"; 
        // for(int n : alice) cout << n << " "; 
        // cout << " sumOfAlice: " << sumOfAlice << endl; 
        // cout << "Bob: \n"; 
        // for(int n : bob) cout << n << " "; 
        // cout << " sumOfBob: " << sumOfBob << endl; 
        // cout << "\n"; 
    }

    if(alice.empty()) return false; 
    return true; 
}

int main(){
    
    int t; 
    cin >> t; 

    while(t--){
        int n, m; 
        cin >> n >> m; 

        ll sumOfAlice = 0; 
        ll sumOfBob = 0; 

        vector<int> alice(n); 
        vector<int> bob(m); 

        for(int i = 0; i < n; i++){
            cin >> alice[i]; 
            sumOfAlice += alice[i]; 
        }
        for(int i = 0; i < m; i++){
            cin >> bob[i]; 
            sumOfBob += bob[i]; 
        }

        if(solve(alice, bob, sumOfAlice, sumOfBob)){
            cout << "Alice" << endl; 
        }
        else{
            cout << "Bob" << endl; 
        }
    }

    return 0; 
}