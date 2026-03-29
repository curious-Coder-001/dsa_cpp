memory adress
// hexadecimal number system
// when we initialised a variable and asigned some value to it than it stored in a memory location in hexadecimal number system
// to print the address of an variable we need bitwis & eg:- if there is a variable int a=1; than &a gives the adress of that memory location


pointers
// special variable that store the adressof the other veriable
// its syntax is datatype*ptr=&name of the variable 
// for eg:-lets a variable int a=10;
// than its address can be found by int*ptr=&a;
// other eg:-float*ptr=&fl;


pointer to pointer
// pointer that store the address of other pointer 
// int a=10;
// int*ptr=&a;
// int **ptr2=ptr;// store the adress of the ptr pointer


*derefferencing operator
// value at given address
// int a=10; &a gives the memory address of a and *(&a) gives the value stored in the memory location &address
// similarly *(ptr) gives the value stored in the memory location represented by the ptr
 

null pointer
// doesnot point to any location
// int*ptr=null;

pass by reference using pointer
// syntax functiontype functionname(datatype*memorylocationname)  
// and when we call the function it will be written as functionname(&memorylocationname)


array pointers


pointer arithmetic
// increment(++)/decrement(--)
// increases or decreases the bites of the pointer eg- for integers it will increase or decrease 4 bites

// addition or subtraction in the pointer
// same as the inceament or decrement on pointer

// we cannot add two pointers but we can subtract one pointer from another when their dtat type is same and acces the number of pointer present between that two pointers
//  we can compare two pointer of same data type
