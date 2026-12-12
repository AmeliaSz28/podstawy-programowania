// https://www.codewars.com/kata/5672a98bdbdd995fad00000f/train/cpp

#include <string>

using namespace std;
std::string rps(const std::string& p1, const std::string& p2)
{
    string winner;
    
        if(p1 == "scissors")
        {
            if(p2 == "paper") winner = "Player 1 won!";
            if(p2 == "rock") winner = "Player 2 won!";
            if(p2 == p1) winner = "Draw!";
        }

        if(p1 == "paper")
        {
            if(p2 == "scissors") winner = "Player 2 won!";
            if(p2 == "rock") winner = "Player 1 won!";
            if(p2 == p1) winner = "Draw!";
        }

        if(p1 == "rock")
        {
         if(p2 == "paper") winner = "Player 2 won!";
         if(p2 == "scissors") winner = "Player 1 won!";
         if(p2 == p1) winner = "Draw!";

        }

    return winner;
}
