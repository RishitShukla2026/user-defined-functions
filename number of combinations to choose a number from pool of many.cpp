#include <iostream>
using namespace std;
int fact(int x){
    int prod=1;
    for (int i=1; i<=x; i++){
        prod=prod*i;
    }
    return prod;
}
int nCr(int n, int r){
    return fact(n)/(fact(r)*fact(n-r));
}
int main() {
    int n, r, x;
	cout<<"how many elements? "<<endl;
	cin>>n;
	cout<<"how many to be chosen?"<<endl;
	cin>>r;
	x=nCr(n,r);
	cout<<"the total number of ways to pick "<<r<<"elements from"<<n<<" elements is"<<x;
return 0;
}
