#include <iostream>
using namespace std;
int area(int);
int per(int);
int main(){
    int r, a=0, p=0;
    cin>>r;
    a=area(r);
    p=per(r);
    cout<<"the area is"<<a<<endl;
    cout<<"the perimeter of circe is"<<p<<endl;
    return 0;
}
int area(int r){
    return 3.1415*r*r;
}
int per(int r){
    return 2*3.1415*r;
}