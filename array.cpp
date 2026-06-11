// #include <iostream>
// using namespace std;
// int main(){
// int n[]={4,6,3,-25,6,4,-85};
// int a=INT_MAX;
// int b=INT_MIN;
// for(int i=0;i<7;i++){
//     a=min(n[i],a);
//     b=max(n[i],b);
// }
// cout<<a;cout<<"\n";
// cout<<b;cout<<"\n";
// for(int i=0;i<7;i++){
//     if(n[i]==a){
//         cout<<i<<endl;
//     }
//     if(n[i]==b){
//         cout<<i<<endl;
//     }
// }
// }


// #include <iostream>
// using namespace std;
// int linearSearch(int n[],int target ){
//     for(int i=0;i<7;i++){
//     if(n[i]==target){
//        return i;
//     }
// }
// return -1;

// }
// int main(){
// int n[7]={4,6,3,-25,6,4,-85};
// int target=-105;
// cout<<linearSearch(n,target);

// }

// #include <iostream>
// using namespace std;
// void reverse(int n[]){
//     int start=0,end=6;
//     while(start<end){
//         swap(n[start],n[end]);
//         start++;end--;
//     }

//    }
// int main(){
// int n[7]={4,6,3,-25,6,4,-85};

// reverse(n);
// for(int i=0;i<7;i++){
// cout<<n[i]<<" ";
// }
// cout<<endl;
// return 0;

// }


//sum of elements
// #include <iostream>
// using namespace std;
// int sum(int n[]){
//     int s=0;
//     for(int i=0;i<6;i++){
//         s=s+n[i];

//     }
//     return s;

// }
// int main(){
//     int array[6]={5,6,2,4,9,3};
//     cout<<sum(array);
// }
//product of elements
// #include <iostream>
// using namespace std;
// int sum(int n[]){
//     int s=1;
//     for(int i=0;i<6;i++){
//         s=s*n[i];

//     }
//     return s;

// }
// int main(){
//     int array[6]={1,1,2,2,1,3};
//     cout<<sum(array);
// }
//swaping max and min values
#include <iostream>
using namespace std;
void sum(int n[]){
    int a,b;
    int s=INT_MAX;
    int r=INT_MIN;
    for(int i=0;i<6;i++){
        s=min(n[i],s);
        r=max(n[i],r);
        
    }

    cout<<s<<endl;
    cout<<r<<endl;
    for(int j=0;j<5;j++){
        if(n[j]==s){
            a=j;
        }
        if(n[j]==r){
            b=j;
        }

    }
    
    for(int i=0;i<6;i++){
        swap(n[a],n[b]);
        cout<<n[i];
    }

}
int main(){
    int array[6]={1,1,2,1,9,2};
    sum(array);
    
    return 0;
}