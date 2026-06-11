#include<iostream>

#include<vector>
using namespace std;
int main(){
    vector<int>v={1,6,3,2};
    int target=9;
for(int i=0;i<v.size();i++){
            for(int j=0;j<v.size();j++){
                if(i!=j&&v[i]+v[j]==target){
                    return {i,j};

                }
            }
        }
        return{};
    }