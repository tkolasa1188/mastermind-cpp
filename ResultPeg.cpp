
#include "ResultPeg.h"
using namespace std;

ResultPeg::ResultPeg() {
	status = ' ';
}

void ResultPeg::SetStatus(char c) {
	status = c;
}

char ResultPeg::GetStatus() {
	return status;
}

char ResultPeg::Render() {
	return GetStatus();
}