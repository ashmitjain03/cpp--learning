// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>v={2,6,6,2,4,65,8};
//     for(int i:v){
//         cout<<i<<endl;

//     }
//     cout<<"size"<<v.size()<<endl;
//     v.push_back(1);
//     for(int i:v){
//         cout<<i<<endl;

//     }
//     cout<<"afte push back size"<<v.size()<<endl;

//     return 0;
// }


#include<iostream>
#include<vector>
using namespace std;
void reverse(vector<int>&v){
    int start=0,end=10;
        while(start<end){
            swap(v[start],v[end]);
            start++;end--;
        }
        
}
int main(){
    vector<int>v={2,6,3,2,6,8,9,4,6,5,1};
    int target=5;
    reverse(v);
        
        for(int i:v){
            cout<<i<<endl;
        }
        for(int i:v){
        if(v[i]==target){
            cout<<v[i]<<endl;
        }}
        
    return 0;
    }
    

    
