// Build: g++ -std=c++20 main.cpp mathutil.cpp -o modular
// Save the next sections as separate files: mathutil.h, mathutil.cpp, main.cpp.
// ---------- mathutil.h ----------
#pragma once
long long factorial(int n);
int fib(int n);
// ---------- mathutil.cpp ----------
#include "mathutil.h"
long long factorial(int n){return n<=1?1:n*factorial(n-1);}
int fib(int n){return n<2?n:fib(n-1)+fib(n-2);}
// ---------- main.cpp ----------
#include <iostream>
#include "mathutil.h"
int main(){std::cout<<"5! = "<<factorial(5)<<"\\nFib(8) = "<<fib(8)<<"\\n";}