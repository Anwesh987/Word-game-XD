#include <bits/stdc++.h>
using namespace std;
int main(){
    while(true){
    srand(time(0));
    vector<string>words;
    ifstream w("words.txt");
    string word;
    string ans;
    while(w>>word){
        words.push_back(word);
    }
    int randomindex=rand() % words.size();
    string mw=words[randomindex];
    mw[0]=tolower(mw[0]);
    ans=mw;
    for(int i=0;i<5;i++){
        int j=rand()%5;
        swap(mw[i],mw[j]);
    }
    cout<<"Word Game!!"<<endl;
    cout<<"scrambled word: "<<mw<<endl;
    bool guessed=false;
    for(int i=0;i<3;i++){
        string guess;
        cout<<"guess "<<i+1<<": ";
        cin>>guess;
        if(guess.size()!=5){
            cout<<"Only 5 letter words accepted"<<endl;
            i--;
            continue;
        }
        else{
            if(guess==ans){
                cout<<"You got the word right!!"<<endl;
                guessed=true;
                break;
            }
            else{
                cout<<"Wrong, you have more "<<2-i<<" guesses."<<endl;
            }
        }
    }
if(!guessed) cout<< "Correct word is "<<ans<<endl;
cout<<"want to play again?[y/n]"<<endl;
bool again=1;
char ag;
cin>>ag;
if(ag=='n'||ag=='N') again=0;
if(again==0)  break;
}
return 0;
}