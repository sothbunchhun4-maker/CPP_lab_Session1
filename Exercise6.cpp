#include <iostream>
#include <string>
using namespace std;
int main() {
    int arr[6]={0,3,6,7,8,11};
    int value=arr[0];
    for (int i=0;i<6;i++){
        if(arr[i]>value){
            value=arr[i];
       }  
    }
    cout << value;
}