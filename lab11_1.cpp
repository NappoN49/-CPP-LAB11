#include<iostream>
#include<cstdlib>
#include<ctime>
#include<string>

using namespace std;

int main(void){
    string grade[9] = {"A","B+","B","C+","C","D+","D","F","W"};
    srand(time(0));
    int x = rand()%9;
    cout << "Press Enter 3 times to reveal your future.";
    for(int i=1;i<=3;i++) cin.get();
    cout << "You will get "<<grade[x]<<" in this 261102.";
    return 0;
}
