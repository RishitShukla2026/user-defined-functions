#include <iostream>
using namespace std;
int sod(int x){
    int p=0;
    if (x>0){
        p=x%10;
        return p+sod(x/10);
    }
    return 0;
}
int main() {
	int n, m;
	cout<<"enter the number "<<endl;
	cin>>n;
	m=sod(n);
	cout<<"the sum of the digits is "<<m;
return 0;
}
