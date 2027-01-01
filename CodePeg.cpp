#include <string>

#include "CodePeg.h"

using namespace std;

CodePeg::CodePeg() {
	color = " ";
}

void CodePeg::SetColor(char c) {
	color = c;
}

string CodePeg::GetColor() {
	return color;
}

string CodePeg::Render() {
	return "[" + GetColor() + "]";
}
