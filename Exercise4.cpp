#include <iostream>
#include <string>
using namespace std;
int main(){
    int score1;
    int score2;
    cout <<"Enter score 1: ";
    cin >> score1;
    cout <<"Enter score 2: ";
    cin >> score2;
    double sum = (score1+score2)/2;
    cout << "Average score: "<<sum;
    if (sum >=60){
        cout << " You pass the exam\n";
    }else{
        cout << " You  fail the exam\n";
    }
   if (sum>=90 && sum<=100){
        cout << " Your grade is A";
    }else if (sum>=80 && sum<=89){
        cout << " Your grade is B";
    }else if (sum>=70 && sum<=79){
        cout << " Your grade is C";
    }else if (sum>=60 && sum<=69){
        cout << " Your grade is D";
    }else{
        cout << " Your grade is F";
   }  
   return  0;
}