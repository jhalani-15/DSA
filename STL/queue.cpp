#include<iostream>
#include<queue>
using namespace std;
int main(){
        queue<string> q;
   q.push("Niyati");
    q.push("jhalani");
    q.push("jaipur");
    cout<<"top element"<<q.front()<<endl;
    q.pop();
      cout<<"top element"<<q.front()<<endl;
cout<<"size: "<<q.size();
cout<<"empty or not"<<q.empty()<<endl;


}
