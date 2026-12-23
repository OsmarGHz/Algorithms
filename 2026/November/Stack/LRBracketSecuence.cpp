#include <bits/stdc++.h>
using namespace std;
#define all(x) (x).begin(), (x).end()

int main(){
    //cin.tie(0);
    //ios_base::sync_with_stdio(0);

    string s;

    cin>>s;

    int n = s.size();
    vector<int> preSum(n+1);

    preSum[0]=0;
    for (int i = 1; i < n+1; i++)
    {
        if(s[i-1]=='('){
            preSum[i]=preSum[i-1]+1;
        }else if(preSum[i-1]!=0){
            preSum[i]=preSum[i-1]-1;
        }else{
            preSum[i]=0;
        }
    }

    for (int i = 0; i < n+1; i++)
    {
        cout << preSum[i] << " ";
    }

    vector<int>::iterator it=preSum.begin(), newIt;
    int maxPrefixSize = 0, actualPrefixSize = 0, coincidences=0, diff, continuity=0;

    newIt = find(all(preSum), 0);
    while(newIt!=preSum.end()){
        diff = int((newIt-preSum.begin()) - (it-preSum.begin()));

        if(diff > 1){
            if(continuity){
                actualPrefixSize += diff;
            }else{
                actualPrefixSize = diff;
                continuity=1;
            }
        }else if(diff==1 && continuity==1){
            if(actualPrefixSize > maxPrefixSize){
                maxPrefixSize = actualPrefixSize;
                coincidences=1;
            }else if(actualPrefixSize == maxPrefixSize){
                coincidences++;
            }
            continuity=0;
        }

        it = newIt;
        newIt = find(it+1, preSum.end(), 0);
    }

    if(continuity){
        if(actualPrefixSize > maxPrefixSize){
            maxPrefixSize = actualPrefixSize;
            coincidences=1;
        }else if(actualPrefixSize == maxPrefixSize){
            coincidences++;
        }
    }

    if(maxPrefixSize==0){
        coincidences=1;
    }
    cout << maxPrefixSize << " " << coincidences;
}