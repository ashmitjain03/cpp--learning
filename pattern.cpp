// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     char ch='a';
//     cout<<"enter n";
//     cin>>n;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             cout<<ch;
//             ch++;


//         }
//         cout<<"\n";
//     }
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n";
//     cin>>n;
//     for(int i=0;i<n;i++){
        
//         for(int j=0;j<i+1;j++){
//             char ch=i+1+64;
            
//             cout<<ch;
            
            


//         }
        
//         cout<<"\n";
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<"enter n";
//     cin>>n;
//     for(int i=1;i<=n;i++){
//       for(int k=0;k<i;k++){
//             cout<<" ";
//  }
//         for(int j=n;j>=i;j--){
//             cout<<i;
//         }
//         cout<<"\n";
//     }
// }


#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter n";
    cin>>n;
    for(int i=0;i<=n;i++){
      for(int k=n;k>i;k--){
            cout<<" ";
 }
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int j=i;j>1;j--){
            cout<<j-1;
        }
        
        cout<<"\n";
    }
}