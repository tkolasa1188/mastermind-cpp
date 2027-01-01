#include <string>
#include <random>
#include <vector>
#include "CodePeg.h"

#include "Code.h"
using namespace std;

Code::Code() {
	//empty code (default)
	CodePeg empty;
	code.resize(codeSize);
	for (int i = 0; i < codeSize; i++) {
		code.at(i) = empty.Render();
	}
}

string Code::GenerateCode() {
	//get random code out of "RGBPVY" from <Random>
	string choices = "RGBPVY";
	string out = "";

	//The seed
	random_device rd;
	//RNG seaded with rd()
	mt19937 gen(rd());
	//setting the range 
	uniform_int_distribution<int> dist(0, 5);

	//builds the string
	for (int i = 0; i < codeSize; i++) {
		out.push_back(choices.at(dist(gen)));
	}

	return out;
}

void Code::SetCode(string c) {
	//turns the characters into "pegs"
	CodePeg peg;

	for (int i = 0; i < codeSize; i++) {
		peg.SetColor(c.at(i));
		code[i] = peg.Render();
	}
	
}

vector<string> Code::GetCode() {
	return code;
}

string Code::Render() {
	return code[0] + " " + code[1] + " " + code[2] + " " + code[3];
}
