#include <iostream>

#include "Game.h"

using namespace std;

int main() {
	cout << "Welcome to Code Breaker" << endl << endl;
	cout << "Try to guess the 4-character code" << endl;
	cout << "from the colors \"RGBPVY\"" << endl;
	cout << "in 10 tries or fewer." << endl << endl;

	// Create Game //
	Game game;
	game.Play();

	return 0;
}