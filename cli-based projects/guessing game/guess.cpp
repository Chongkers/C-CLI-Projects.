#include <iostream>
#include <cstdlib>
using namespace std;

int main(){

    srand(time(NULL));
    int x = 1 + rand() % 100;
    int y;

    cout << "Pick a number from 1-100. :D" << endl;
    
    do 
    {
    cin >> y;

    if (x > y) {
        cout << "Too Low" << endl;
    } else if (x < y) {
         cout << "Too High!" << endl;
        cin >> y;
    } else {
        cout << "Correct!" << endl;
    }

}while(x != y);


return 0;
}
