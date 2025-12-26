// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string grade(){
    srand(time(0));
    int num = rand() % 8;
    switch(num){
        case 0: return "A";
        case 1: return "B+";
        case 2: return "B";
        case 3: return "C+";
        case 4: return "C";
        case 5: return "D+";
        case 6: return "D";
        case 7: return "F";
    }
    return "W";
}
int main(){
cout << "Press Enter 3 times to reveal your future." << endl;
cin.get();
cin.get();
cin.get();
cout << "You will get " << grade() << " in this 261102.";
}

