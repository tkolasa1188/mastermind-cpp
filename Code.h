#pragma once
#include <string>
#include <random>
#include <vector>
#include "CodePeg.h"

using namespace std;

class Code {

public:
	Code();
	string GenerateCode();
	void SetCode(string c);
	vector<string> GetCode();
	string Render();

private:
	vector<string> code{};
	const int codeSize = 4;



};

