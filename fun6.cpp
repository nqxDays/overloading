#include <iostream>
#include <cstdlib>

using namespace std;

const int N = 4;


void playGame(int secret[], int attempts) 
{
    int guess[N];
    cout << "Enter a 4-digit number separated by a space: ";
    for (int i = 0; i < N; i++)
        cin >> guess[i];

    attempts++;

    int cows = 0, bulls = 0;

    for (int i = 0; i < N; i++) 
    {
        if (guess[i] == secret[i])
            cows++;
        else 
        {
            for (int j = 0; j < N; j++)
                if (guess[i] == secret[j])
                    bulls++;
        }
    }

    if (cows == N) 
    {
        cout << "Congratulations! You guessed the number correctly. " << attempts << " attempts.\n";
        return;
    }
    else 
    {
        cout << "Cows: " << cows << ", Bulls: " << bulls << endl;
        playGame(secret, attempts); 
    }
}

void generateNumber(int secret[]) 
{
    for (int i = 0; i < N; ) 
    {
        int digit = rand() % 10;
        bool exists = false;
        for (int j = 0; j < i; j++) 
        {
            if (secret[j] == digit) 
            {
                exists = true;
                break;
            }
        }
        if (!exists) 
        {
            secret[i] = digit;
            i++;
        }
    }
}

int main() 
{
    srand(time(0));
    int secret[N];
    generateNumber(secret);


    playGame(secret, 0);

    return 0;
}
