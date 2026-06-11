// #include<iostream>
// using namespace std;
// void unique(int n[])
// {
//     for(int i=0;i<6;i++){
//         int count=0;
//         for(int j=0;j<6;j++){
//             if(n[i]==n[j]){
//                 count++;
//             }
//         }
//         if(count==1){
//             cout<<n[i];
//         }

//     }
// }
// int main(){
//     int n[6]={1,2,2,1,3,1};
//     unique(n);

// }



#include<iostream>
using namespace std;
void unique(int n[],int m[])

{ int ans=0;
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            if(n[i]==m[j]){
                cout<<"intersection"<<n[i]<<endl;
                break;
            }
        }


}

}

int main(){
    int n[7]={1,2,2,1,16,1,4};
    int m[7]={1,2,1,16,1,2,4};
    unique(n,m);

}

// subaaray
// #include<iostream>
// #include<vector>
// using namespace std;
// void max_subarray(int v[]){
//     for(int i=0;i<7;i++){
//         for(int j=i;j<7;j++){
//             for(int k=i;k<=j;k++){
//                 cout<<v[k];
//             }
//             cout<<" ";
//         }
//         cout<<endl;
//     }

// }
// int main(){
//     int v[7]={2,6,3,2,6,8,9};
//      max_subarray(v);
// }