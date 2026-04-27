#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

void findInstantaneousMaxC(vector<pair<int,pair<int,int>>>& potentialUsefulMonsters){
    potentialUsefulMonsters[0].second.second = potentialUsefulMonsters[0].second.first; 

    for(int i = 1; i < potentialUsefulMonsters.size(); i++){
        potentialUsefulMonsters[i].second.second = max(potentialUsefulMonsters[i].second.first, potentialUsefulMonsters[i-1].second.second); 
    }
}

int indOfStrongestMonsterCanBeKilledWithSwordS(vector<pair<int,pair<int,int>>>& potentialUsefulMonsters, int swordS){
    // here swordS represents the strength of the strongest sword and the function will return the index of the strongest monster which can be killed

    if(potentialUsefulMonsters[0].first > swordS) return -1; 
    if(potentialUsefulMonsters.back().first < swordS) return potentialUsefulMonsters.size()-1; 

    int low = 0; 
    int high = potentialUsefulMonsters.size()-1; 

    while(low<= high){
        int mid = (low+high)/2; 

        if(swordS >= potentialUsefulMonsters[mid].first){
            high = mid-1; 
        }   
        else{
            low = mid+1; 
        }
    }
    // for handling duplicates
    while(low < potentialUsefulMonsters.size()&&potentialUsefulMonsters[low].first <= swordS){
        low++; 
    }
    return low-1; 

}

pair<int,int> numberOfMonstersNStrongestSword(vector<pair<int,pair<int,int>>>& potentialUsefulMonsters, int swordS){
    int prev_ind = indOfStrongestMonsterCanBeKilledWithSwordS(potentialUsefulMonsters, swordS); 
    if(prev_ind == -1){
        return {0, swordS}; 
    }
    // cout << "prev_ind: " << prev_ind << endl; 
    swordS = max(swordS, potentialUsefulMonsters[prev_ind].second.second); 
    int ind = -1; 
    while(prev_ind < potentialUsefulMonsters.size()-1){
        ind = indOfStrongestMonsterCanBeKilledWithSwordS(potentialUsefulMonsters, swordS); 
        swordS = max(swordS, potentialUsefulMonsters[ind].second.second); 
        if(prev_ind == ind) break; 
        prev_ind = ind; 
    }
    return {prev_ind+1, swordS}; 
}   

int killingOneStrikeMonsters(vector<int>& oneStrikeMonsters, vector<int>& swords, int monsterInd, int swordInd){
    while(monsterInd>=0){
        if(oneStrikeMonsters[monsterInd] <= swords[swordInd]) return monsterInd; 
        monsterInd--; 
    }
    return -1;
}

int maxOneStrikeMonstersThatCanBeKilled(vector<int>& oneStrikeMonsters, vector<int>& swords){
    int monsterInd = oneStrikeMonsters.size()-1; 
    int swordInd = swords.size()-1; 
    while(swordInd >= 0 && monsterInd >= 0){
        monsterInd = killingOneStrikeMonsters(oneStrikeMonsters, swords, monsterInd, swordInd)-1; 
        if(monsterInd == -2) break; 
        swordInd--; 
    }
    return (swords.size()-1 - (swordInd)); 
}


int main(){

    freopen("input.txt", "r", stdin);

    int t;
    cin >> t;

    while(t--){
        int n, m; 
        cin >> n >> m; 
        int answer = 0; 
        vector<int> swords(n); 
        for(int i = 0; i < n; i++) cin >> swords[i]; 

        vector<int> monsters(m); 
        vector<int> c(m); 

        for(int i = 0; i < m; i++){
            cin >> monsters[i]; 
        }

        for(int i = 0; i < m; i++){
            cin >> c[i]; 
        }
        vector<int> oneStrikeMonsters; // monsters which have respective c = 0
        vector<pair<int,pair<int,int>>> potentialUsefulMonsters; // here potential useful monsters refer to monsters whcih can increase the damage of the sword, i.e., have larger c compared to any sword
        // here {int, pair<int,int>>}, .first represents the respective monster's health, .second.first represents respective c, .second.second represent maximum c in the range [0, i] --> useful for optimization in the later steps

        for(int i = 0; i < m; i++){
            if(c[i] == 0){
                oneStrikeMonsters.push_back(monsters[i]); 
            }
            else{
                potentialUsefulMonsters.push_back({monsters[i], {c[i], -1}}); 
            }
        }

        sort(swords.begin(), swords.end()); 
        sort(oneStrikeMonsters.begin(), oneStrikeMonsters.end()); 
      
        if(!potentialUsefulMonsters.empty()){
            sort(potentialUsefulMonsters.begin(), potentialUsefulMonsters.end()); 
            findInstantaneousMaxC(potentialUsefulMonsters); 
            pair<int,int> maxMonstersNSword = numberOfMonstersNStrongestSword(potentialUsefulMonsters, swords.back()); 
            answer+= maxMonstersNSword.first; 
            swords[swords.size()-1] = maxMonstersNSword.second; 
            // cout << "Max Monsters that can be killed: " << maxMonstersNSword.first << ", Strongest Sword: " << maxMonstersNSword.second << endl; 
        }

          /*
        {
        cout << "Swords: \n"; 
        for(int i = 0; i < swords.size(); i++){
            cout << swords[i] << " "; 
        }
        cout << endl; 

        cout << "One Strike Monsters: \n"; 
        for(int i = 0; i < oneStrikeMonsters.size(); i++){
            cout << oneStrikeMonsters[i] << " "; 
        }
        cout << endl; 

        cout << "Potential Useful Monsters: \n"; 
        for(int i = 0; i < potentialUsefulMonsters.size(); i++){
            cout << potentialUsefulMonsters[i].first << " "; 
        }
        cout << endl; 
        for(int i = 0; i < potentialUsefulMonsters.size(); i++){
            cout << potentialUsefulMonsters[i].second.first << " "; 
        }
        cout << endl; 
        for(int i = 0; i < potentialUsefulMonsters.size(); i++){
            cout << potentialUsefulMonsters[i].second.second << " "; 
        }
        cout << endl; 

        }
        */

        answer += maxOneStrikeMonstersThatCanBeKilled(oneStrikeMonsters, swords); 
        cout << answer << endl; 

    }

    return 0;
}