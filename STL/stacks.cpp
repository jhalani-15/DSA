#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<string> s;
    s.push("Niyati");
    s.push("jhalani");
    s.push("jaipur");
    cout<<"top element"<<s.top()<<endl;
    s.pop();
      cout<<"top element"<<s.top()<<endl;
cout<<"size: "<<s.size();
cout<<"empty or not"<<s.empty()<<endl;


}