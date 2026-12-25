#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int> v;

vector<int> a(5,1);// 5 size ka vector with all vale 1 ;

vector<int> last(a);
cout<<"vector a:"<<endl;
for(int i:a){
    cout<<i<<" ";
}
cout<<endl;
cout<<"print last "<<endl;
for(int i:last){
    cout<<i<<" ";
}

cout<<endl;
cout<<"capacity:"<<v.capacity()<<endl;
v.push_back(1);
cout<<"capacity:"<<v.capacity()<<endl;
v.push_back(2);
cout<<"capacity:"<<v.capacity()<<endl;
v.push_back(3);
cout<<"capacity:"<<v.capacity()<<endl;
cout<<"size:"<<v.size()<<endl;
cout<<"element at second position: "<<v.at(2)<<endl;
cout<<"element at front position: "<<v.front()<<endl;
cout<<"element at back position: "<<v.back()<<endl;

//pop back
cout<<"before pop"<<endl;
for(int i:v){
    cout<<i<<" ";

}
cout<<endl;
cout<<"after pop"<<endl;
v.pop_back();
for(int i:v)

{
    cout<<i<<" "<<endl;

}
//clear:size gets 0 but capacity remains constant
cout<<"before clear:"<<v.size()<<endl;
cout<<"before clear:"<<v.capacity()<<endl;
v.clear();
cout<<"after clear:"<<v.size()<<endl;
cout<<"after clear:"<<v.capacity()<<endl;


}