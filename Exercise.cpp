#include <iostream>
#include <string>
using namespace std;
void doubleByValue(int x){
    x=x*2;
}
void doubleByReference(int &x) {
    x = x * 2;
}

int main() {
    cout << "Hello, my name is Soth Bunchhun\n" ;
    string name;
    int age;
    double gpa;
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter age: ";
    cin >> age;
    cout <<  "Enter GPA: ";
    cin >> gpa;
    cout << "Name: " << name <<" Age: "<< age << " GPA: "<< gpa;
    int score1;
    int score2;
    cout <<"Enter score 1: ";
    cin >> score1;
    cout <<"Enter score 2: ";
    cin >> score2;
    int sum = (score1+score2)/2;
    cout << "Average score: "<<sum;
    if (sum >=50){
        cout << " You pass the exam";
    }else{
        cout << " You  fail the exam";
    }
    if (sum>=90 && sum<=100){
        cout << " Your grade is A";
    }else if (sum>=80 && sum<=89){
        cout << " Your grade is B";
    }else if (sum>=70 && sum<=79){
        cout << " Your grade is C";
    }else if (sum>=60 && sum<=69){
        cout <<" Your grade is D";
    }else{
        cout << " Your grade is F";
  } 
    int n;
    cout << "Enter a number: ";
    cin >> n;

 
    for (int i = 1; i <= 10; i++) {
        cout <<n * i<<endl;
    }

    return 0;
    int arr[6]={0,3,6,7,8,11};
    int value=arr[0];
    for (int i=0;i<6;i++){
        if(arr[i]>value){
            value=arr[i];
       }  
    }
    cout << value;

string word;
cout << "Enter a word: ";
cin >> word;
int count=0;
int length =  word.length();
for(int i=0;i< length;i++){
    if(word[i]=='a' || word[i]=='e' || word[i]=='i' || word[i]=='o' || word[i]=='u'){
        count++;
    }
}
cout << "Vowels in the word: "<< count;
return 0;

int num = 10; 
doubleByValue(num);
 cout << "After doubleByValue: " << num << endl; 
doubleByReference(num); 
 cout << "After doubleByReference: " << num << endl; return 0; 
int x = 20;
int* ptr = &x;

cout << "Value of x: " << x << endl; 
cout << "Address of x: " << &x << endl;
cout << "Value stored in ptr: " << ptr << endl;
cout << "Value pointed to by ptr: " << *ptr << endl;
*ptr=99;
cout << "New value of x: "<< x;

}