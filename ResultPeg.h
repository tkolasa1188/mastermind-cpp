#pragma once


using namespace std;

class ResultPeg {

public:
	ResultPeg();
	void SetStatus(char p);
	char GetStatus();
	char Render();

private:
	char status;
};

