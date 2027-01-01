#pragma once
#include <string>

using namespace std;

class CodePeg {

public:
	CodePeg();
	void SetColor(char color);
	string GetColor();
	string Render();

private:
	string color;

};

