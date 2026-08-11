#include<iostream>
using namespace std;
int sum(int x, int y){ // sum of 2 numbers
    int s = x + y;
    return s;
}
int minOfTwo(int a, int b){  //Minimum of two nos.
    if(a<b){
        return a; 
    }
    else{
        return b;
    }
}
int factorialN(int n){  //Factorial of N
    int fact = 1;
    for(int i = 1; i<=n; i++){
        fact *= i;
    }
    return fact;
}
int main(){
    cout<<"sum of 2 nos. is: "<<sum(10,5)<<endl;
    cout<<"min of 2 nos. is : "<<minOfTwo(5,8)<<endl;
    cout<<"Factorial of nos. are: "<<factorialN(3)<<endl;
    return 0;
}
// 1.Check if a number is prime or not-
#include <iostream>
using namespace std;
bool isPrime(int n) {
    if (n <= 1) return false; 
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false; 
        }
    }
    return true; 
}
int main() {
    int x = 9;
    int y = 2;
    if (isPrime(y)) {
        cout << y << " is a prime number." << endl;
    } else {
        cout << y << " is a non-prime number." << endl;
    }
    if (isPrime(x)) {
        cout << x << " is a prime number." << endl;
    } else {
        cout << x << " is a non-prime number." << endl;
    }
    return 0;
}

// 2.Print all Prime no. from 2 to N-
#include <iostream>
using namespace std;
bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false; 
        }
    }
    return true; 
}
int main() {
    int N;
    cout << "Enter the value of N: ";
    cin >> N;
    cout << "Prime numbers from 2 to " << N << " are: " << endl;
    for (int i = 2; i <= N; i++) {
        if (isPrime(i)) {
            cout << i << " "; // Print the prime number
        }
    }
    cout << endl;
    return 0;
}
// 3.Print Nth Fibonnaci-
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;
    if (n == 0) {
        cout << "Result: 0" << endl;
        return 0; 
    }