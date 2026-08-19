#include <iostream>
#include <string>
using namespace std;

int main() {
    string ip;
    int firstOctet;

    cout << "Subnet           : A smaller network created by dividing a larger network into smaller networks." << endl;
    cout << "Subnet Mask      : A 32-bit value that identifies which part of an IP address is the network portion and which part is the host portion." << endl;

    cout << "Enter IPv4 address: ";
    cin >> ip;

    
    size_t dot = ip.find('.');
    firstOctet = stoi(ip.substr(0, dot));

    cout << "\n---------------------------------------------\n";

    // A
    if (firstOctet >= 0 && firstOctet <= 127) {
        cout << "IP Address       : " << ip << endl;
        cout << "Class             : A" << endl;
        cout << "First Octet Range : 0 - 127" << endl;
        cout << "Binary Prefix     : 0XXXXXXX" << endl;
        cout << "IP Range          : 0.0.0.0 - 127.255.255.255" << endl;
        cout << "Subnet Mask       : 255.0.0.0" << endl;
        cout << "Host Bits         : 24" << endl;
        cout << "Usable Hosts      : 2^24 - 2 = 16,777,214" << endl;
        cout << "Number of Networks: 2^7 = 128" << endl;
    }

    // B
    else if (firstOctet >= 128 && firstOctet <= 191) {
        cout << "IP Address       : " << ip << endl;
        cout << "Class             : B" << endl;
        cout << "First Octet Range : 128 - 191" << endl;
        cout << "Binary Prefix     : 10XXXXXX" << endl;
        cout << "IP Range          : 128.0.0.0 - 191.255.255.255" << endl;
        cout << "Subnet Mask       : 255.255.0.0" << endl;
        cout << "Host Bits         : 16" << endl;
        cout << "Usable Hosts      : 2^16 - 2 = 65,534" << endl;
        cout << "Number of Networks: 2^14 = 16,384" << endl;
    }

    // C
    else if (firstOctet >= 192 && firstOctet <= 223) {
        cout << "IP Address       : " << ip << endl;
        cout << "Class             : C" << endl;
        cout << "First Octet Range : 192 - 223" << endl;
        cout << "Binary Prefix     : 110XXXXX" << endl;
        cout << "IP Range          : 192.0.0.0 - 223.255.255.255" << endl;
        cout << "Subnet Mask       : 255.255.255.0" << endl;
        cout << "Host Bits         : 8" << endl;
        cout << "Usable Hosts      : 2^8 - 2 = 254" << endl;
        cout << "Number of Networks: 2^21 = 2,097,152" << endl;
    }

    // D
    else if (firstOctet >= 224 && firstOctet <= 239) {
        cout << "IP Address       : " << ip << endl;
        cout << "Class             : D (Multicast)" << endl;
        cout << "First Octet Range : 224 - 239" << endl;
        cout << "Binary Prefix     : 1110XXXX" << endl;
        cout << "IP Range          : 224.0.0.0 - 239.255.255.255" << endl;
        cout << "Subnet Mask       : Not Applicable" << endl;
        cout << "Hosts per Network: Not Applicable" << endl;
        cout << "Number of Networks: Not Applicable" << endl;
    }

    // E
    else if (firstOctet >= 240 && firstOctet <= 255) {
        cout << "IP Address       : " << ip << endl;
        cout << "Class             : E (Experimental)" << endl;
        cout << "First Octet Range : 240 - 255" << endl;
        cout << "Binary Prefix     : 1111XXXX" << endl;
        cout << "IP Range          : 240.0.0.0 - 255.255.255.255" << endl;
        cout << "Subnet Mask       : Not Applicable" << endl;
        cout << "Hosts per Network: Not Applicable" << endl;
        cout << "Number of Networks: Not Applicable" << endl;
    }

    else {
        cout << "Invalid IP address!" << endl;
    }

    cout << "---------------------------------------------\n";

    return 0;
}
