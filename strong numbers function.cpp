#include <iostream>
using namespace std;
int fact(int x){
    int prod=1;
    for (int i=1; i<=x; i++){
        prod*=i;
    }
return prod;
}
int summer(int x){
    int p=0, sum=0;
    while (x>0){
        p=x%10;
        sum+=fact(p);
        x/=10;
    }
return sum;
}
int main() { 
    int n, m=0;
	cout<<"enter the number "<<endl;
	cin>>n;
	m=summer(n);
	if (m==n){
	    cout<<"the number is strong";
	}
	else{
	    cout<<"the number is not strong";
	}
return 0;
}
