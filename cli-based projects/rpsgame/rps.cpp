#include <iostream>
#include <ctime>
#include <chrono>
#include <thread>

char getplayerchoice();
char getaichoice();
void showchoice(char choice);
void showwinner(char player, char ai);

int main() {
    char player;
    char ai;

    player = getplayerchoice();
    std::this_thread::sleep_for(std::chrono::seconds(1));
    std::cout << "Your choice is ";
    showchoice(player);

    std::this_thread::sleep_for(std::chrono::seconds(1));
    ai = getaichoice();

    std::cout << "AI's choice is ";
    showchoice(ai);
   
    std::this_thread::sleep_for(std::chrono::seconds(1));
    showwinner(player, ai);

    return 0;
}
char getplayerchoice(){

    char player;

    std::cout << "-----------------------\n";
    std::cout << "Rock, Paper, Scissors! \n";
    std::cout << "-----------------------\n";

    do{
    std::cout << "'r' for rock\n";
    std::cout << "'p' for paper\n";
    std::cout << "'s' for scissors\n";
    std::cin >> player;
    }while (player != 'r' && player != 'p' && player !='s');

    return player;

}

char getaichoice(){

    srand(time(0));
    int num = rand() % 3 + 1;

    switch(num){
        case 1: return 'r';
        case 2: return 'p';
        case 3: return 's';
    };

    return 0;
};

void showchoice(char choice){

    switch(choice){
        case 'r': std::cout << "Rock \n";
            break;
        case 'p': std::cout << "Paper \n";
            break;
        case 's': std::cout << "Scissors \n";
            break;
    }
    
};
void showwinner(char player, char ai){

    switch(player) {
    case 'r': if (ai == 'r'){
            std::cout << "It's a tie!\n";
        } else if (ai == 'p'){
            std::cout << "AI wins!\n";
        } else{
            std::cout<< "Player wins!\n";
        }
        break;
    case 'p': if (ai == 'r'){
            std::cout << "\n";
        } else if (ai == 'p'){
            std::cout << "It's a tie!\n";
        } else{
            std::cout<< "AI wins!\n";
        }
        break;
    case 's': if (ai == 'r'){
            std::cout << "AI wins!\n";
        } else if (ai == 'p'){
            std::cout << "Player wins!\n";
        } else{
            std::cout<< "It's a tie!\n";
        }
        break;
    };
};

