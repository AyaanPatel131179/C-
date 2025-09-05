#include <iostream>
using namespace std;
int main()
{
    string name ="";
    int age = 0;
    float decimal = 0;
    char letter = 'a';
    bool food = true;
    cout << "What is your name?" ;
    cin >> name;
    cout << "What is your age";
    cin >> age;
    cout << "What is your favorite decimal";
    cin >> decimal;
    cout << "What is your favorite letter";
    cin >> letter;
    cout << "True or False - you like pineapple on pizza 1- for True, 0- for False";
    cin >> food;
    cout << "Hello " << name << " you are " << age << " your favorite decimal is " << decimal << " you like the letter " << letter << " do you like pineapple on food? 1- for True, 0- for False" << food;
    return 0;
}