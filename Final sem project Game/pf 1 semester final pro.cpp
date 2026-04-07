#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <limits> 
#include <cstdlib>
#include <algorithm>
using namespace std;

// game levels and its data
string level1[] = { "apple", "house", "table", "chair", "phone", "water", "shirt", "bread", "light", "plant", "clock", "pencil", "paper", "knife", "glass", "shirt", "watch", "socks", "door", "couch"};
string level2[] = { "kitchen", "bedroom", "blanket", "notebook", "computer", "umbrella", "backpack", "dressing", "bathroom", "station", "window", "airplane", "calendar", "exercise", "holiday", "painting", "language", "software", "hospital", "library"};
string level3[] = { "refrigerator", "television", "microwave", "restaurant", "playground", "headphones", "notepaper", "blackboard", "newspaper", "skateboard", "hairbrush", "schoolbag", "bookseller", "houseplant", "smartphone", "backpacking", "bathroomkit", "waterbottle", "dishwasher", "hairdryer"};


void userReg();
char gameOver();
string wordGuess(int, int);
int playFunc();
void displayLeaderboard();

struct playerData {
    string playerName;
    float highScore;
};

bool isFirst = true;
vector<playerData> players;
int currentPlayerIndex = 0;


int main() {
    char overStatus;
    
    
    do {
        userReg();
        int finalScore = playFunc();
        if (finalScore > players[currentPlayerIndex].highScore) {
            players[currentPlayerIndex].highScore = finalScore;
        }
        
        overStatus = gameOver();
        
        if (overStatus == 'R' || overStatus == 'r') {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        
    } while (overStatus == 'R' || overStatus == 'r');
    
    displayLeaderboard();
    
    return 0;
}

void userReg() {
     char choice;
    do{
    if (isFirst) {
        playerData newPlayer;
        cout << "Enter Your Name: ";
        getline(cin, newPlayer.playerName);
        newPlayer.highScore = 0;
        players.push_back(newPlayer);
        currentPlayerIndex = 0;
        isFirst = false;
        return;
    } else {
       
        cout << "Press Any button to continue playing, N for new player: "<<endl<<"L for the leaderboard :- ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

        if (choice == 'N' || choice == 'n') {
            playerData newPlayer;
            cout << "Enter Your Name: ";
            getline(cin, newPlayer.playerName);
            newPlayer.highScore = 0;
            players.push_back(newPlayer);
            currentPlayerIndex = players.size() - 1;
        }
           if (choice == 'L' || choice == 'l')
    displayLeaderboard();
    }
    }    while(choice == 'L' || choice == 'l');
    
 
}

char gameOver() {
    char overStatus;
    cout << "Press E to End the game, R to Restart: ";
    cin >> overStatus;
    
    while (overStatus != 'E' && overStatus != 'e' && overStatus != 'R' && overStatus != 'r') {
        cout << "Invalid input. Press E to End or R to Restart: ";
        cin >> overStatus;
    }
    
    if (overStatus == 'E' || overStatus == 'e') {
        cout << "Game Ended. Thanks for playing!" << endl;
    }
    
    return overStatus;
}

string wordGuess(int level, int difficulty) {
    string guessWord;
    srand(time(0));
    int i = rand() % 20;
    if(level == 1)
        guessWord = level1[i];
    else if(level == 2)
        guessWord = level2[i];
    else
        guessWord = level3[i];
    
    string guessWordOg = guessWord;
    int lettersToHide = difficulty;
    int replacedCount = 0;
    
    while (replacedCount < lettersToHide) {
        int replaceIndex = rand() % guessWord.length();
        if (guessWord[replaceIndex] != '_') {
            guessWord[replaceIndex] = '_';
            replacedCount++;
        }
    }
    cout << "Hidden: " << guessWord << endl;
    return guessWordOg;
}

int playFunc() {
    int level = 1, difficulty = 2;
    int rounds = 0, roundLimit = 0;
    int score = 0, scoreDeduction = 0;
    int health = 3;
    int passingScore;
    
    cout << "\n=== Welcome " << players[currentPlayerIndex].playerName << "! ===" << endl;
    cout << "Your High Score: " << players[currentPlayerIndex].highScore << endl << endl;
   
    do {
        if (level == 1) {
            difficulty = 2;
            scoreDeduction = 20;
            roundLimit = 3;
            passingScore = 300;
        } else if (level == 2) {
            difficulty = 3;
            scoreDeduction = 30;
            roundLimit = 4;
            passingScore = 800;
        } else {
            difficulty = 4;
            scoreDeduction = 35;
            roundLimit = 5;
            passingScore = 1150;
        }

        string word = wordGuess(level, difficulty);
        rounds = 0;
        bool isCorrect = false;
        string guessInput;

        while (rounds < roundLimit) {
            cout << "Guess the word: ";
            cin >> guessInput;

            if (guessInput == word) {
                cout << "Correct! Well done!" << endl;
                if (level == 1)
                    score += 25;
                else if (level == 2)
                    score += 35;
                else
                    score += 45;
                    
                if(score > passingScore) {
                    level++; 
                    if(level < 4) {
                        cout << "Level Up! Now at level: " << level << endl;
                    } else {
                        cout << "Congratulations! You've completed all levels!" << endl;
                        cout << "Final Score: " << score << endl;
                        return score;
                    }
                }

                cout << "Current Score: " << score << endl;
                isCorrect = true;
                break;
            } else {
                rounds++;
                cout << "Wrong answer!" << endl;
                cout << "Attempts remaining: " << (roundLimit - rounds) << endl;

                if (score > 0)
                    score -= scoreDeduction;
            }
        }

        if (!isCorrect) {
            health--;
            cout << "You were unable to guess the word. The word was: " << word << endl;
            cout << "Remaining health: " << health << endl;
        }

    } while (health > 0);

    cout << "Game Over! Final Score: " << score << endl;
    return score;
}

void displayLeaderboard() {
    if (players.empty()) {
        return;
    }
    
    vector<playerData> sortedPlayers = players;
    int n = sortedPlayers.size();
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (sortedPlayers[j].highScore < sortedPlayers[j + 1].highScore) {
                playerData temp = sortedPlayers[j];
                sortedPlayers[j] = sortedPlayers[j + 1];
                sortedPlayers[j + 1] = temp;
            }
        }
    }
    cout << "           FINAL LEADERBOARD            " << endl;
    cout << "Rank\tPlayer Name                      High Score" << endl;
    
    for (int i = 0; i < sortedPlayers.size(); i++) {
        cout << (i + 1) << "\t" << sortedPlayers[i].playerName << "\t\t\t" 
             << sortedPlayers[i].highScore << endl;
    }

}
