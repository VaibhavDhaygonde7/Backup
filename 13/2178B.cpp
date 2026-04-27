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
        string s; 
        cin >> s; 

        int numOfOperations = 0; 

        for(int i = 1; i < s.length()-1; i++){
            if(s[i] == 'u'){
                if(i - 1 >= 0 && s[i-1] == 'u'){
                    s[i-1] = 's'; 
                    numOfOperations++; 
                } 
                if(i + 1 < s.length() && s[i+1] == 'u'){
                    numOfOperations++; 
                    s[i+1] = 's'; 
                }
            }
        }

        if(s[0] == 'u') numOfOperations++; 
        if(s.back() == 'u') numOfOperations++; 

        cout << numOfOperations << endl; 
    }

    return 0;
}