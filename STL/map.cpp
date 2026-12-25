#include<iostream>
#include<map>//Olog(n)

using namespace std;
int main (){
    map<int,string> m;

m[1]="niyati";///1=key
m[2]="jhalani";
m[13]="jaipur";
m.insert({5, "bheem"});
cout<<"before erase";
for(auto i:m ){
    cout<<i.first<<" "<<i.second;//come in sorted order

}
cout<<endl;
cout<<"finding 13"<<m.count(13)<<endl;
cout<<"after erase";
m.erase(13);
for(auto i:m ){
    cout<<i.first<<" "<<i.second;//come in sorted order

}
cout<<endl;
auto it =m.find(5);
for(auto i=it; i!=m.end();i++){
    cout<<(*i).first<<endl;
}

}