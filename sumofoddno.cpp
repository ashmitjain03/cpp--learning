// #include<iostream>
// using namespace std;
// int main(){
//     int n,sum=0;
//     cout<<"value of n";
//     cin>>n;
//     for(int i=0;i<=n;i++){
//         if(i%2!=0){
//             sum=sum+i;
//         }


//     }
//     cout<<"sum="<<sum;
// }


#include<iostream>
using namespace std;
int main(){
    int n,sum=0,i=0;
    cout<<"value of n";
    cin>>n;
    while(i<=n){
        if(i%3==0){
            sum=sum+i;
        }
        i++;
    }
    cout<<"sum="<<sum;
}
// #include <iostream>
// using namespace std;
// int main(){
//     int n,a=0,b=1,c;
//     cout<<"enter n";
    
//     cin>>n;
//     cout<<"first fibbonaci is "<<a;cout<<"\n";
//     cout<<"second fibbonaci is"<<b;cout<<"\n";
//     for(int i=0;i<=n;i++){
//          c=a+b;
//           a=b;
//         b=c;
        
//         cout<<"nth fibbonaci is "<<c;cout<<"\n";
//     }
       
    
//     return 0;
// }   