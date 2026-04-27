#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std; 
using ll = long long; 

// simply note that 32768 = 2^15 and for any number k, (k*2^15) % 327698 = 0, hence a path of length = 15 always exists



// sadly wrong approach 
vector<pair<int,int>> generateShortcutArr(int k){
    vector<pair<int,int>> shortcutArr; 
    int path = 0; 
    shortcutArr.push_back({k, 0}); 
    k/=2; 
    while(k > 0){
        if(shortcutArr.back().first % k == 0){
            path++; 
        }
        else{
            path += 2; 
        }
        shortcutArr.push_back({k, path}); 
        k/=2; 
    }
    shortcutArr.push_back({0, 0}); // I had missed this step 
    return shortcutArr; 
}

void swap(vector<pair<int,int>>& shortcutArr, int ind1, int ind2){
    pair<int,int> temp = shortcutArr[ind1]; 
    shortcutArr[ind1] = shortcutArr[ind2]; 
    shortcutArr[ind2] = temp; 
}

void reverse(vector<pair<int,int>>& shortcutArr){
    for(int i = 0; i < (shortcutArr.size()/2);  i++){
        swap(shortcutArr, i, shortcutArr.size()-1-i); 
    }
}

vector<pair<int,int>> generateLoop(int k, int n){
    // here n is our final destination, which is 32,768

    vector<pair<int,int>> loop; 
    unordered_set<int> set; 
    int path = 0; 
    loop.push_back({k,path}); 
    set.insert(k); 
    path++; 
    k *= 2; 
    k %= n; 

    while(set.find(k) == set.end()){
        set.insert(k); 
        loop.push_back({k, path}); 
        k *= 2; 
        k %= n; 
        path++; 
    }

    return loop; 
}

int pathLength(pair<int,int>& p, vector<pair<int,int>>& shortcutArr){
    // p={intermediate state, steps required to reach intermediate step}
    int low = 0; 
    int high = shortcutArr.size()-1; 

    while(low <= high){
        int mid = (low+high)/2; 

        if(shortcutArr[mid].first == p.first){
            return shortcutArr[mid].second + p.second + (shortcutArr[mid].first - p.first); 
        }

        if(shortcutArr[mid].first < p.first){
            low = mid+1; 
        }
        else{
            high = mid-1; 
        }
    }

    return shortcutArr[min(low, (int)shortcutArr.size()-1)].second + p.second + (shortcutArr[min(low, (int)shortcutArr.size()-1)].first - p.first); // in case low exceeds range
}

int main(){

    // vector<pair<int,int>> shortcutArr = generateShortcutArr(10); 
    // reverse(shortcutArr); 

    // vector<pair<int,int>> loops = generateLoop(7, 10) ; 

    // for(pair<int,int> p : shortcutArr){
    //     cout << p.first << " " << p.second << endl; 
    // }
    // cout << endl; 
    // for(pair<int,int> p : loops){
    //     cout << p.first << " " << p.second << endl; 
    // }


    // int steps = 10 - 7; 
    // for(pair<int,int> p : loops){
    //     steps = min(steps, pathLength(p, shortcutArr)); 
    // }
    // cout << steps << endl; 

    int t; 
    cin >> t; 

    int final_destination = 32768;  // generalizing the question for any final_destination other than 32768

    while(t--){

        ll k; 
        cin >> k; 

        // int add1 = 0; 
        int minPath = 15; 
        
        for(int add1 = 0; add1 < 15; add1++){
            ll multiplicationFactor = 1; 
            for(int mul1=0; mul1 <= 15; mul1++){
                ll afterOperations = (k + add1)*(multiplicationFactor); 
                if(afterOperations % final_destination == 0){
                    minPath = min(minPath, add1 + mul1);
                    break;
                }
                multiplicationFactor *= 2; 
            }
        }

        cout << minPath << endl; 

    }

    return 0; 
}