#include <iostream>
using namespace std;
int linearsearch(int arr[], int sz ,int target){
    for(int i=0;i<sz;i++){
        if(arr[i]==target){
            return i;
}
    }
    return -1;
}
int main(){
    int arr[]={2,7,4,8,9,10,5};
    int sz = 7 ;
    int target=5;
    int result=linearsearch(arr,sz,target);
    cout <<"result=" << result <<endl ;
    
     return 0;

}


