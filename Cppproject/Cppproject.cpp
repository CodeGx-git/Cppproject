#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main() {
	srand(time(NULL));
	int number = rand() % 101;
	int guess;
	int i = 1;
	cout << "Welcome to guess the number from 1 to one hundred" << endl;
	cout << "Enter the number: " << endl;
	
start:
	cin >> guess;
	if (guess == number) {

		goto end;

	}
	else
		if (guess < number)
		{
			cout << "The number you have guessed is less than the correct number\n";
			i++;
			goto start;
		}
		else {

			cout << "The number you have guessed is more than the correct number\n";
			i++;
			goto start;
		}

end:
	cout << "Well Done" << endl;
	cout << "Number of tries: " << i << endl;



	return 0;
}