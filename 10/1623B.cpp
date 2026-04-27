#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <queue>
#include <set>
using namespace std;
using ll = long long;

void printDs(unordered_map<int,set<int>>& map, int n){

    queue<pair<int,int>> q; 
    q.push({1, n}); 

    while(!q.empty()){
        int l = q.front().first; 
        int r = q.front().second; 
        // pair<int,int> p = q.pop(); 
        q.pop(); // the first element should be popped first as we are logging new pairs below 

        // 3 cases: 

        // l itself is removed: 
        if(map[l].size() == 1){
            cout << l << " " << r << " " << l << endl; 
            // map[l].erase(*prev(map[l].end())); 
            if(l != r){
                q.push({l+1,r}); 
            }
        }

        else{
            // popping last element which is linked to l 
            map[l].erase(*prev(map[l].end())); 

            int elemRemoved = (*prev(map[l].end())) + 1; 

            // r itself is removed
            if(elemRemoved == r){
                cout << l << " " << r << " " << elemRemoved << endl; 
                q.push({l, elemRemoved-1}); 
            }
            // some other element lying between is removed
            else{
                cout << l << " " << r  << " " << elemRemoved << endl ;
                q.push({l, elemRemoved-1}); 
                q.push({elemRemoved+1, r}); 
            }
        }

    }

}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n; 
        cin >> n; 
        unordered_map<int,set<int>> map; 
        for(int i = 0; i < n; i++){
            int l, r; 
            cin >> l >> r; 
            map[l].insert(r); 
        }   

        printDs(map, n); 
        cout << endl; 
    }

    return 0;
}