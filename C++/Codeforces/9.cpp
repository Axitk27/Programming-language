#include <iostream>
using namespace std;

// Predefined string buffer
const char strbuf[][50] = {
    "Forward:encoder_count_right_a:",
    "Forward:encoder_count_left_a:",
    "Back:encoder_count_right_a:",
    "Back:encoder_count_left_a:",
    "Left:encoder_count_right_a:",
    "Left:encoder_count_left_a:",
    "Right:encoder_count_right_a:",
    "Right:encoder_count_left_a:"
};

// Function to simulate a process that uses the strings
void simulateEncoderLog(int directionIndex) {
    if (directionIndex < 0 || directionIndex >= 8) {
        cout << "Invalid index. Please select a number between 0 and 7." << endl;
        return;
    }
    
    // Simulate logging
    cout << "Logging encoder data for: " << strbuf[directionIndex] << endl;
    
    // Simulate an encoder count (for demonstration)
    int encoderCount = 1234;  // Example count value
    cout << strbuf[directionIndex] << encoderCount << endl;
}

// Main function to test the code
int main() {
    cout << "Choose an index (0-7) to simulate encoder logging:" << endl;
    cout << "0: Forward Right, 1: Forward Left, 2: Back Right, 3: Back Left" << endl;
    cout << "4: Left Right, 5: Left Left, 6: Right Right, 7: Right Left" << endl;

    int index;
    cin >> index;

    // Call the function to simulate logging
    simulateEncoderLog(index);

    return 0;
}
