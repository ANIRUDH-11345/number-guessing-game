# number-guessing-game
A C++ console game where you guess a random number from 1 to 100 in 8 tries.
This is my first C++ project. It is a simple game that runs in the console.

The computer picks a random number between 1 and 100, and you have 8 guesses to find it. After each guess, the game tells you if your number is too high or too low. When the game ends, it shows how many attempts you took. If you use all 8 guesses without finding the number, you lose and the game shows you the secret number.

While making this I practiced do-while loops, if else statements, random numbers with rand and srand, and taking input and showing output with cin and cout.

To run it, compile the file with g++ guessing_v1.cpp -o guess and then run ./guess

Version 2 adds a play again option, so you can keep playing without restarting the program. Run it with g++ guessing_v2.cpp -o guess and then ./guess
