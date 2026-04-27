#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 

int main(){

    int t; 
    cin >> t; 
    
    while(t--){
        int n ; 
        cin >> n; 

        string s; 
        cin >> s; 

        int numOfZeroes = 0; 
        int numOfOnes = 0; 
        for(int i = 0; i < s.length(); i++){
            if(s[i] == '0') numOfZeroes++; 
            else numOfOnes++;
        }

        vector<int> indicesCausingTrouble; 

        for(int i = 0; i < s.length(); i++){
            if(i < numOfZeroes){
                if(s[i] == '1'){
                    indicesCausingTrouble.push_back(i); 
                }
            }
            else{
                if(s[i] == '0'){
                    indicesCausingTrouble.push_back(i); 
                }
            }
        }

        if(indicesCausingTrouble.size() == 0){
            cout << "Bob" << endl; 
        }
        else{
            cout << "Alice" << endl; 
            cout << indicesCausingTrouble.size() << endl ;
            for(int i = 0; i < indicesCausingTrouble.size(); i++){
                cout << (indicesCausingTrouble[i] + 1) << " "; 
            }
            cout<< endl; 
        }
        
    }

    return 0; 
}