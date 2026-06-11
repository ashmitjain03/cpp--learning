// #include<iostream>
// using namespace std;
// int main(){
//     int n=6;
//     for(int i=1;i<=n;i++){
        
//         for(int j=i;j>=1;j--){
//             cout<<"*";
//         }
//         for(int j=0;j<=n-i-1;j++){
//             cout<<" ";
//         }
//         for(int j=0;j<=n-i-1;j++){
//             cout<<" ";
//         }
        
//         for(int j=i;j>=1;j--){
//             cout<<"*";
//         }
        
//         cout<<"\n";

//     }
//     for(int i=n;i>=1;i--){
        
//         for(int j=1;j<=i;j++){
//             cout<<"*";
//         }
//         for(int j=1;j<=2*(n-i);j++){
//            cout<<" ";
//         } 
        
        
        
        
//         for(int j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout<<"\n";

//     }
//     return 0;
// }
#include<iostream>
using namespace std;
int factorial(int n,int r){
    int m=n-r,a=1, f=1,e=1;
    for(int i=1;i<=n;i++){
        f=f*i;
    }
    for(int i=1;i<=r;i++){
        e=e*i;
    }
    for(int i=1;i<=m;i++){
        a=a*i;
    }
    int cofficient=f/(e*a);
    return cofficient;

}
int main(){
    int c,b;
    cout<<"enter b";
    cin>>b;
    cout<<"enter c";
    cin>>c;
    factorial(b,c);
    cout<<factorial(b,c);
    return 0;
}

