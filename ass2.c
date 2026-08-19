# include <iostream>

using namespace std;

int main(){

    int data[4];
    int codeword[8];
    int received[8];

    cout << "Enter 4 original data bits one by one:\n";
    for (int i = 0; i < 4; i++)
    {
        cin >> data[i];
    }

    codeword[3] = data[0];
    codeword[5] = data[1];
    codeword[6] = data[2];
    codeword[7] = data[3];

    codeword[1] = codeword[3] ^ codeword[5] ^ codeword[7];
    codeword[2] = codeword[3] ^ codeword[6] ^ codeword[7];
    codeword[4] = codeword[5] ^ codeword[6] ^ codeword[7];

    cout << "\nTransmitter Side Output:\n";
    cout << "Generated Codeword: ";
    for (int i = 1; i <= 7; i++){
        cout << codeword[i];
    }
    cout << "\n\n";

    cout << "Receiver Side Input:\n";
    cout << "Enter the 7 received bits one by one to simulate transmission:\n";
    for (int i = 1; i <= 7; i++){
        cin >> received[i];
    }

    int c1 = received[1] ^ received[3] ^ received[5] ^ received[7];
    int c2 = received[2] ^ received[3] ^ received[6] ^ received[7];
    int c4 = received[4] ^ received[5] ^ received[6] ^ received[7];

    int error_pos = (c4 * 4) + (c2 * 2) + (c1 * 1);

    if (error_pos == 0)
    {
        cout << "\nReceiver Side Output (No Error):\n";
        cout << "Data received correctly.\n";
        cout << "Extracted Original Data: " << received[3] << received[5] << received[6] << received[7] << "\n";
    }
    else {
        cout << "\nReceiver Side Output (With Error):\n";
        cout << "Error detected at position: " << error_pos << "\n";

        received[error_pos] = received[error_pos] ^ 1;

        cout << "Corrected Codeword: ";
        for (int i = 1; i <= 7; i++)
        {
            cout << received[i];
        }
        cout << "\nExtracted Original Data: " << received[3] << received[5] << received[6] << received[7] << "\n";
    }

    return 0;
}

