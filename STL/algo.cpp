#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
vector<int> v;
v.push_back(1);  
v.push_back(3);  
v.push_back(6);  
v.push_back(7);  
cout<<"finding 6"<<binary_search(v.begin(),v.end(),6)<<endl;


cout<<"lower bound"<<lower_bound(v.begin(),v.end(),6)-v.begin()<<endl;
cout<<"upper bound"<<upper_bound(v.begin(),v.end(),4)-v.begin()<<endl;

int a=3;
int b=6;
cout<<max(a,b)<<endl;
cout<<min(a,b)<<endl;
swap(a,b);
cout<<a<<endl;

string t="abcde";
reverse(t.begin(),t.end());
cout<<t;

//rotate
rotate(v.begin(),v.begin()+1,v.end());
cout<<"After roate"<<endl;
for(auto i:v){
    cout<<i<<" ";
}
cout<<endl;
sort(v.begin(),v.end());
for(auto i:v){
    cout<<i<<" ";
}
cout<<endl;




}