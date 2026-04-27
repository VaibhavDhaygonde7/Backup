#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

int main(){

    int t;
    // freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n, m; 

        cin >> n >> m; 

        multiset<int> ms; // for storing swords, important for inserting updated sword 
        for(int i = 0; i < n; i++){
            int sword_strength; 
            cin >> sword_strength; 
            ms.insert(sword_strength); 
        }

        vector<int> monsterHealth(m);  
        vector<int> c(m); 

        for(int i = 0; i < m; i++){
            cin >> monsterHealth[i]; 
        }

        for(int i = 0; i < m; i++){
            cin >> c[i]; 
        }

        vector<pair<int,int>> potentialUseFulMonsters; // having c > 0 
        vector<int> oneStrikeMonsters; 

        for(int i = 0; i < m; i++){
            if(c[i] > 0){
                potentialUseFulMonsters.push_back({monsterHealth[i], c[i]}); 
            }
            else{
                oneStrikeMonsters.push_back(monsterHealth[i]); 
            }
        }

        sort(potentialUseFulMonsters.begin(), potentialUseFulMonsters.end()); 
        sort(oneStrikeMonsters.begin(), oneStrikeMonsters.end()); 

        int answer = 0; 

        // scanning through potential useful monsters 
        for(int i = 0; i < potentialUseFulMonsters.size(); i++){
            int instantHealthOfMonster = potentialUseFulMonsters[i].first; 
            int instantC = potentialUseFulMonsters[i].second; 

            auto requiredSword = ms.lower_bound(instantHealthOfMonster); 
            if(requiredSword == ms.end()){
                break; // as we do not have the required sword of sufficient strength, you may ask what if there is some other monster which can be killed and has provides a better sword, it's simply not possible because that's the reason we have sorted the array potentialUseFulMonsters
            }
            answer++; 
            if(*requiredSword < instantC){
                ms.erase(requiredSword); 
                ms.insert(instantC); 
            }
        }

        // now it's the time to kill all the one strike monsters 
        for(int i = 0; i < oneStrikeMonsters.size(); i++){
            auto requiredSword = ms.lower_bound(oneStrikeMonsters[i]); // we are using the lower_bound() function as we are aiming to find "just" efficient sword, preserving the better swords for stronger monsters
            if(requiredSword == ms.end()){
                break; // we don't have sword of sufficient strength :(
            }
            answer++; 
            ms.erase(requiredSword); 
        }

        cout << answer << endl; 
    }

    return 0;
}