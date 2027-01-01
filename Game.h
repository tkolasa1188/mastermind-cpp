#pragma once
#include <string>
#include <iostream>
#include "Board.h"
using namespace std;

class Game {

public:
	Game();
	void Play(); //Game loop}
	string GetInput();
	char ValidateInput(string in);
	void ProcessCmd(string cmd);

private:
	Board board;
	string emptyBoard;
	Code mainCode;
	Code code;
	string key;
	int size = 10;
	const string allowedColors = "RGBPVY";
	const int numTurns = 10;


};

