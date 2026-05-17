#include <iostream>
#include <iomanip>
using namespace std;


int memory[1024];
int reg[8];

// Function to show current state
void showState() {
    cout << "\n--- Current State ---" << endl;
    cout << "Registers: ";
    for (int i = 0; i < 8; i++) {
        cout << "R" << i << "=" << reg[i] << " ";
    }
    cout << endl;
    cout << "Memory[1000]=" << memory[1000] << ", Memory[1004]=" << memory[1004] << endl;
    cout << "Memory[1008]=" << memory[1008] << endl;
}

int main() {
    // start with empty boxes
    for (int i = 0; i < 1024; i++) {
        memory[i] = 0;
    }
    for (int i = 0; i < 8; i++) {
        reg[i] = 0;
    }

    // putting some numbers in boxes for our experiment
    memory[1000] = 42;
    reg[4] = 1000;

    cout << "========== ADDRESSING MODES SIMULATOR ==========" << endl;
    cout << "Starting state:" << endl;
    showState();


    cout << "\n--- Instruction 1: LOAD R1, [1000] (DIRECT addressing) ---" << endl;
    cout << "What happens: Go directly to memory box #1000, read value (42), store in R1" << endl;
    reg[1] = memory[1000]; 

    cout << "Result: R1 now has " << reg[1] << endl;
    showState();

    cout << "\n--- Instruction 2: ADD R2, R1, #5 (IMMEDIATE addressing) ---" << endl;
    cout << "What happens: Take R1's value (42), add the number 5 directly, store in R2" << endl;
    reg[2] = reg[1] + 5;  

    cout << "R1=" << reg[1] << " + 5 = " << reg[2] << " stored in R2" << endl;
    showState();

    cout << "\n--- Instruction 3: LOAD R3, [R4] (INDIRECT addressing) ---" << endl;
    cout << "What happens: Look at R4 (it contains 1000), then go to box #1000, get 42, store in R3" << endl;
    cout << "R4 contains address: " << reg[4] << endl;
    reg[3] = memory[reg[4]];

    cout << "Result: R3 now has " << reg[3] << endl;
    showState();

    cout << "\n--- Instruction 4: STORE R2, [R4+8] (INDEXED addressing) ---" << endl;
    cout << "What happens: Take R4 (1000), add 8 to get 1008, store R2's value (47) into box #1008" << endl;
    cout << "R4=" << reg[4] << ", offset=8, address=" << reg[4] + 8 << endl;
    memory[reg[4] + 8] = reg[2];  

    cout << "Stored R2=" << reg[2] << " into memory[" << reg[4] + 8 << "]" << endl;
    showState();

    cout << "\n========== POINTER DEMONSTRATION (same as addressing modes) ==========" << endl;

    int* ptr;  // A pointer 

    //  ptr = &memory[1000]
    ptr = &memory[1000];
    cout << "Pointer (address) points to: " << ptr << endl;
    cout << "Value at that address (*ptr): " << *ptr << endl;

    // using pointer to get value
    int value = *ptr;
    cout << "\nINDIRECT addressing (*ptr): " << value << endl;

    int* ptr2 = ptr + 8;
    cout << "INDEXED addressing (ptr + 8): points to " << ptr2 << ", value=" << *ptr2 << endl;

    cout << "\n========== SIMULATION COMPLETE ==========" << endl;

    return 0;
}
