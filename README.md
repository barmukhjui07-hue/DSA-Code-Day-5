~~ 🚀 Data Structures & Algorithms Showcase:
Daily tracking of DSA problems, C++ implementation, and core concepts.

~~ 🧠 Concepts Used:
1. **Function Modularization:** Breaking programs into smaller, reusable blocks (`sum`, `minOfTwo`, `factorialN`, `isPrime`).
2. **Return Values & Parameters:** Passing data into functions via arguments and returning computed values to `main()`.
3. **Helper Functions:** Reusing `isPrime()` inside a loop to display prime numbers up to $N$.
4. **Boundary Checks:** Handling edge cases explicitly like $N \le 1$ for prime validation and $N = 0$ for Fibonacci sequences.

~~ 🛠️ Skills Learnt:
* Writing clean, reusable function definitions to minimize duplicate code (`DRY` principle).
* Combining helper boolean functions with iterative loops to solve composite problems.
* Structuring function declarations with appropriate return types (`int`, `bool`).

~~ 💡 Key Takeaways:
* **Code Reusability:** Creating a modular `isPrime(n)` helper function allows you to test individual numbers and easily extend it to list all primes up to $N$.
* **Base Case Safeguards:** Returning early on invalid or edge inputs (e.g., numbers $\le 1$ are not prime) avoids unnecessary loop execution and logically incorrect results.

~~ ⚙️ How to Run:
1. Open terminal in your code directory.
2. Compile any file using `g++`:
   ```bash
   g++ Functions/Day5_b_PrimeCheck.cpp -o PrimeCheck
