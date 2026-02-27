/*
File Name: Mathtutorfinal
Programmer: Cody Blake
Due date: 3/1/26
Requirements: Make a program that shows two random numbers for an addition problem.
The student will try to solve the problem.
Then the program will show the correct answer.

Instructions:
A. Make variables called "a", "b", "sum", and "pause".
    1. Use int for all of them.
    2. Use random_device and uniform_int_distribution
       to give "a" and "b" random numbers from -1000 to 1000.

B. Show the addition problem on the screen.
    1. Use the cout command to print a and "+" and b under it.

C. Pause the program.
    1. Ask the student to type any number to continue.
    2. Store it in "pause".

D. Do the math.
    1. sum = a + b;

E. Show the answer.
    1. Display a again.
    2. Display "+" and b again.
    3. Display sum under them.
*/

#include <iostream>
#include <random>
using namespace std;

int main()
{
    int pause;
    int sum;

    random_device rd;
    uniform_int_distribution randomInt(-1000, 1000);

    int a = randomInt(rd);
    int b = randomInt(rd);

    cout << a << endl;
    cout << "+" << b << endl;

    cout << "Type a number to see the answer: ";
    cin >> pause;

    sum = a + b;

    cout << a << endl;
    cout << "+" << b << endl;
    cout << sum << endl;

    return 0;
}
