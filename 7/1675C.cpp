#include <iostream>
#include <vector>
using namespace std; 

/*
Okay so this problem looked very difficult in the beginning, but here are my observations: 

Two things are important, the index of last '1' say lastOneInd and the index of first zero, say firstZeroInd

Here are a few observations
1) All the ones appearing before lastOneInd are not suspects, because let's say if any one of them did steal the painting, then that means that 1/1s appearing after them are lying. But it is clearly stated that only thief is lying so only the one at lastOndInd can be the suspect.

2) Same goes for firstZeroInd, if firstIndZero is not the thief that means it is saying the truth and hence if the painting is indeed not present the rest of the zeroes following firstIndZero are also saying the truth. But yes, firstIndZero is also a suspect as he/she may be lying

3) Can 1 appear after firstIndZero? No! Because if firstIndZero is not the thief that means the painting is indeed not present, so none of the remaining members can claim that they have seen the painting as only thief is dishonest

4) So the suspect might range in [lastOneInd, firstZeroInd]

These are my conclusions
*/

int getLastOneInd(string& s){
    int lastOneInd = 0; 
    for(int i = 0; i < s.length(); i++){
        if(s[i] == '1'){
            lastOneInd = i;
        }
    }
    return lastOneInd ;
}

int getFirstZeroInd(string& s){
    int firstZeroInd = s.length()-1; 
    for(int i = s.length() - 1; i >= 0; i--){
        if(s[i] == '0'){
            firstZeroInd = i; 
        }
    }
    return firstZeroInd; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        string s; 
        cin >> s; 

        int lastOneInd = getLastOneInd(s);    
        int firstZeroInd = getFirstZeroInd(s); 

        cout << (firstZeroInd - lastOneInd + 1) << endl; 
    }

    return 0; 
}