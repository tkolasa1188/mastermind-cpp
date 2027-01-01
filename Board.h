#pragma once
#include <string>
#include <vector>
#include "Code.h"
#include "Result.h"
using namespace std;

class Board {

public:
	Board();
	void SetCode(string c);
	void SetResult(string r);
	string GetResult();
	string Render();
private:
	Code code;
	Result result;
	vector<string> currentCode;
	string currentResult;

};

