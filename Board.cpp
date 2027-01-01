#include <string>
#include <vector>

#include "Code.h"
#include "Result.h"
#include "Board.h"
using namespace std;

Board::Board() {
	currentCode = code.GetCode();
	currentResult = result.Render();
}


void Board::SetCode(string c) {
	code.SetCode(c);
	currentCode = code.GetCode();
}

void Board::SetResult(string r) {
	result.SetResult(r);
	currentResult = result.Render();
}

string Board::GetResult() {
	return currentResult;
}


string Board::Render() {
	string barrior = "+-----------------+======+";
	string board = barrior + "\n| " + code.Render() + " | " + result.Render() + " |\n" + barrior;
	return board;
}

