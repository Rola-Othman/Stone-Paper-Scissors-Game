
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

/**
 * @enum enGameChoice
 * @brief Defines the available choices in the game.
 */
enum enGameChoice {
    stone = 1,
    paper = 2,
    scissor = 3
};

/**
 * @enum enWinner
 * @brief Defines the possible winners of a round or game.
 */
enum enWinner {
    player1 = 1,
    computer = 2,
    draw = 3
};

/**
 * @struct stRoundInfo
 * @brief Stores information about a single game round.
 */
struct stRoundInfo
{
    short roundNumber = 0;       ///< Current round number.
    enGameChoice player1Choice;  ///< Player's choice.
    enGameChoice computerChoice; ///< Computer's choice.
    enWinner winner;             ///< Winner of the round.
    string winnerName = "";      ///< Winner's name as a string.
};

/**
 * @struct stGameResult
 * @brief Stores the overall results of a completed game.
 */
struct stGameResult {

    short gameRound = 0;          ///< Total number of rounds played.
    short player1WinTimes = 0;    ///< Total number of player wins.
    short computerWinTimes = 0;  ///< Total number of computer wins.
    short drawTimes = 0;          ///< Total number of drawn rounds.
    enWinner gameWinner;          ///< Final game winner.
    string winnerName = "";       ///< Final winner's name as a string.
};

/**
 * @brief Generates a random number within the specified range.
 *
 * @param from The lower bound of the range.
 * @param to The upper bound of the range.
 * @return A random number between from and to.
 */
short randomNumber(short from, short to)
{
    short randNum = rand() % (to - from + 1) + from;
    return randNum;
}

/**
 * @brief Reads a number from the user and validates that it is within the specified range.
 *
 * @param message The message displayed to the user.
 * @param from The minimum allowed value.
 * @param to The maximum allowed value.
 * @return A validated number within the specified range.
 */
short readNumberInRange(const string& message, short from, short to)
{
    short number = 1;
    do
    {
        cout << message << endl;
        cin >> number;
    } while (number < from || number > to);

    return number;
}

/**
 * @brief Prompts the player to enter their game choice.
 * @return The player's choice as an enGameChoice value.
 */
enGameChoice readPlayer1Choice() {
    short choice;

    do {
        cout << "Your choice: [1]: Stone, [2]: Paper, [3]: Scissors? ";
        cin >> choice;
    } while (choice < 1 || choice > 3);

    return (enGameChoice)choice;
}

/**
 * @brief Generates a random choice for the computer.
 * @return The computer's choice as an enGameChoice value.
 */
enGameChoice getComputerChoice()
{
    return (enGameChoice)randomNumber(1, 3);
}

/**
 * @brief Converts a game choice into its corresponding name.
 *
 * @param choice The game choice to convert.
 * @return The name of the specified game choice.
 */
string getChoiceName(enGameChoice choice) {
    string arrGameChoices[3] = { "Stone", "Paper", "Scissors" };
    return arrGameChoices[choice - 1];
}

/**
 * @brief Converts a winner enum value into its corresponding name.
 *
 * @param winner The winner value to convert.
 * @return The corresponding winner name.
 */
string winnerName(enWinner winner)
{
    string arrWinnerName[3] = { "Player1", "Computer", "No Winner (Draw)" };
    return arrWinnerName[winner - 1];
}

/**
 * @brief Determines the final game winner based on the total win counts.
 *
 * @param computerWinTimes The computer's total number of wins.
 * @param player1WinTimes The player's total number of wins.
 * @return The final game winner as an enWinner value.
 */
enWinner getFinalWinner(short computerWinTimes, short player1WinTimes) {
    if (player1WinTimes > computerWinTimes) return enWinner::player1;
    else if (computerWinTimes > player1WinTimes) return enWinner::computer;
    else return enWinner::draw;
}

/**
 * @brief Determines the winner of a round based on both players' choices.
 *
 * @param roundInfo The round information containing both players' choices.
 * @return The round winner as an enWinner value.
 */
enWinner winnerRound(stRoundInfo roundInfo) {

    // Check whether both players made the same choice.
    if (roundInfo.player1Choice == roundInfo.computerChoice)
        return enWinner::draw;

    // Determine the winner according to the game rules.
    switch (roundInfo.player1Choice)
    {
    case enGameChoice::stone:
        if (roundInfo.computerChoice == enGameChoice::paper)
        {
            return enWinner::computer;
        }
        break;
    case enGameChoice::paper:
        if (roundInfo.computerChoice == enGameChoice::scissor)
        {
            return enWinner::computer;
        }
        break;
    case enGameChoice::scissor:
        if (roundInfo.computerChoice == enGameChoice::stone)
        {
            return enWinner::computer;
        }
        break;
    }
    return enWinner::player1;
}

/**
 * @brief Changes the console color according to the winner.
 *
 * @param winner The winner of the round or game.
 */
void setWinnerScreenColor(enWinner winner) {
    switch (winner)
    {
    case enWinner::player1:
        system("color 2F");
        break;
    case enWinner::computer:
        system("color 4F");
        break;
    default:
        system("color 6F");
        break;
    }
}

/**
 * @brief Displays the results of a single round.
 *
 * @param roundInfo The information of the completed round.
 */
void printRoundResults(stRoundInfo roundInfo)
{
    cout << "\n____________ Round [" << roundInfo.roundNumber << "] ____________\n\n";
    cout << "Player1 Choice: " << getChoiceName(roundInfo.player1Choice) << endl;
    cout << "Computer Choice: " << getChoiceName(roundInfo.computerChoice) << endl;
    cout << "Round Winner   : [" << roundInfo.winnerName << "]\n";
    cout << "_________________________________________\n" << endl;
    setWinnerScreenColor(roundInfo.winner);
}

/**
 * @brief Creates and fills the structure containing the final game results.
 *
 * @param numberOfRounds The total number of rounds played.
 * @param player1WinTimes The player's total number of wins.
 * @param computerWinTimes The computer's total number of wins.
 * @param drawTimes The total number of drawn rounds.
 * @return A stGameResult structure containing the game results.
 */
stGameResult fillGameResults(short numberOfRounds, short player1WinTimes, short computerWinTimes, short drawTimes) {
    stGameResult gameResult;
    gameResult.gameRound = numberOfRounds;
    gameResult.player1WinTimes = player1WinTimes;
    gameResult.computerWinTimes = computerWinTimes;
    gameResult.drawTimes = drawTimes;
    gameResult.gameWinner = getFinalWinner(computerWinTimes, player1WinTimes);
    gameResult.winnerName = winnerName(gameResult.gameWinner);
    return gameResult;
}

/**
 * @brief Plays the specified number of rounds and calculates the game results.
 *
 * @param numberOfRounds The number of rounds to be played.
 * @return A stGameResult structure containing the final game results.
 */
stGameResult playRounds(short numberOfRounds) {
    stRoundInfo roundInfo;
    short player1WinTimes = 0, computerWinTimes = 0, drawTimes = 0;

    for (short gameRound = 1; gameRound <= numberOfRounds; gameRound++) {
        cout << "\nRound [" << gameRound << "] begins:\n";

        roundInfo.roundNumber = gameRound;
        roundInfo.player1Choice = readPlayer1Choice();
        roundInfo.computerChoice = getComputerChoice();
        roundInfo.winner = winnerRound(roundInfo);
        roundInfo.winnerName = winnerName(roundInfo.winner);

        if (roundInfo.winner == enWinner::player1)
            player1WinTimes++;
        else if (roundInfo.winner == enWinner::computer)
            computerWinTimes++;
        else
            drawTimes++;

        printRoundResults(roundInfo);
    }

    return fillGameResults(numberOfRounds, player1WinTimes, computerWinTimes, drawTimes);
}

/**
 * @brief Resets the console color and clears the screen.
 */
void clearConsole() {
    system("color 0f");
    system("cls");
}

/**
 * @brief Generates a string containing the specified number of tab characters.
 *
 * @param numberOfTabs The number of tab characters to generate.
 * @return A string containing the tab characters.
 */
string printTabs(short numberOfTabs) {
    string tab = "";
    for (int i = 1; i < numberOfTabs; i++) {
        tab = tab + "\t";
    }
    return tab;
}

/**
 * @brief Displays the Game Over screen.
 */
void printGameOverScreen() {
    cout << printTabs(2) << "-------------------------------------------------------------------------------\n\n";
    cout << printTabs(2) << "                +++ Game Over +++\n";
    cout << printTabs(2) << "-------------------------------------------------------------------------------\n\n";
}

/**
 * @brief Displays the final game results, including scores and the final winner.
 *
 * @param resultGame A constant reference to the final game results.
 */
void printFinalResult(const stGameResult& resultGame) {
    cout << printTabs(2) << "------------------------------------ [ Game Results ] ------------------------- \n";
    cout << printTabs(2) << "Game Rounds\t\t\t :" << resultGame.gameRound << "\n";
    cout << printTabs(2) << "Player1 Won Times\t\t :" << resultGame.player1WinTimes << "\n";
    cout << printTabs(2) << "Computer Won Times\t\t :" << resultGame.computerWinTimes << "\n";
    cout << printTabs(2) << "Draw Times\t\t\t :" << resultGame.drawTimes << "\n";
    cout << printTabs(2) << "Final Winner\t\t\t :" << resultGame.winnerName << "\n";
    cout << printTabs(2) << "-------------------------------------------------------------------------------\t\t\t\t\n";
    setWinnerScreenColor(resultGame.gameWinner);
}

/**
 * @brief Controls the game flow and allows the player to replay the game.
 */
void startGame() {
    char playAgain = 'n';
    do {
        clearConsole();
        stGameResult resultGame = playRounds(readNumberInRange("How many rounds from 1 to 10 ?", 1, 10));

        printGameOverScreen();
        printFinalResult(resultGame);

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');
}

/**
 * @brief The main entry point of the program.
 *
 * Initializes the random number generator and starts the game.
 *
 * @return 0 if the program executes successfully.
 */
int main()
{
    srand((unsigned)time(NULL));
    startGame();
}
