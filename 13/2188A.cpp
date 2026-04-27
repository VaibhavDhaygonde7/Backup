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
        int n; 
        cin >> n; 

        vector<int> answer(n); 

        answer.back() = n; 


        bool downDirection = true; 

        for(int i = n-2; i>=0; i--){
            if(downDirection){
                answer[i] = answer[i+1] - (i+1); 
            }
            else{
                answer[i] = answer[i+1] + (i+1); 
            }
            downDirection = !downDirection; 
        }

        for(int i = 0; i < n; i++){
            cout << answer[i] << " "  ;
        }
        cout << endl; 
    }

    return 0;
}