#include <iostream>
using namespace std;
int fact(int x){
    if (x<=1){
        return 1;
    }
    else {
        return x*fact(x-1);
    }
}
int main() {
	int n, m=0;
	cout<<"enter the number "<<endl;
	cin>>n;
	m=fact(n);
	cout<<"the factorial is "<<m;
return 0;
}
