#include <iostream>
using namespace std;
int rev(int x){
    int p=0, sum=0;
    while (x>0){
        p=x%10;
        sum=sum*10+p;
        x/=10;
    }
return sum;
}
bool isprime(int x){
    int i=0, c=0;
    for (int i=2; i<x; i++){
        if (x%i==0){
            return false;
            c++;
            break;
        }
    }
    if (c==0){
        return true;
    }
}
bool isemirp(int x){
    int y=0, z=0, w=0;
    w=isprime(x);
    y=rev(x);
    z=isprime(y);
    if (w==1 && z==1 && x!=y){
        return true;
    }
    else {
        return false;
    }
}
int main(){
    int n, m=0;
    cout<<"enter the number to check for emirp"<<endl;
    cin>>n;
    m=isemirp(n);
    if (m==1){
        cout<<"the number is emirp";
    }
    else {
        cout<<"the number is not emirp";
    }
return 0;
}