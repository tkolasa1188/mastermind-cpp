#include <string>
#include "ResultPeg.h"

#include "Result.h"
using namespace std;

Result::Result() {
	result = "    ";
}

void Result::SetResult(string r) {
	result = r;
}

void Result::ComputeResult(string in, string c) {
	int dash = 4;
	int O = 0;
	int X = 0;

	//Checks for X's
	for (int i = 0; i < in.size(); ++i) {
		if (in[i] == c[i]) {
			X++;
			dash--;
			c[i] = '_'; //changes to arbitrary value so its not counted again
			in[i] = '-';
		}
	}
	//Checks for O's
	for (int i = 0; i < in.size(); i++) {
		for (int j = 0; j < in.size(); ++j) {
			if (in[i] == c[j]) {
				O++;
				dash--;
				c[j] = '_';
				break;
			}
			
				
		}
	}
		
	//Adds characters according to char counts 
	rPeg.SetStatus('X');
	if (X > 0) {
		for (int i = 0; i < X; ++i) {
			result[i] = rPeg.GetStatus();
		}
	}
	rPeg.SetStatus('O');
	if (O > 0) {
		for (int i = X; i < O+X; ++i) {
			result[i] = rPeg.GetStatus();
		}
	}
	rPeg.SetStatus('-');
	if (dash > 0) {
		for (int i = (X+O); i < (dash+(X+O)); ++i) {
			result[i] = rPeg.GetStatus();
		}
	}



}

string Result::Render() {
	return result;
}
