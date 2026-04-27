#include <iostream>
#include <algorithm>
#include <vector>
using namespace std; 
using ll = long long; 

int main(){

    int t; 
    cin >> t; 
    
    while(t--){
        ll n; // endPoint 
        ll k; // number of mice 
        cin >> n >> k; 
        vector<ll> arr(k); // positions of mice 
        for(int i = 0; i < k; i++) cin >> arr[i]; 

        sort(arr.begin(), arr.end()); 

        // for(int i = 0; i < k; i++){
        //     cout << arr[i] << " ";
        // }
        // cout << endl; 

        vector<ll> numberOfStepsForEscape(k+1);
        numberOfStepsForEscape[k] = 0; 

        for(int i = k-1; i >= 0; i--){
            numberOfStepsForEscape[i] = numberOfStepsForEscape[i+1] + (n - arr[i]); 
        }


        // for(int i = 0; i < k; i++){
        //     cout << numberOfStepsForEscape[i] << " "; 
        // }
        // cout << endl; 

        // numberOfStepsForEscape[i] represents the number of steps (move towards right) required for the ith mice to reach n. arr[i] represents the number of steps required by the cat to reach the mice. Let's say these steps are equal then the mice will escape because the first entity to move towards right is mouse and then the cat moves. But if the numberOfStepsForEscape[i] < arr[i] then the mouse will escape successfully and will not be successful otherwise 
        // one more thing we should check is, whether the current mice has started it's escape journey. This means that even though numberOfStepsForEscape[i] > arr[i], this doesn't gurantee that the mice will be caught because if the mice has started moving towards right before the cat reaches it, it shall escape as both can be said to have same velocity. 
        // mice at i is said to have started it's journey when numberOfStepsForEscape[i+1]< arr[i]. why? because if numberOfStepsForEscape of next mice is smaller than that of position of ith mice, that means the ith mice will start it's journey before cat reaches arr[i] step
        // example test-case: 
        // 1 2 3 4 5 6 7 8 9 10 11, mice at 8th position already starts it's journey and narrowly escapes while the cat is chasing it till the safety hole
        // Note: Is numberOfStepsForEscape really required? No! We can simply write this code in two variables but I've kept this code as it is in order to have a clear approach 

        bool allMiceCanEscape = true; 
        for(int i = k-1; i>=0; i--){
            if(numberOfStepsForEscape[i] > arr[i] && !(numberOfStepsForEscape[i+1]<arr[i])){
                cout << ((k-1) - (i+1) + 1) << endl; // ith is the last mice which will be killed 
                allMiceCanEscape = false; 
                break; 
            }
        }

        if(allMiceCanEscape){
            cout << k << endl; 
        }

    }

    return 0; 
}