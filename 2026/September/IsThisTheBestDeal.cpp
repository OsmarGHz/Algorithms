#include <bits/stdc++.h>
using namespace std;

int minimo(int & a, int & b, int & c){
    return min( ((a>=500)?a-100:a) + ((b>=500)?b-100:b) + ((c>=500)?c-100:c),
        min( ((a+b>=500)?a+b-100:a+b) + ((c>=500)?c-100:c),
            min( ((a+c>=500)?a+c-100:a+c) + ((b>=500)?b-100:b),
                min( ((b+c>=500)?b+c-100:b+c) + ((a>=500)?a-100:a), ((a+b+c>=500)?a+b+c-100:a+b+c))
            )
        )
    );
}

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    cout << minimo(a,b,c);
}