#include <iostream>

using namespace std;

int main() {

    // Buffer: temporary storage
    // [10 20]
    cout << "First: ";
    int first;
    cin >> first;
    // we used the numeric limits to find the largest value we can store of a specific data type e.g int
    //numeric_limits<streamsize>::max()
    // Pass in the largest value we can represent using the stream size
    // We use cin.ignore to clear the buffer
    // \n means until we reach a new line or when the user presses enter. Clear values upto that point
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Second: ";
    int second;
    cin >> second;

    cout << "You entered " << first << " and " << second;
    return 0;
}