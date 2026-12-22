#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
        srand(time(0));//so we dont get same random number 
    int secret=rand()%100+1;
    int guess;
    int attempt=0;  
    cout<<"Game only have 8 attempts to guess !!!"<<endl;
    do{
        cout<<"enter your guess(1-100)"<<endl;
    cin>>guess;
attempt++;
            if (guess > secret) {
        cout<<"Too high"<<endl;
    } else if (guess < secret) {
        cout<<"Too low"<<endl;
    } else {
        cout<<"Correct!"<<endl;
    }

    } while(guess!=secret && attempt<8);
    if (guess != secret) {
    cout << "You lose! The number was " << secret << endl;
}
     cout<<"number of attempt="<<attempt<<endl;
        return 0;
    }
