#include <iostream>
#include <vector>
using namespace std; 
using ll = long long; 

/*
What is the ideal condition? : Having two negative numbers side by side so that both can become positive after performing the given operation. 
Let's say there are two negative numbers in the array, can we make both of them positive? Absolutely! We can shrink the distance between them and then create a "pair", thereby flipping both of the negative numbers to positive. 
What if there were 3? Then we have to at least keep one number negative and obviously we will keep the smallest number (in terms of the absolute value) negative

// if numberOfNegative == even, sum = sum of absolute values of all the elements in the array 
// if numberOfNegative == odd, sum = sum of absolute values of all the elements in the array - (2*smallest element)
*/

int main(){

    int t; 
    cin >> t; 
    while(t--){

        int negatives = 0; 
        ll sum = 0; 
        ll smallestElement = __INT_MAX__; 
        int n; 
        cin >> n; 

        for(int i = 0; i < n; i++){
            ll elem; 
            cin >> elem; 

            if(elem < 0){
                negatives++; 
                smallestElement = min(smallestElement, -elem); 
                sum -= elem; 
            }
            else{
                smallestElement = min(smallestElement, elem); 
                sum+=elem; 
            }

        }

        if(negatives % 2 == 0){
            cout << sum << endl; 
        }
        else{
            cout << (sum - (2*smallestElement)) << endl; 
        }

    }

    return 0; 
}