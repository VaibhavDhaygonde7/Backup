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
        vector<ll> oddNum; 
        vector<ll> evenNum; 

        for(int i = 0; i < n; i++){
            ll elem; 
            cin >> elem; 
            if(elem % 2 == 0) evenNum.push_back(elem); 
            else oddNum.push_back(elem); 
        }

        sort(oddNum.begin(), oddNum.end()); 
        sort(evenNum.begin(), evenNum.end()); 

        if(evenNum.size() == 0){
            for(int i = 1; i<=n; i++){
                if(i & 1){
                    cout << oddNum.back() << " "; 
                }
                else{
                    cout << 0 << " "; 
                }
            }
            cout << endl; 
        }

        else if(oddNum.size() == 0){
            for(int i = 1; i <= n; i++){
                cout << 0 << " "; 
            }
            cout << endl; 
        }
        else{
            int numberOfOddNums = oddNum.size(); 
            int numberOfEvenNums = evenNum.size(); 
    
            ll res = oddNum.back(); 
            cout << res << " ";     
            int evenInd = evenNum.size() - 1 ;
            numberOfOddNums--; 
    
            for(int i = 2; i <= n; i++){
                if(evenInd != -1){
                    res += evenNum[evenInd]; 
                    evenInd--; 
                    numberOfEvenNums--; 
                }
                else{
                    if(numberOfOddNums >= 2){
                        evenInd = 0; 
                        res-= evenNum[evenInd]; 
                        numberOfOddNums -= 2; 
                    }
                    else{
                        res = 0; 
                    }
                }
                cout << res << " ";  
            }
            cout << endl; 
        }

    }

    return 0;
}