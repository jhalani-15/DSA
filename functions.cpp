// #include<iostream>
// using namespace std;
// int main(){
//     int a,b;
//     cin>>a>>b;
//     int i=0;
//     int ans=1;
//     while(i<b){
//         ans=a*ans;
//         i++;
//     }
//     cout<<ans;

// }


// #include<iostream>
// using namespace std;
// int power(int a ,int b){
// int ans=1;
// int i=1;
// while(i<=b){
//     ans=a*ans;
//     i++;
// }
// return ans;
// }
// int main(){
//     int x,y;
// cin>>x>>y;
// int pow=power(x,y);
// cout<<pow;

// }

// #include<iostream>
// using namespace std;
// bool iseven(int a){
// if(a%2==0){
//     return 1;

// }
// return 0;
// }
// int main(){
//     int x;
//     cin>>x;
//     if(iseven(x))
//         cout<<"even";
//     else
//     cout<<"false";
// }

// #include<iostream>
// using namespace std;
// int binomial(int n,int r){
//     int i=1;
//     int p=1;
//     int t=1;
//     int ans=1;
//     while(i<=n){
//         ans=i*ans;
//         i++;
//  }
//  int ans2=1;
//  while(t<=r){
//     ans2=t*ans2;
// t++;
//  }
//  int ans3=1;
//  while(p<=(n-r)){
//     ans3=p*ans3;
//     p++;
//  }
//  return  (ans)/(ans2*ans3);
// }
// int main(){
//     int x,y;
// cin>>x>>y;
// int result=binomial(x,y);
// cout<<result;



// }
// #include<iostream>
// using namespace std;
// void count(int num){
//     for(int i=0;i<=10;i++){
//         cout<<i<<" ";
//     }
// }
// int main(){
// int n;
// cin>>n;
// count(n);
// return 0;
// }

// #include<iostream>
// using namespace std;
// bool prime(int n){
//     for(int i=2;i<=n/2;i++){
//         if(n%i==0)
// return 1;
// else
// return 0;
//     }

// }
// int main(){
//     int num;
//     cin>>num;
//    if( prime(num))
//    cout<<"not prime";
//    else cout<<"prime";
// }
