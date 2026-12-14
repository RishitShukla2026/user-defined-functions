#include <iostream>
using namespace std;
void fib(int n){
    int sum=0;
    int a=0;
    int b=1;
    int m=0;
    m=n-2;
    cout<<a<<" "<<b<<" ";
    for (int i=1; i<=m; i++){
        sum=a+b;
        cout<<sum<<" ";
        a=b;
        b=sum;
}
}
int main() {
    int n;
    cout<<"enter the number upto which you want the series: "<<endl;
    cin>>n;
    fib(n);
return 0;

}
