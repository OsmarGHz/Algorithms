#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m,x,y;
    cin>>n>>m;
    vector<vector<int>> lista(n+1);
    for (int i = 0; i < m; i++)
    {   
        cin>>x>>y;
        lista[x].emplace_back(y);
        lista[y].emplace_back(x);
    }

    if(n==m){
        int commonSize = 2;
        for (int i = 1; i < n+1; i++){
            if(lista[i].size()!=commonSize){
                cout << "unknown topology";
                return 0;
            }
        }
        cout << "ring topology";
        
    }else if(n==(m+1)){
        vector<int> a(3);
        for (int i = 1; i < n+1; i++)
        {
            if(lista[i].size()==1){
                a[0]++;
            }else if(lista[i].size()==2){
                a[1]++;
            }else if(lista[i].size()==n-1){
                a[2]++;
            }else{
                cout << "unknown topology";
                return 0;
            }
        }

        if(a[0]==2 && a[1]==n-2){
            cout << "bus topology";
        }else if(a[0]==n-1 && a[2]==1){
            cout << "star topology";
        }else{
            cout << "unknown topology";
            return 0;
        }
    }else{
        cout << "unknown topology";
        return 0;
    }
}