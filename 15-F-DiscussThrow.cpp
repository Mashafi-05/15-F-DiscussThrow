#include <bits/stdc++.h>
using namespace std;
int main(){
int n,a,b,c;
cin >> n;
for(int i=1; i<=n; i++){
    cin >> a >> b >> c;
    int m = max(max(a,b),c);
    cout << m << '\n';
}


    return 0;
}