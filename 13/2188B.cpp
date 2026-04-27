#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

void performOperation(string& s, int ind){
    if(ind+2 < s.length()){
        if(s[ind+2] == '1') return; // 101 
    }

    if(ind + 3 < s.length()){
        if(ind + 4 < s.length()){
            if(s[ind+4] == '0'){
                s[ind+3] = '1'; 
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
        string s; 
        cin >> n >> s; 

        int firstOccurenceOf1 = -1; 
        for(int i = 0; i < n; i++){
            if(s[i] == '1'){
                firstOccurenceOf1 = i; 
                break; 
            }
        }

        if(firstOccurenceOf1 == -1){
            if(n >= 3){
                s[1] = '1'; 
            }
            else if(n <=2){
                s[0] = '1' ; 
            }
        }
        else{
            int numOfFirstZeroes = (firstOccurenceOf1-1) - (0) + 1; 
            if(numOfFirstZeroes >= 3){
                s[1] = '1'; 
            }
            else if(numOfFirstZeroes == 2){
                s[0] = '1'; 
            }
        }


        for(int i = 0; i < s.length(); i++){
            if(s[i] == '1'){
                performOperation(s, i); 
            }
        }

        for(int i = 0; i < n; i++){
            if(s[i] == '0'){
                if(i-1 >= 0 && i+1 < n){
                    if(s[i-1] == '0' && s[i+1] == '0'){
                        s[i] = '1'; 
                    }
                }
                else if(i - 1 < 0 && i + 1 < n){
                    if(s[i+1] == '0'){
                        s[i] = '1';  
                    }
                }
                else if(i-1 >= 0 && i+1 >= n){
                    if(s[i-1] == '0'){
                        s[i] = '1';
                    }
                }
            }
        }

        int answer = 0; 
        
        for(int i = 0; i < s.length(); i++){
            if(s[i] == '1'){
                answer++; 
            }
        }

        // cout << s << ", " << answer << endl;  
        cout << answer << endl ;
    }

    return 0;
}