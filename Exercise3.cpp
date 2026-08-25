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
    if (sum >=50){
        cout << " You pass the exam";
    }else{
        cout << " You  fail the exam";
    }
    return 0;
}