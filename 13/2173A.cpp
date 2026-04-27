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
        int n, k; 
        cin >> n >> k; 

        string s; 
        cin >> s; 

        int sessionsToStayAwake = 0; 
        int slept = 0; 
        for(int i = 0; i < s.length(); i++){
            if(s[i] == '1'){
                sessionsToStayAwake = k+1; 
            }
            else{
                if(sessionsToStayAwake<1){
                    slept++; 
                }
            }
            sessionsToStayAwake--; 
        }
        cout << slept << endl;
    }

    return 0;
}