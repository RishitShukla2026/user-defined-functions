#include <iostream>
using namespace std;
int calc(int, int, char);
int main() {
    int a,b,c;
    char op;
    cin>>op;
	cin>>a>>b;
	c=calc(a,b,op);
	cout<<c;
return 0;
}
int calc(int a, int b, char op){
    if (op=='+'){
        return a+b;
    }
    else if (op=='-'){
        return a-b;
    }
    else if (op=='*'){
        return a*b;
    }
    else if (op=='/'){
        return a/b;
    }
    else {
        return 0;
    }
}
