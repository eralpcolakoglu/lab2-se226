#include <iostream>
using namespace std;

int main() {

    // -------- TASK 1 --------
    int n;
    cout << "Please enter a positive integer greater than 9: ";
    cin >> n;

    while(n <= 9){
        cout << "Please enter a positive integer greater than 9: ";
        cin >> n;
    }

    int steps = 0;
    cout << n;

    while(n >= 10){
        int toplam = 0;
        int temp = n;

        while(temp > 0){
            toplam = toplam + temp % 10;
            temp = temp / 10;
        }

        n = toplam;
        steps++;

        cout << " -> " << n;
    }

    cout << endl;
    cout << "Final value: " << n << endl;
    cout << "Total steps: " << steps << endl;


    // -------- TASK 2 --------
    cout << "Please enter a number between 10 and 100: ";
    cin >> n;

    while(n < 10 || n > 100){
        cout << "Invalid input. Please enter a number between 10 and 100: ";
        cin >> n;
    }

    int fizz = 0;
    int buzz = 0;
    int fizzbuzz = 0;

    for(int i=1; i<=n; i++){

        if(i % 7 == 0){
            continue;
        }

        if(i % 3 == 0 && i % 5 == 0){
            cout << "FizzBuzz" << endl;
            fizzbuzz++;
        }
        else if(i % 3 == 0){
            cout << "Fizz" << endl;
            fizz++;
        }
        else if(i % 5 == 0){
            cout << "Buzz" << endl;
            buzz++;
        }
        else{
            cout << i << endl;
        }
    }

    cout << "--- Summary ---" << endl;
    cout << "Fizz count : " << fizz << endl;
    cout << "Buzz count : " << buzz << endl;
    cout << "FizzBuzz count: " << fizzbuzz << endl;


    // -------- TASK 3 --------
    cout << "Please enter a number between 3 and 9: ";
    cin >> n;

    while(n < 3 || n > 9){
        cout << "Please enter a number between 3 and 9: ";
        cin >> n;
    }

    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout << j;
        }
        cout << endl;
    }

    for(int i=n-1; i>=1; i--){
        for(int j=1; j<=i; j++){
            cout << j;
        }
        cout << endl;
    }

    return 0;
}