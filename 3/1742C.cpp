#include <iostream>
#include <vector>
using namespace std; 

bool redPaintedLast(vector<vector<char>>& arr){
    for(int i = 0; i < 8; i++){
        if(arr[i][0] == 'R'){
            // if a complete row is filled with R, then this indicates that R was filled last
            for(int j = 0; j < 8; j++){
                if(arr[i][j] != 'R') return false; 
                if(j==7) return true; 
            }
        }
    }
    return false; 
}


int main(){

    int t; 
    cin >> t; 

    while(t--){

        vector<vector<char>> arr(8, vector<char>(8)); 
        for(int i = 0; i < 8; i++){
            for(int j = 0; j < 8; j++){
                cin >> arr[i][j]; 
            }
        }
        if(redPaintedLast(arr)){
            cout << "R" << endl; 
        }
        else{
            cout << "B" << endl; 
        }
    }

    return 0; 
}