
#include <iostream>
#include <cstring>
#include <cstdlib>
#include <ctime>

using namespace std;

// Function to check if character is a vowel
bool isVowel(char ch) {
    ch = tolower(ch);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

// Function to display word with missing vowel
void displayMissingVowelWord(char* word, char* maskedWord, char* missingVowel) {
    int len = strlen(word);
    for (int i = 0; i < len; i++) {
        if (isVowel(word[i])) {
            *missingVowel = word[i];
            strcpy(maskedWord, word); // Copy original word
            maskedWord[i] = '_';      // Replace vowel with underscore
            return;
        }
    }
    strcpy(maskedWord, word); // If no vowel, return original
    *missingVowel = '-';
}

// Function to run one round
bool playRound(char* word) {
    char masked[20], missing;
    displayMissingVowelWord(word, masked, &missing);
    cout << "Guess the missing vowel in the word: ";
    puts(masked);

    char guess;
    cout << "Your guess (vowel): ";
    cin >> guess;

    if (tolower(guess) == tolower(missing)) {
        cout << "Correct!\n\n";
        return true;
    } else {
        cout << "Wrong! The correct vowel was: " << missing << "\n\n";
        return false;
    }
}

int main() {
    srand(time(0));
    
    char words[10][20] = {
        "apple", "orange", "banana", "grapes", "peach",
        "melon", "lemon", "papaya", "cherry", "apricot"
    };

    int score = 0;
    int askedIndices[3];
    
    // Randomly choose 3 unique words
    for (int i = 0; i < 3; ) {
        int r = rand() % 10;
        bool alreadyChosen = false;
        for (int j = 0; j < i; j++) {
            if (askedIndices[j] == r) {
                alreadyChosen = true;
                break;
            }
        }
        if (!alreadyChosen) {
            askedIndices[i] = r;
            i++;
        }
    }

    // Ask the 3 questions
    for (int i = 0; i < 3; i++) {
        int index = askedIndices[i];
        cout << "Word " << (i + 1) << ":\n";
        if (playRound(words[index])) {
            score++;
        }
    }

    // Final score
    cout << "Game Over!\n";
    cout << "You got " << score << " out of 3 correct.\n";

 return 0;
}
