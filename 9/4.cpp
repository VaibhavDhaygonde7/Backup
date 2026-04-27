#include <vector>
#include <iostream>
using namespace std; 
using ll = long long; 

/*
Steps: 
we have three data points, the original number, the number affected by the operations and when it was updated 
while updating a number, we will check if it is previously updated, if yes, if it was updated from the lastReset, we simply reset this number at that moment and then perform the operation 
at the end, we will also check again if any of the numbers were updated before the lastReset and have not been assigned their original numbers again 
*/

int main(){

    int t; 
    cin >> t; 

    while(t--){
        ll n, m, h; 
        cin >> n >> m >> h; 
        vector<pair<ll, pair<ll,int>>> arr(n); // represents - {original number, {updated_number, operation number}} 
        
        for(int i = 0; i < n; i++){
            ll elem; 
            cin >> elem; 
            arr[i].first = elem; 
            arr[i].second.first = elem; 
            arr[i].second.second = 0; 
        }

        ll lastReset = -1; 

        // taking input of m operations 
        for(int i = 0; i < m; i++){
            ll ind, numToBeAdded; 
            cin >> ind >> numToBeAdded; 
            ind = ind-1; 

            if((arr[ind].second.second == -1) || (arr[ind].second.second != -1 && arr[ind].second.second <= lastReset)){
                arr[ind].second.first = arr[ind].first; 
            }
            arr[ind].second.first += numToBeAdded; 
            arr[ind].second.second = i; 

            if(arr[ind].second.first > h){
                // cout << "Element causing reset: " << ind << endl; 
                lastReset = i; 
                arr[ind].second.first = arr[ind].first; 
            }

        }

        for(int i = 0; i < n; i++){
            if(arr[i].second.second <= lastReset){
                // cout << "Element being reset: " << i << endl; 
                arr[i].second.first = arr[i].first; 
            }
        }

        for(int i = 0; i < n; i++){
            cout << arr[i].second.first << " " ; 
        }
        cout << endl; 

    }

    return 0;   
}