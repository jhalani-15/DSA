// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[100];
//     for(int i=0; i<n;i++){
// cout<<"array elements"<<endl;
// cin>>arr[i];
//     }
//     int m=arr[0];
//     for(int j=0;j<n;j++){
//         if(m<arr[j])
//         m=arr[j];
        

//     }
//     cout<<m;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[100];
//  int n;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         cout<<"enter: ";
//         cin>>arr[i];

//     }
//      for(int j=0;j<n;j+=2){
// int b=arr[j];
// arr[j]=arr[j+1];
// arr[j+1]=b;

//      }
//     for(int i=0;i<n;i++){
//        cout<<arr[i];
//     }

// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[100];
//     for(int i=0; i<n;i++){
//         cout<<"enter";
//         cin>>arr[i];

//     }
//     int ans=0;
//     for(int i=0;i<n;i++){
//         ans=ans^arr[i];
//     }
//     cout<<ans;

   
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[100];
//     for(int i=0;i<n;i++){
// cout<<"enter";
//         cin>>arr[i];
//     }
//     int ans=0;
  
//     for(int i=1;i<n;i++){
//         ans=i^ans;
        

//     }
//     int ans2=0;
//     for(int i=0;i<n;i++){
//         ans2=arr[i]^ans2;
//     }
//     cout<<(ans2^ans);
    
// }

// #include<iostream>
// #include<limits.h>
// using namespace std;
// int main(){
// int n,m;
// cin>>n;
// cin>>m;
// int arr[100];
// int brr[100];
// for(int i=0;i<n;i++){
//     cout<<"enter";
//     cin>>arr[i];
// }
// for(int i=0;i<m;i++){
//     cout<<"enter";
//     cin>>brr[i];
// }
// for(int i=0;i<n;i++){
//     int element=arr[i];
//     for(int j=0;j<m;j++){
//         if(brr[j]==element){
//             cout<<element;
// brr[j]=INT_MIN;
//             break;
        
//         }
//     }
// }



// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     int arr[100];
//     cin>>n;
//     int s;
//     cin>>s;
//     for(int i=0;i<n;i++){
//         cout<<"enter";
//         cin>>arr[i];

//     }
//     for(int i=0;i<n;i++){
//         for (int j=0;j<i;j++){
//             if(arr[j]+arr[i]==s)
//             cout<<arr[j]<<" "<<arr[i]<<endl;
//         }
//     }
// }

//sort
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
// cin>>n;
// int arr[100];
// for(int i=0;i<n;i++){
//     cout<<"enter";
//     cin>>arr[i];
// }
// int x=0,y=0;
// for(int i=0;i<n;i++){
//     if(arr[i]==0){
//         x++;
    
//     }
//     else{
//         y++;
//     }

// }

// for(int i=0;i<x;i++){
//     arr[i]=0;
    
// }
// for(int j=x;j<n;j++){
//     arr[j]=1;
// }
// for(int i=0;i<n;i++){
//     cout<<arr[i];
// }

// }

//swapping
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//        cin>>n;
//     int arr[100];
 
//     for (int i=0;i<n;i++){
//         cout<<"array elements"<<endl;
//         cin>>arr[i];


//     };
//     for(int i=0;i<n-1;i+=2){
//         int t=arr[i];
//         arr[i]=arr[i+1];
//         arr[i+1]=t;
        

//     }
// ;
//   for (int i=0;i<n;i++){
//         cout<<arr[i];


//     };

// }

//unique elements XOR 
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//        cin>>n;
//     int arr[100];
 
//     for (int i=0;i<n;i++){
//         cout<<"array elements"<<endl;
//         cin>>arr[i];


//     };
//     int t=0;
//     for(int i=0;i<n;i++){
//         t=t^arr[i];
        
//     }
//     cout<<t;
// }

//duplicates
 #include<iostream>
using namespace std;
int main(){
    int n;
       cin>>n;
    int nums[100];
 
    for (int i=0;i<n;i++){
        cout<<"array elements"<<endl;
        cin>>nums[i];


    }
 
        for(int i=0;i<n;i++){
            int count=1;{
                for(int j=i+1;j<n;j++){
                    if(nums[i]==nums[j]){
                        count++;
                        nums[j]=-1;
                    }
                }
                if(count>1){
                    cout<<nums[i];
                }
            }
        }
    }