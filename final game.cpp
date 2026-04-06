#include <windows.h> // For SetConsoleTextAttribute function
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h> // For srand()

// Word and clue arrays
#define WORDS_COUNT 100

const char *words[] = {
    "Karachi", "Islamabad", "Lahore", "NewYork", "Paris", "London", "Tokyo", "Sydney", "Dubai", "Rome",
    "Watermelon", "Apple", "Mango", "Banana", "Peach", "Pineapple", "Grapes", "Orange", "Kiwi", "Strawberry",
    "Chocolate", "Popcorn", "Biscuit", "Cookies", "Chips", "Pretzels", "Cake", "Brownie", "Donuts", "IceCream",
    "Elephant", "Tiger", "Lion", "Giraffe", "Kangaroo", "Panda", "Dolphin", "Shark", "Zebra", "Bear",
    "Pizza", "Hamburger", "Pasta", "Sandwich", "Salad", "Soup", "Steak", "Sushi", "Hotdog", "Noodles",
    "Pakistan", "India", "China", "USA", "Canada", "Japan", "Russia", "Australia", "Germany", "France",
    "Chair", "Table", "Lamp", "Pen", "Book", "Phone", "Computer", "Watch", "Glass", "Door",
    "Inception", "Titanic", "Avatar", "Joker", "Matrix", "Avengers", "StarWars", "Frozen", "Jaws", "Gladiator",
    "Football", "Basketball", "Tennis", "Cricket", "Baseball", "Rugby", "Hockey", "Swimming", "Boxing", "Golf",
    "Teacher", "Doctor", "Engineer", "Pilot", "Chef", "Lawyer", "Scientist", "Artist", "Musician", "Actor"
};

const char *clues[] = {
    "Place", "Place", "Place", "Place", "Place", "Place", "Place", "Place", "Place", "Place",
    "Fruit", "Fruit", "Fruit", "Fruit", "Fruit", "Fruit", "Fruit", "Fruit", "Fruit", "Fruit",
    "Snack", "Snack", "Snack", "Snack", "Snack", "Snack", "Snack", "Snack", "Snack", "Snack",
    "Animal", "Animal", "Animal", "Animal", "Animal", "Animal", "Animal", "Animal", "Animal", "Animal",
    "Food", "Food", "Food", "Food", "Food", "Food", "Food", "Food", "Food", "Food",
    "Country", "Country", "Country", "Country", "Country", "Country", "Country", "Country", "Country", "Country",
    "Object", "Object", "Object", "Object", "Object", "Object", "Object", "Object", "Object", "Object",
    "Movie", "Movie", "Movie", "Movie", "Movie", "Movie", "Movie", "Movie", "Movie", "Movie",
    "Sport", "Sport", "Sport", "Sport", "Sport", "Sport", "Sport", "Sport", "Sport", "Sport",
    "Profession", "Profession", "Profession", "Profession", "Profession", "Profession", "Profession", "Profession", "Profession", "Profession"
};

// Function to change text color in the console
void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
// Function to display the title page
void displayTitle() {
    system("cls");
    setColor(9); // Yellow text for the title
    printf("\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\n");
    printf("#    #       #      ##      #    ########         #     #            #       ##      #\n");
    printf("#    #      # #     # #     #    #               # #   # #          # #      # #     #\n");
    printf("#    #     #   #    #  #    #    #              #   # #   #        #   #     #  #    #\n");
    printf("######    #######   #   #   #    #  #####      #     #     #      #######    #   #   #\n");
    printf("#    #    #     #   #    #  #    #      #     #             #     #     #    #    #  #\n");
    printf("#    #    #     #   #     # #    #      #    #               #    #     #    #     # #\n");
    printf("#    #    #     #   #      ##    ########   #                 #   #     #    #      ##\n");
    setColor(7); // Reset to default color
   /**************
   shows the loading animation
   ***************/
   int r, q;
   printf("\n\n\n\n\n\n\n\n\t\t\t\t\t    loading...\n\n\n\n\t\t\t\t\t");
   for (r = 1; r <= 20; r++) {
      for (q = 0; q <= 100000000; q++); //to display the character slowly
      printf("%c", 219);
   }
   
    setColor(14); // Yellow text for the title
    printf("\n\t\t---------------------------\n");
    printf("\t\t     WELCOME TO HANGMAN\n");
    printf("\t\t---------------------------\n");
    setColor(7); // Reset to default color
   printf("\n-> The player must discover the word by guessing letters one at a time.\n\n->"
      " On each wrong guess, a body part is added to a picture of a hanged man. \n\n-> "
      "Player is allowed 5 mistakes, corresponding to hangman's head, body, left arm, right arm, left leg. At the 6th mistake the right leg is drawn, and the game is over. \n\n->"
      " If a letter is repeated more than once, the repeating occurrences are always considered as an error, even if the first time was correct.\n\n->"
      " Once the hanged man is complete, the player loses the game.\n");
    printf("\t\t- Good Luck!\n");
    printf("\nPress any key to start...");
    getchar();  
}

// Function to randomly select a word and its clue
void getRandomWord(char *answer, char *clue) {
    int index = rand() % WORDS_COUNT;
    strcpy(answer, words[index]);
    strcpy(clue, clues[index]);
}

// Function to initialize the secret word (either user-suggested or randomly generated)
void introduction(char *answer, char *clue) {
    char choice;
    printf("Press 1 to enter a custom word (2-player mode), or 2 for a random word (vs computer): ");
    scanf(" %c", &choice);

    if (choice == '1') {
        printf("\nEnter the word to be guessed: ");
        scanf("%s", answer);
        getchar(); // Clear the input buffer
        system("cls");
        printf("\nWord has been set. Get ready!\n");
        strcpy(clue, "Custom Word");
        printf("\n(Press any key to continue)");
        getchar();
    } else if (choice == '2') {
        getRandomWord(answer, clue);
    } else {
        printf("\nInvalid choice. Defaulting to random word mode.\n");
        getRandomWord(answer, clue);
    }
}

// Function to display the hangman based on wrong attempts
void showHangman(int wrongTry) {
    switch (wrongTry) {
        case 0: {
            system("cls");
            setColor(12); // Red for wrong guess
            printf("\a\n\t||===== ");
            printf("\a\n\t||    | ");
            printf("\a\n\t||   %cO/", '\\');
            printf("\a\n\t||    |                                              YOU LOSE THE GAME!");
            printf("\a\n\t||   / %c", '\\');
            printf("\a\n\t||      ");
            break;
        }
        case 1: {
            system("cls");
            setColor(12); // Red for wrong guess
            printf("\n\t||===== ");
            printf("\n\t||    | ");
            printf("\n\t||   %cO/", '\\');
            printf("\n\t||    | ");
            printf("\n\t||     %c", '\\');
            printf("\n\t||      ");
            break;
        }
        case 2: {
            system("cls");
            setColor(12); // Red for wrong guess
            printf("\n\t||===== ");
            printf("\n\t||    | ");
            printf("\n\t||   %cO/", '\\');
            printf("\n\t||    | ");
            printf("\n\t||      ");
            break;
        }
        case 3: {
            system("cls");
            setColor(12); // Red for wrong guess
            printf("\n\t||===== ");
            printf("\n\t||    | ");
            printf("\n\t||   %cO/", '\\');
            printf("\n\t||      ");
            break;
        }
        case 4: {
            system("cls");
            setColor(12); // Red for wrong guess
            printf("\n\t||===== ");
            printf("\n\t||    | ");
            printf("\n\t||   %cO ", '\\');
            break;
        }
        case 5: {
            system("cls");
            setColor(12); // Red for wrong guess
            printf("\n\t||===== ");
            printf("\n\t||    | ");
            printf("\n\t||    O ");
            break;
        }
    }
    return;
}
// Main game logic
void Game() {
    char answer[100], clue[100], guess, missed[100] = "";
    int char_seen[100] = {0};
    int wrongTry = 6, length, x = 0, gameover = 0;

    while (1) {
        wrongTry = 6;
        gameover = 0;
        introduction(answer, clue);
        length = strlen(answer);

        while (gameover == 0 && wrongTry > 0) {
            system("cls");

            // Display clue
            setColor(11); // Light cyan for clues
            printf("\n\tClue: %s\n", clue);
            setColor(7); // Reset color

            // Display missed letters
            printf("\n\tMissed Letters: ");
            setColor(12); // Red for missed letters
            for (int i = 0; i < x; i++) {
                printf("%c ", missed[i]);
            }

            // Display word with guessed and unguessed letters
            printf("\n\tWord: ");
            for (int i = 0; i < length; i++) {
                if (char_seen[i]) {
                    setColor(10); // Green for correct guesses
                    printf("%c ", answer[i]);
                } else {
                    printf("_ ");
                }
            }
            // Display initial Hangman figure (optional)
        showHangman(wrongTry);

            // Input guess
            printf("\n\n\tEnter your guess: ");
            scanf(" %c", &guess);

            // Check if guess is correct
            int found = 0;
            for (int i = 0; i < length; i++) {
                if (guess == answer[i] && !char_seen[i]) {
                    char_seen[i] = 1;
                    found = 1;
                }
            }

            // Handle incorrect guess
            if (!found) {
                missed[x++] = guess;
                missed[x] = '\0';
                wrongTry--;
                showHangman(wrongTry);
            }

            // Check if the game is over
            gameover = 1;
            for (int i = 0; i < length; i++) {
                if (!char_seen[i]) {
                    gameover = 0;
                    break;
                }
            }
        }

        // End game message
        if (wrongTry == 0) {
            setColor(12); // Red for losing
            printf("\n\nYou lost! The secret word is \"%s\"!\n", answer);
        } else {
            setColor(10); // Green for winning
            printf("\n\nYes! The secret word is \"%s\"! You have won!\n", answer);
        }

        // Ask if the player wants to replay
        char replay[3];
        setColor(7); // Reset color
        printf("Do you want to play again? (yes or no): ");
        scanf("%s", replay);
        if (strcmp(replay, "no") == 0) break;

        memset(char_seen, 0, sizeof(char_seen));
        memset(missed, 0, sizeof(missed));
    }
}


int main() {
    srand(time(0));
    displayTitle();
    Game();
    return 0;
}
