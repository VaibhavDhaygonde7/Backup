#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){

    int t;
    // freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n; 
        cin >> n; 

        // 1 is special <3
        if(n % 2 == 0){
            // we are printing even odd pair !
            cout << n << " "; 
            for(int i = 2; i <= n-1; i++){
                if(i % 2 == 0){
                    cout << i+1 << " "; 
                }
                else{
                    cout << i-1 << " " ; 
                }
            }
            cout << 1 << endl; 
        }
        else{
            cout << n-1 << " " ;
            
            for(int i = 2; i <= n-1; i++){
                if(i % 2 == 0){
                    cout << i+1 << " "; 
                }
                else{
                    cout << i-1 << " " ; 
                }
            }
            cout << 1 << endl;  
        }
        
    }

    return 0;
}