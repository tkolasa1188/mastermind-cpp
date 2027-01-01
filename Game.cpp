#include <string>
#include <iostream>
#include <algorithm>
#include <vector>

#include "Game.h"
#include "Board.h"
using namespace std;

Game::Game() {
	Board empty;
	emptyBoard = empty.Render();
}

string Game::GetInput() {
	string userIn;
	//if input ends (Ctrl+Z / Ctrl+D), quit instead of looping forever
	if (!(cin >> userIn)) {
		return "Q";
	}
	//converts to uppercase
	transform(userIn.begin(), userIn.end(), userIn.begin(), ::toupper); 

	return userIn;
}

char Game::ValidateInput(string in) {
	// char code for validation 
	// 'v' = valid, 't' = validCmd 'l' = length error, 'c' = char error, 'b' = both 'l' and 'c' error

	if (in == "C" || in == "T" || in == "Q"){ //cmd check
		return 't';
	}
	if (all_of(in.begin(), in.end(), [&](char c) {return allowedColors.find(c) != string::npos;})) {
		if (in.size() != 4) {
			return 'l';
		}
		else {
			return 'v';
		}
	}
	else {
		if (in.size() != 4) {
			return 'b';
		}
		else {
			return 'c';
		}
	}
}

void Game::ProcessCmd(string cmd) {
	string testIn;
	//Quit cmd
	if (cmd == "Q") {
		cout << endl << "Sorry to see you go." << endl;
	}
	//Code cmd
	else if (cmd == "C") {
		cout << "Code: " << mainCode.Render() << endl;
	}
	//Test cmd
	else if (cmd == "T") {
		cout << "Testing: ";
		testIn = GetInput();
		//checking if the testcode is valid//
		while (ValidateInput(testIn) != 'v') {
			//Q cancels the test and keeps the current code
			if (testIn == "Q") {
				cout << endl;
				return;
			}
			cout << "Invalid code! Try again: ";
			testIn = GetInput();
		}
		mainCode.SetCode(testIn);
		key = testIn;
		
	}
}

void Game::Play() {
	key = code.GenerateCode();
	mainCode.SetCode(key);
	string userIn;
	Result result;
	vector<string> brdSeg = {};

	//empty board//
	for (int j = 0; j < size; j++) {
		cout << emptyBoard << endl;
	}
	size--;

	// Main Game loop {10 turns} //
	for (int i = 0; i < numTurns; i++) {

		//Initial input 
		cout << endl;
		cout << "Guess (RGBPVY): ";
		userIn = GetInput();
		cout << endl;

		//Cmd Process
		while (ValidateInput(userIn) == 't') {
			if (userIn == "Q" || userIn == "C" || userIn == "T") {
				ProcessCmd(userIn);
				if (userIn == "Q") {
					break;
				}
				cout << "Guess (RGBPVY): ";
				userIn = GetInput();
				cout << endl;
			}
		}
		if (userIn == "Q") {
			break;
		}

		//Input Validation loop//
		while (ValidateInput(userIn) != 'v' && ValidateInput(userIn) != 't') {
			if (ValidateInput(userIn) == 'l') {
				cout << "Guess must contain exactly 4 characters." << endl;
			}
			else if (ValidateInput(userIn) == 'c') {
				cout << "Guess may only contain these characters: \"RGBPVY\"" << endl;
			}
			else if (ValidateInput(userIn) == 'b') {
				cout << "Guess must contain exactly 4 characters." << endl;
				cout << "Guess may only contain these characters: \"RGBPVY\"" << endl;
			}
			cout << endl << "Guess (RGBPVY): ";
			userIn = GetInput();
			cout << endl;

			//Checking for cmd again//
			while (ValidateInput(userIn) == 't') {
				if (userIn == "Q" || userIn == "C" || userIn == "T") {
					ProcessCmd(userIn);
					if (userIn == "Q") {
						break;
					}
					cout << "Guess (RGBPVY): ";
					userIn = GetInput();
					cout << endl;
				}
			}
			if (userIn == "Q") {
				break;
			}
		}
		//setting the board segment
		board.SetCode(userIn);
		result.ComputeResult(userIn, key); 
		board.SetResult(result.Render());

		//prints the empty board segs 
		for (int j = 0; j < size; j++) {
			cout << emptyBoard << endl;
		}
		size--; //empty brdsegs decrease every turn

		//prepends the brdseg to the vector
		brdSeg.insert(brdSeg.begin(), board.Render());
			
		//every previous brdseg is stored and outputed from bottom up
		for (int k = 0; k < brdSeg.size(); k++) {
			cout << brdSeg[k] << endl;
		}

		//win message
		if (userIn == key) {
			cout << endl << "Congratulations, you cracked the code!! The code was " << mainCode.Render() << endl;
			break;
		}
	
	}

	//Losing message
	if (userIn != "Q" && userIn != key) {
		cout << endl << "Better luck next time. The code was " << mainCode.Render() << endl;
	}

}
