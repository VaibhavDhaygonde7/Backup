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

        vector<int> arr(n);
        vector<int> evenNums;  
        int numOfEven = 0; 
        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
            if(arr[i] % 2 == 0){
                if(numOfEven != 2){
                    evenNums.push_back(arr[i]); 
                    numOfEven++; 
                }
            }
        }

        if(numOfEven == 2){
            cout << evenNums[0] << " " << evenNums[1] << endl; 
        }
        else{
            if(arr[0] == 1){
                cout << arr[0] << " " << arr[1] << endl; 
            }
            else{
                bool foundAnswer = false; 
                for(int i = 0; i < arr.size() && !foundAnswer; i++){
                    for(int j = i+1; j < arr.size(); j++){
                        if((arr[j] % arr[i]) % 2 == 0){
                            cout << arr[i] << " " << arr[j] << endl; 
                            foundAnswer = true; 
                            break; 
                        }
                    }
                }
                if(!foundAnswer){
                    cout << -1 << endl; 
                }
            }
        }
    }

    return 0;
}