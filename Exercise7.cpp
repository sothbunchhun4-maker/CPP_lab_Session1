#include <iostream>
#include <string>
using namespace std;
int main(){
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
} 
