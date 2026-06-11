// kadane's alogorithm
// #include<iostream>

// #include<vector>
// using namespace std;
// int main(){
//     vector<int>v={-1,6,3,-2,6,4,-9};
//     int current_sum=0;
//     int m=INT_MIN;
//     for(int i:v){
//         current_sum+=i;
//         m=max(current_sum,m);
//         if(current_sum<0){
//             current_sum=0;
//         }


//     }
//     cout<<m;
    
// }


#include<iostream>

#include<vector>
using namespace std;
int main(){
    vector<int>v={1,6,3,2};
    int target=9;
    for(int i:v){
        for(int j:v){
            if(i!=j&&i+j==target){
                cout<<i<<" "<<j;
            }

        }
        
    }
    
}