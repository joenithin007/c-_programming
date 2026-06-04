#include <iostream>  // Importing The Library
using namespace std;

// /*
// Arithmetic Operators
//  + , - , * , / , % , ++ , --
// */

// int main(){

//     int a=6;
//     int b=3;

//     int sum=a+b;  //Addition Operator
//     int sub=a-b;  //Subtraction Operator
//     int mul=a*b;  //Multiplication Operator
//     float div=float(a)/b;  //Division Operator
//     int mod=a%b;  //Modulus Operator

//     int c=10;  //Increment Operator
//     c++;  //post increment
//     ++c;  //pre increament
//     cout<<" Increment of c is : "<<c<<"\n";

//     int d=5;  //Decrement Operator
//     d--;  post decrement
//     --d;  pre decrement
//     cout<<" Decrement of d is : "<<d<<"\n";

//     cout<<" Addition of a+b is : "<<sum<<"\n";
//     cout<<" Subtraction of a-b is : "<<sub<<"\n";
//     cout<<" Multiplication of a*b is : "<<mul<<"\n";
//     cout<<" Division of a/b is : "<<div<<"\n";
//     cout<<" Modulus of a%b is : "<<mod<<"\n";

//     return 0;  
// }

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


// /*
// Assignment Operator
//  = , += , -= , *= , /= , %= 
// */

// int main(){

//     int age = 19;  // = - Assignment operator

//     age = age + 5;
//     age += 5;  // addition assignment operator

//     age = age - 2;
//     age -= 2;  //subtraction assignment operator

//     age = age * 5;
//     age *= 6;  //multiplication assignment operator

//     age = age / 6;
//     age /= 6;  //division assignment operator

//     age = age % 1;
//     age %= 1;  //modulus assignment operator

//     cout << age;

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


// /*
//     comparison operators
//     > , < , >= , <= , == , !=
// */

// int main(){

//     int age =19;

//     cout << (age > 18)<<"\n";
//     cout << (age < 18)<<"\n";
//     cout << (age >= 18)<<"\n";
//     cout << (age <= 18)<<"\n";
//     cout << (age == 18)<<"\n";
//     cout << (age != 18);



//     return 0;
// }

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


/*
logical operators
 // (*) && AND -> Both values are true means o/p is true(1) other wise false(0) 
 // (+) || OR -> one value is true means o/p is true(1), both are false means only the o/p is false(0)
 // (!) ! NOT -> if value is true(1) means o/p is false(0), if value is false(0) means o/p is true(1) / opposite value
*/
 
 // (a + b) -> (a and b are operands) and (+ is operators) 

int main(){
    //cout<<boolalpha;  //if we want (true or false), not/without 0 or 1

    // cout<<(true&&true);  //1
    // cout<<(true&&false);  //0
    // cout<<(false&&true);  //0
    // cout<<(false&&false);  //0

    // cout<<(true||true);  //1
    // cout<<(true||false);  //1
    // cout<<(false||true);  //1
    // cout<<(false||false);  //0

    // cout<< !true;  //0
    // cout<< !false;  //1

    char gender='M';
    int age=19;
    cout <<(gender == 'M' && age>=18);  //1
    cout <<(!(gender == 'M' && age>=18));  //0
    cout <<(gender == 'F' && age>=18);  //0
    cout <<(gender == 'F' || age>=18);  //1
    cout <<(gender == 'F' || age>=20);  //0




    return 0;
}