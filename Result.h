#pragma once
#include <string>
#include "ResultPeg.h"

using namespace std;

class Result {

public:
	Result();
	void ComputeResult(string in, string c);
	void SetResult(string r);
	string Render();

private:
	string result;
	ResultPeg rPeg;

};

