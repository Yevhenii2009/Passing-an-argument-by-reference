#include <string>
#include <iostream>
#include "arguments.h"
using namespace std;

int main()
{
	//Exersice 6.11
	int number = 42;

	cout << "Before reset: " << number << endl;

	reset(number);

	cout << "After reset: " << number << endl;
	
	//Exercise 6.12
	int x = 10;
	int y = 20;

	swapNumbers(x, y);

	cout << x << " " << y << endl;

	//Exercise 6.13
	int n = 10;

	f(n);

	cout << n;//Variable did not change

	int m = 10;

	f(m);

	cout << m;//Variavle changed

	//Exercise 6.14
	string text = "hello world";

	string::size_type count;

	auto pos = find_char(text, 'l', count);

	cout << "First position: " << pos << endl;
	cout << "Occurrences: " << count << endl;
}
