// ------------- FILE HEADER -------------
// Author ✅: 
// Assignment ✅:
// Date ✅:
// Citations: 


// ------------- ZYBOOKS SCORES -------------
// Chapter ✅: 
// Participation ✅: 
// Challenge ✅:
// Labs ✅:


// ------------- DISCORD POSTS -------------
// https://discord.com/invite/URYKKf8YHm
// Count ✅:
// Links (Optional): 


// ------------- DESIGN DOCUMENT -------------
// A. INPUT ✅: 
// B. OUTPUT ✅:
// C. CALCULATIONS ✅:
// D. LOGIC and ALGORITHMS ✅:
//    (Optional) flow chart link or file name: 


// ------------- TESTING -------------
// PASS ALL GIVEN SAMPLE RUN TESTS ✅: 
// (Optional) Additional tests count:   


// ------------- CODE -------------
#include <iostream>

using namespace std;

// Function prototypes (if any)


// Main function
// https://en.cppreference.com/w/cpp/language/main_function.html
int main(int argc, char* argv[]) {
  cout << "Hello, World!" << endl;
 const int COOKIES_PER_SERVING = 5;
const int CALORIES_PER_SERVING = 160;

  int OreosEaten = 0;
  doube serving = 0.0;
  double eaten = 0.0;

cout << "welcome to the oreo cookie calculator" << endl;

  cout << "enter the number of oreos eaten: ";
  cin >> oreosEaten;

// servings = oreosEaten / COOKIES_PER_SERVING; // No cast incorrect int result
  servings = static_cast<double>(oreosEaten) / COOKIES_PER_SERVING; // CPP style cast
  // servings = double(oreosEaten) / COOKIES_PER_SERVING;           // C style cast
  // servings = oreosEaten / (COOKIES_PER_SERVING + 0.0);           // coererce to float type
  // servings = 1.0 * oreosEaten / COOKIES_PER_SERVING;             // coererce to float type
  calories = CALORIES_PER_SERVING * servings;

  cout << fixed << showpoint << setprecision(1);

  cout << oreosEaten << " Oreos equals " << servings << " servings!" << endl;

  cout << "You have consumed " << calories << " calories." << endl;

  cout << "keep on eating oreos" << endl;

  return 0;
}

// Function implementations (if any)


// ------------- DESIGN -------------
/* 
Program Name:

Program Description:

Design:
A. INPUT
Define the input variables including name data type. 
int OreosEaten = 0;
B. OUTPUT

Define the output variables including data types. 
double serving = 0.0;
double calories = 0.0;

C. CALCULATIONS
Describe calculations used by algorithms in step D.  
List all formulas. 
If there are no calculations needed, state there are no calculations.
const int COOKIES_PER_SERVING = 5;
const int CALORIES_PER_SERVING = 160;

D. LOGIC and ALGORITHMS
Design the logic of your program using pseudocode or flowcharts. 
Use conditionals, loops, functions or array constructs.
List the steps in transforming inputs into outputs. 
https://github.com/Glen-Sasek-PCC-Instructor/2025-06-22/blob/main/Pseudocode-Reference.txt


SAMPLE RUNS
Copy from assignment document.

*/
