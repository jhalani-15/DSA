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
    
//2.0
// #include<iostream>
// using namespace std;
// int binarysearch(int key, int arr[],int size){
//     int start=0;
//     int end=size-1;
//     int mid=(start+end)/2;

// while(start<=end){
//     if(key==arr[mid]){
//         return mid;
//     }
//     if(key>arr[mid]){
//         start=mid+1;}
// else{
// end=mid-1;}
// mid=(start+end)/2;

//     }
//     return -1;

// }
// int main(){
// int even[6]={2,4,6,8,12,18};
// int odd[5]={3,8,11,14,16};
// int index= binarysearch(12,even,6);
// cout<<"index of 12 is"<<index<<endl;

// return 0;
// }



//first occurance
// #include<iostream>
// using namespace std;
// int firstocurrance(int arr[],int key,int size){
//    int start=0;
//     int end=size-1;
//     int ans=-1;
//     int mid=start+(end-start)/2;
//     while(end>=start){
//         if(arr[mid]==key){
// ans=mid;
// end=mid-1;
//         }
//         else if(arr[mid]<=key){
// start=mid+1;
//         }
//         else{
// end=mid-1;
//         }
//          mid=start+(end-start)/2;
//     }
//     return ans;
// }
// int lastocurrance(int arr[],int key,int size){
//    int start=0;
//     int end=size-1;
//     int ans=-1;
//     int mid=start+(end-start)/2;
//     while(end>=start){
//         if(arr[mid]==key){
// ans=mid;
// start=mid+1;
//         }
//         else if(arr[mid]<=key){
// start=mid+1;
//         }
//         else{
// end=mid-1;
//         }
//          mid=start+(end-start)/2;
//     }
//     return ans;
// }

// int main(){
//     int even[5]={1,2,3,3,5};
//     cout<<"first occurance is:"<<firstocurrance(even,3,5)<<endl<<"last occurance is:"<<lastocurrance(even,3,5);
// return 0;
// }

//total number of occurance
// #include<iostream>
// using namespace std;
// int firstocurrance(int arr[],int key,int size){
//    int start=0;
//     int end=size-1;
//     int ans=-1;
//     int mid=start+(end-start)/2;
//     while(end>=start){
//         if(arr[mid]==key){
// ans=mid;
// end=mid-1;
//         }
//         else if(arr[mid]<=key){
// start=mid+1;
//         }
//         else{
// end=mid-1;
//         }
//          mid=start+(end-start)/2;
//     }
//     return ans;
// }
// int lastocurrance(int arr[],int key,int size){
//    int start=0;
//     int end=size-1;
//     int ans=-1;
//     int mid=start+(end-start)/2;
//     while(end>=start){
//         if(arr[mid]==key){
// ans=mid;
// start=mid+1;
//         }
//         else if(arr[mid]<=key){
// start=mid+1;
//         }
//         else{
// end=mid-1;
//         }
//          mid=start+(end-start)/2;
//     }
//     return ans;
// }
// int main(){
//     int even[8]={2,3,5,5,5,5,6,7};
//     int a=lastocurrance(even,5,8);
//     int b= firstocurrance(even,5,8);
//     cout<<"Total number of occurance :"<<a-b+1<<endl;

//     return 0;
// }


//find pivot in array
// #include<iostream>
// using namespace std;
// int findpivot(int arr[],int n){
//     int s=0;
//     int e=n-1;
//     int mid=s+(e-s)/2;
//     int ans=-1;
//     while(s<e){
//         if(arr[0]<=arr[mid]){
//             s=mid+1;
//         }
//         else{
//             e=mid;
//         }
//         mid=s+(e-s)/2;
//     }

// return mid;
// }

// int main(){
//     int even[5]={3,8,10,17,1};
//     cout<<"Pivot element is:"<<findpivot(even,5)<<endl;

//     return 0;

// }

//sqaure rrot intezer
// #include <iostream>
// using namespace std;
// int sqrt(int t){
//     int s=0;
//     int e=t;
//     int ans=-1;
//     int mid =s+(e-s)/2;
//     while(s<=e){
//         if(mid*mid==t){
//             ans=mid;
//         }
//     if(mid*mid<t){
//         ans=mid;
//         s=mid+1;

//     }
//     else{
//         e=mid-1;
//     }
// mid=s+(e-s)/2;
// }
// return ans;
// }

// int main(){

//     cout<<"sqaure root is:"<<sqrt(35);

//     return 0;
// }


//float value of quare root intezer


// #include <iostream>
// using namespace std;
// int sqrt(int t){
//     int s=0;
//     int e=t;
//     int ans=-1;
//     int mid =s+(e-s)/2;
//     while(s<=e){
//         if(mid*mid==t){
//             ans=mid;
//         }
//     if(mid*mid<t){
//         ans=mid;
//         s=mid+1;

//     }
//     else{
//         e=mid-1;
//     }
// mid=s+(e-s)/2;
// }
// return ans;
// }
// double floatvalue(int n , int precision,int tempsol){
//     int factor=1;
//     double ans=tempsol;
//     for(int i=0;i<precision;i++){
//         factor=factor/10;
//         for(double j=0;j*j<n;j=j+factor){
//             ans=j;
            
//         }
//     }
// }

// int main(){
//     int n;
// cin>>n;
//     int tempsol=sqrt(n);
//     cout<<"Square root is"<<floatvalue(n,3,tempsol);

//     return 0;
// }


//book allocation


// bool isPossible(vector<int> arr, int n , int m,int mid){
//     int studentcount=1;
//     int pagesum=0;
//     for(int i=0;i<n;i++){
//         if(pagesum + arr[i]<=mid){
//             pagesum+=arr[i];
//         }
//         else{
//             studentcount++;
//             if (studentcount>m || arr[i]>mid){
//                 return false;
//             }
        
//             pagesum=arr[i];
//         }
    
//     }
//         return true;
// }






// int s=0;
// int sum =0;
// for(int i=0;i<n;i++){
//     sum=sum +arr[i];
// }
// int e=sum;
// int mid=s+(e-s)/2;
// int ans=-1;
// while(s<=e){
//     if(isPossible(arr,n,m,mid)){
//         ans=mid;
//         e=mid-1;
//     }
//     else{
//         s=mid+1;
//     }
//     mid=s+(e-s)/2;
// }
// return ans;
//painters problem






































