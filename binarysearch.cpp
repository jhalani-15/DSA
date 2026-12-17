// #include<iostream>
// using namespace std;
// int binary(int arr[],int size,int key){
//     int l=0;
//     int u=size-1;
//     int mid=(l+u)/2;
   
// while(l<=u)
// {    if(key==arr[mid])
//         return mid;
    
//     if(key>arr[mid])
//     l=mid+1;
//     else{
//     u=mid-1;}
//     mid=(l+u)/2;
// }
// return -1;
// }

// int main(){
//     int even[6]={1,4,6,8,9,10};
//     int odd[5]={1,3,6,8,9};
//     int key=8;
//    int result=binary(even,6,4);
//    cout<<result;

// }


//linear search
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[100];
//     int k;
//     cin>>k;
//     for(int i=0;i<n;i++){
//         cout<<"enter";
//         cin>>arr[i];
//     }
//     for(int i=0;i<n;i++){
//         if(k==arr[i]){
//             cout<<i;
//         }
//     }
// }

// #include<iostream>
// using namespace std;
// int firstocc(int arr[], int size, int key){
// int s=0; 
// int e=size-1;
// int mid=(s+e)/2;
// int  ans=-1;
// while(s<=e){
//     if(key ==arr[mid]){
// ans=mid;
// e=mid-1;
// }

//     else if(key<arr[mid])
// e=mid-1;
//     else{
//     s=mid+1;}
//     mid=(s+e)/2;
// }
// return ans;
// }
// int main(){
// int even[6]={1,2,3,3,4,5};
// cout<<"first occurence of 3 is at index"<<firstocc(even,6,3);

// return 0;


// }

// #include<iostream>
// using namespace std;
// int peak(int arr[],int size){
//     int s=0;
//     int e=arr.length-1;
//     int mid=(s+e)/2;
//     while(s<=e){
//         if(arr[mid]<arr[mid+1])
//         s=mid+1;
//         else
//         e=mid;
//     }
//     return s;
// }

// int main(){
    

// }


// #include<iostream>
// using namespace std;
// int pivotelement(int arr[], int n){
// int s=0;
// int e=n-1;
// int mid=s+(e-s)/2;
// while(s<e){
//     if(arr[mid]>=arr[0])
//     {s=mid+1;}
//     else{
//         e=mid;
//     }
//    mid=s+(e-s)/2;
// }
//  return s;

// }
// int main(){
// int arr[5]= {8,10,17,1,3};
// int result=pivotelement(arr,5);
// cout<<"pivot index is"<<result<<endl;
// }
    

















































