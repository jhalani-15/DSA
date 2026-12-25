#include<iostream>
#include<set>
using namespace std;
int main(){
set<int> s;//sorted way 
s.insert(5);
s.insert(1);
s.insert(6);
s.insert(6);
s.insert(0);
s.insert(0);
s.insert(0);
for(auto i:s){
    cout<<i<<endl;
}

set<int>::iterator it =s.begin();
it++;

s.erase(it);
for(auto i:s){
    cout<<i<<" ";
}
cout <<endl;

cout<<s.count(5)<<endl;

set<int>::iterator itr=s.find(5);
cout<<"value present at"<<*it;
for( auto it=itr;it!=s.end();it++){
    cout<<*it<<" ";
}
cout<<endl;
} 