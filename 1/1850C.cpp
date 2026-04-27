#include <iostream>
#include <vector>
using namespace std; 

pair<int,int> getXY(vector<vector<char>>& arr){
    for(int i = 0; i < 8; i++){
        for(int j = 0; j < 8; j++){
            if(arr[i][j] != '.') return {i, j}; 
        }
    }
    return {-1,-1}; 
}

string solve(vector<vector<char>>& arr){
    pair<int,int> p = getXY(arr); 
    string ans; 
    int ind = p.first; 
    while(ind < 8){
        if(arr[ind][p.second] != '.'){
            ans.push_back(arr[ind][p.second]);
        }
        else break ;
        ind++; 
    }
    return ans; 
}

int main(){
    
    int t; 
    cin >> t; 
    
    while(t--){
        vector<vector<char>> arr(8, vector<char>(8, '.')); 

        for(int i = 0; i < 8; i++){
            for(int j = 0; j < 8; j++){
                cin >> arr[i][j]; 
            }
        }

        cout << solve(arr) << endl; 

    }

    return 0; 
}