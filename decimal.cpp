// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
//     cout<<"enter the number: ";
//     int n;
//     cin>>n;
//     int answer=0;
//     int i=0;
//     while(n!=0){
// int digit=n%2;
// answer=(digit * (int)pow(10 , i))+answer;
//        n= n>>1;
//        i++;
//     }
//     cout<<answer;
// }

// #include<iostream>
// #include<math.h>
// using namespace std;
// int main(){
   
//    int n; 
//    cin>>n;
//    int ans=0;
//    int digit=0;
//    int i=0;
//    while(n!=0){
//     int digit=n%10;
// ans=digit* pow(2,i)+ans;
//     n=n/10;
//     i++;

//    }
//    cout<<ans;
// }

//reverse integer
// #include<iostream>
// #include<math.h>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int digit=0;
//     int i=0;
//     int rev=0;
//     int length=0;
//     int t=n;
// while(t!=0){
//     length++;
//     t=t/10;
// }
// length--;
//     while(n!=0){
//     digit=n%10;
// rev=digit * pow(10,length)+rev;
//  n=n/10;
//     length--;
//     }
//     cout<<rev;
// }

//compleent
// #include<iostream>
// using namespace std;
// int main(){
// int n; cin>>n;
// int t=n;
// int ask=0;
// while(t!=0){
// ask=(ask<<1|1);
// t=t>>1;
// }
// int result=(~n)&ask;
// cout<<result;
// }

// #include<iostream>
// #include<math.h>
// using namespace std;
// int main(){
// int n;
// cin>>n;
// int i=0;
// while(i<=n){
//     if(pow(2,i)==n){
//     cout<<"true"; }
   
//     i++;
// }
// }