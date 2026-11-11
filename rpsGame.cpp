    #include <iostream> //library for input, output (cin,cout)
    #include <string> // library for string datatype
    #include <conio.h> // library for _getch (reads key press without showing it)
    #include <cctype> // library for character function (tolower())
    using namespace std;

    string getInput(){  
        string input = ""; //stores everything user types
        char ch; // hold single key

        while ((ch = _getch()) != '\r') {
        // getch() means keep reading keys until the Enter key ('\r') is pressed
            if (ch == '\b') {  // if the key is backspace
                if (!input.empty()){  
                    // .empty() check if they contain zero element
                    input.pop_back();
                        //pob_back() remove the last character from the string
                    cout << "\b \b";
                }           // // move cursor back, erase the "*", move back 
            }
            else {
                input += ch; // add the typed character to the string
                cout << "*"; // display "*"
            }
        }
        cout <<  endl;
        return input;
    }


    int main(){

        string playerOne;
        string playerTwo;
        int scoreOne = 0;
        int scoreTwo = 0;
        char input;



        cout << "===== WELCOME TO ROCK PAPER SCISSOR GAME =====\n";


        do {

            scoreOne = 0;
            scoreTwo = 0;

            while (true) {

                cout << "\nEnter player one choice: ";
                playerOne = getInput();
                for (char &letter : playerOne){
                    letter = tolower(letter);
                }

                cout << "Enter player two choice: ";
                playerTwo = getInput();
                for (char &letter : playerTwo){
                    letter = tolower(letter);
                }

                if (playerOne == playerTwo){
                    cout << "Tie\n";
                }
                else if ((playerOne == "rock" && playerTwo == "scissors") ||
                    (playerOne == "paper" && playerTwo == "rock") ||
                    (playerOne == "scissors" && playerTwo == "paper")){
                        cout << "Player 1 WINS!\n";
                        scoreOne++;

                    }
                else if ((playerOne == "scissors" && playerTwo == "rock") ||
                    (playerOne == "rock" && playerTwo == "paper") ||
                    (playerOne == "paper" && playerTwo == "scissors")){
                        cout << "Player 2 WINS!\n";
                        scoreTwo++;
                    }
                else {
                    cout << "Invalid input\n";
                    cout << "Do you want to reset? (Y/N): ";
                    cin >> input;

                    if (input == 'Y' || input == 'y') {
                    scoreOne = 0;        
                    scoreTwo = 0;
                    cout << "Score reset!\n";
                    }    
                }

            cout << "SCORE\n" << "Player 1: " << scoreOne << "\nPlayer 2: " << scoreTwo;

            if (scoreOne == 5 || scoreTwo == 5){
                break;
            }
        }
        if (scoreOne > scoreTwo){
            cout << "Player 1 is the CHAMPION!\n";
        }
        else{
            cout << "Player 2 is the CHAMPION\n";
        }

        cout << "Do you want to play again (Y/N): ";
        cin >> input;

    }while (input == 'Y' || input == 'y');

        cout << "Thanks for playing!";

        return 0;
    }