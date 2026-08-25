#include <iostream>
#include <string>
using namespace std;
double calculateAverage(int arr[], int size){
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=arr[i];
    }
    return (double)sum/size;
}
int main(){
    int n;
    cout << "Enter Total of students: ";
    cin >> n;
    int scores[n];
    for(int i=0;i<n;i++){
        cout << "Enter score of student "<<i+1<<": ";
        cin >> scores[i];
    }
double average =calculateAverage(scores,n);
    for(int i=0;i<n;i++){
      cout << "Score of student "<<i+1<<": "<<scores[i];
        if (scores[i]>=90 && scores[i]<=100){
        cout << " Grade  A\n";
        }else if (scores[i]>=80 && scores[i]<=89){
        cout << " Grade  B\n";
        }else if (scores[i]>=70 && scores[i]<=79){
        cout << " Grade  C\n";
        }else if (scores[i]>=60 && scores[i]<=69){
        cout << " Grade  D\n";
        }else{
        cout << " Grade  F\n    ";
        }  
    }

    cout << "Average score: "<<average;
    return 0;
}