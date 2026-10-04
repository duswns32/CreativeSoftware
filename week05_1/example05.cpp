#include <iostream>
#define MAX 10
#define add(x, y) ((x) + (y))
using namespace std;

int main(void) {
	int a = 0, b = MAX, result = 0;
	result = add(a, b);
	cout << result << endl;
	return 0;
}
