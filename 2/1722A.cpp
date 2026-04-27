#include <iostream>
#include <algorithm>
using namespace std; 

int main(){

    int t; 
    cin >> t; 

    string actualName = "Timur"; 
    sort(actualName.begin(), actualName.end()); 

    while(t--){
        int n; 
        string s; 
        cin >> n >> s; 

        sort(s.begin(), s.end()); 

        if(n != 5){
            cout << "NO" << endl; 
        }
        else{
            bool isValid = true; 
            for(int i = 0; i < 5; i++){
                if(s[i] != actualName[i]){
                    isValid = false; 
                    break; 
                }
            }
            if(isValid){
                cout<<"YES" << endl; 
            }
            else{
                cout << "NO" << endl; 
            }
        }

    }

    return 0; 
}