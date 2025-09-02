//Xusniddin Qalandarov PU220057

//Tuesday 14:00
#include <iostream>
#include <algorithm>

using namespace std;

//Question 4.1
bool isPalindrome(const string& str) {
    int left = 0;
    int right = str.length() - 1;
    while (left < right) {
        if (str[left] != str[right]) {
            return false;
        }
        ++left;
        --right;
    }
    return true;
}
//Main Function
int main(int argc, char* argv[]){

    //Question 1.1:
    cout << "Number of arguments received: " << argc << endl;
    cout << "Arguments are: " << endl;
    for(int i = 0; i < argc; ++i){
        cout << "Argument " << i << ": " << argv[i] << endl;
    }
    /*
    Question 1.2
        Main is the entry point of the program where the execution begins.
        It can be called by the JVM witout creating an instance of a class, which allows the program to start without creating an object.
    Question 1.3
        Return type is int in C++, but void in JAVA
        Parameters in C++: (int argc, char* argv[]) and in JAVA: (String[] args)
        C++ does not have access modifiers, but JAVA has (public static) access modifier.
    Question 1.4
        Integer return refers to exit status in both languages, in C++, return 0 means success and any non-zero return means error; in JAVA, main returns void as stated in Question 1.2; to set non-zero exit in JAVA, we need to use ```System.exit(1)``` where we can use any non-zero value in the place of 1;
    */


    //Question 2.1:
    int a = 10;
    int b = 20;

    cout << "Before swap: " << a << " & " << b  << endl;
    swap(a, b);
    cout << "After swap: " << a << " & " << b << endl;
    /*
    Question 2.2
        Primitive types store values directly in memory, on the stak - they have fixed size and fast to access.
        Reference types store a reference to a data located on the heap - the variable holds the address, not the data.
    Question 2.3
        Scope means where a variable can be accessed within the code.
        Local scope - variables declared inside a function/method are only accessible inside that function/method
        Class-level/static scope - variables declared in a class are accessible throughout the class.
    Question 2.4
        Static-typed language: variables types are declared and checked at compile time, type errors are checked before running the program.
        Dynamic-typed language: variables are determined at runtime. The same variable can hold many types at different times, type errors only occur when code is execuded.
    */

    

    //Question 3.1:
    int n1 = 0, n2 = 1, nextTerm = 0;

    cout << "First 10 Fibonacci numbers: " << endl;

    for(int i = 1; i <= 10; ++i){
        if(i == 1){
            cout << n1 << " ";
            continue;
        }
        if(i == 2){
            cout << n2 << " ";
            continue;
        }
        nextTerm = n1 + n2;
        n1 = n2;
        n2 = nextTerm;
        

        cout << nextTerm << " ";
    }
    cout << endl;

    /*
    Question 3.2
        While loop checks the condition before each iteration; do-while loop iterates at least once, and then checks the condition. We can use do-while loop when we need to loop through the body at least once before checking the condition.
    Question 3.3
        Switch statement is multi-way branching based on the value of the logic. Case specifies a value to match; if matches, executes its block; break exits switch block, prevents fall-through next case; defaults gets executed if no case matches.
    Question 3.4
        Logical AND (&&) - if the first operand is false, second operand is not evaluated. Logical OR - if the first operand is true, the second operand is not evaulated.
        We might use it when receiving full name in terms of firstname and lastname from backend. we might use if(firstName && lastName){ //do some logic}
    */

    cout << " madam is palindrome ? " << ( isPalindrome ( " madam " ) ? " true " : " false" ) << endl ;
    cout << " hello is palindrome ? " << ( isPalindrome ( " hello " ) ? " true " : " false" ) << endl ;
    /*
    Question 4.2
        Pass-by-value: function receives a copy of the argument. Changes inside the function do not affect the original variable.
        Pass-by-pointer: function receives an address to the variable. Changes made by address changes the actual variable.
        Pass-by-reference: function receives an ailas to the original variable. Changes affect the original variable.

        In JAVA:
            Primitive types are always passed by values.

            Objects are passed by their value references. The reference itself is copied, but both the original and the copy point to the same object. 
    Question 4.3
        Defining multiple functions/methods with the same name but different parameters. 

        Parameter list must be different for overloading.
    Quesetion 4.4
        When a function calls iteslf within the function, it's called recursion, base case is where the program calls stop, preventing infinite recursion. Without base case, we encounter stack overflow.
    */

    //Question 5.1 is about commenting single line/multiline (I have been commenting in different styles so far)

    /*
    Question 5.2
        Comments are crucial for code maintability, readability. One developer can show what he has done on specific method or function to another developer.
    Question 5.3
        Those systems allow developers to write structured comments directly in source code. They automatically generate documentation for classes/methods/functions.
    Question 5.4
        As developers, we should write code following Clean Code principles, which means that the code should be readable and understandable even after years another programmer is assigned to refactor/modify the code.
    */


    
   
    return 0;
}