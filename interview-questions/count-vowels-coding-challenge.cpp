// Problem:  Count Vowels | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/count-vowels/solve
// Date:     2026-11-29

#include <string>
#include <cctype>
using namespace std;

int countVowels(string s) {
    // Write code here
    
    /*Create a counter variable*/
    int count = 0;
    /* Loop through all characters in the string input*/
    for (char& letter : s) {
        /* Convert each character to lower case*/
        letter = tolower(static_cast <unsigned char> (letter));
        
        /* define behaviour for desired scenarios*/
        switch (letter) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                count++;
                break;
            
        }
    }
    return count;
}
