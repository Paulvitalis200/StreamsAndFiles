#include <iostream>

using namespace std;

int userPrompt(const string &message) {
    int number;
    while (true) {
        // Buffer: temporary storage
        // [10 20]
        cout << message;
        cin >> number;

        // If user enters invalid number, our stream will go into the fail state
        // We can detect this using cin.fail()
        if (cin.fail()) {
            cout << "Enter a valid number!" << endl;

            // Clear the fail state
            cin.clear();
            // we used the numeric limits to find the largest value we can store of a specific data type e.g int
            //numeric_limits<streamsize>::max()
            // Pass in the largest value we can represent using the stream size
            // We use cin.ignore to clear the buffer
            // \n means until we reach a new line or when the user presses enter. Clear values upto that point
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else break;
    }
    return number;
}
int main() {
    int first = userPrompt("First: ");
    int second =   userPrompt("Second: ");

    cout << "You entered " << first << " and " << second;
    return 0;
}