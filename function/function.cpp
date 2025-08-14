#include <iostream>
#include <string>
using namespace std;

int calculator(int x, int y, char oper);

int main() {
    int x,y;
     char oper;
    cout<<"insert x: ";
    cin>>x;
    cout<<"insert y:";
    cin>>y;
    cout<<"insert oper:";
    cin>>oper;
    
    int result=calculator(x,y,oper);

    cout<<result;
    return 0;
}

int calculator(int x, int y, char oper){
   if(oper=='+'){
    int result = x+y;
    return result;
   }else if(oper=='-'){
    int result = x-y;
    return result;
   }else if(oper=='*'){
    int result = x*y;
    return result;
   }else if(oper=='/'){
    int result = x/y;
    return result;
   }
}

