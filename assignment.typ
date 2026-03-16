#set page(
  paper: "a4",
  margin: (left: 2cm, right: 1cm, top: 1cm, bottom: 1cm),
)
#set heading()
#set text(font: "Cascadia Code", size: 10pt)

#align(center)[= Assignment 3]

=== Q1. Define a structure to store following information of a student: name ,roll number, marks of five different subjects. Write a program to read information about more than 100 students, find the average marks, total marks  of each of the students and  sort the student names based on the total marks obtained.

== Source code:
```c
#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int roll;
    char name[50];
    float marks[5];
    float total;
    float avg;
} Student;
void calc_avg_total(Student *s) {
    float total = 0.0f;
    for (int i = 0; i < 5; ++i) total += s->marks[i];
    s->total = total;
    s->avg = total / 5;
}
int comparator(const void *a, const void *b) {
    Student *s1 = (Student *)a; 
    Student *s2 = (Student *)b; 
    return s1->total - s2->total;
}
int main(void) {
    Student ss[100];
    int i = 0;
    int add_more = 0;
    do {
  	    printf("Name: ");
  	    scanf(" %50[^\n]", ss[i].name);
  	    printf("Roll: ");
  	    scanf("%d", &ss[i].roll);
  	    printf("Marks: \n");
  	    for (int n = 0; n < 5; ++n) {
  	      printf("    Subject %d : ", n + 1);
  	      scanf("%f", &ss[i].marks[n]);
  	   }
  	   calc_avg_total(&ss[i++]);
  	   printf("Want to add more? [1 = yes/ 0 = no] : ");
  	   scanf("%d", &add_more);
    } while(add_more == 1);
    qsort(ss, i, sizeof(Student), comparator);
    while (i > 0) {
        --i;
        printf("%s - %f\n", ss[i].name, ss[i].total);
    }
    return 0;
}
```
== Output:
#align(center, image("prog_lab/a3q1.png", width: 80%))

=== Q2. The time is specified by hours ,min, sec. Write a program to add two time values given at the time of execution.Use function for this addition and return the value to the called function.


== Source code:
```c
#include <stdio.h>
typedef struct {
    int HH, MM, SS;
} Time;
Time add_time(Time a, Time b) {
    int total_sec = 0;
    total_sec += a.HH * 60 * 60 + a.MM * 60 + a.SS;
    total_sec += b.HH * 60 * 60 + b.MM * 60 + b.SS;
    int ss = total_sec % 60;
    int mm = (total_sec / 60) % 60;
    int hh = ((total_sec / 60) / 60) % 24;
    return (Time) {
	    .HH = hh,
	    .MM = mm,
	    .SS = ss
    };
}
int main(void) {
    Time t1, t2;
    printf("Enter time int HH:MM:SS format: ");
    scanf("%d %d %d", &t1.HH, &t1.MM, &t1.SS);
    printf("Enter time int HH:MM:SS format: ");
    scanf("%d %d %d", &t2.HH, &t2.MM, &t2.SS);
    Time added = add_time(t1, t2);
    printf("Added time: %d:%d:%d\n", added.HH, added.MM, added.SS);
    return 0;
}
```
== Output:
#align(center, image("prog_lab/a3q2.png", width: 80%))

=== Q3. Create a structure to specify data of customers in a bank. The data to be stored is: Account number, Name, Balance in account. Assume there can have more than 100 customers in the bank.(I) Write a function to print the account number and name of each customer with balance below Rs. 1000.(II) Consider that a customer request for withdrawal or deposit  is given in the form: Acct. no, amount, code (1 for deposit, 0 for withdrawal) and write a program to deposit and withdraw the amount from the specified account and give a message “The balance is insufficient for the specified withdrawal” if balance is below the threshold.

== Source code:
```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
    int accNo;
    char name[50];
    float balance;
} Customer;
void printLowBalance(Customer *cust, int n) {
    printf("\n--- Customers with Balance below Rs. 1000 ---\n");
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (cust[i].balance < 1000) {
            printf("Acc No: %d | Name: %s | Balance: %.2f\n", 
                   cust[i].accNo, cust[i].name, cust[i].balance);
            found = 1;
        }
    }
    if (!found) printf("No accounts found with low balance.\n");
}
void processTransaction(Customer *cust, int n, int accNum, float amt, int code) {
    for (int i = 0; i < n; i++) {
        if (cust[i].accNo == accNum) {
            if (code == 1) { // Deposit
                cust[i].balance += amt;
                printf("Successfully deposited %.2f. New Balance: %.2f\n", amt, cust[i].balance);
            } 
            else if (code == 0) { // Withdrawal
                if (cust[i].balance < amt) {
                    printf("The balance is insufficient for the specified withdrawal.\n");
                } else {
                    cust[i].balance -= amt;
                    printf("Successfully withdrawn %.2f. New Balance: %.2f\n", amt, cust[i].balance);
                }
            }
            return;
        }
    }
    printf("Account number %d not found.\n", accNum);
}
int main() {
    int n, accSearch, code;
    float amount;
    Customer *bank;
    printf("Enter number of customers: ");
    scanf("%d", &n);
    bank = (Customer*)malloc(n * sizeof(Customer));
    for (int i = 0; i < n; i++) {
        printf("\nCustomer %d Details:\n", i + 1);
        printf("Account Number: ");
        scanf("%d", &bank[i].accNo);
        printf("Name: ");
        scanf(" %[^\n]s", bank[i].name);
        printf("Balance: ");
        scanf("%f", &bank[i].balance);
    }
    printLowBalance(bank, n);
    printf("\n--- Transaction Request ---\n");
    printf("Enter Account No, Amount, and Code (1 for Deposit, 0 for Withdrawal):\n");
    scanf("%d %f %d", &accSearch, &amount, &code);
    processTransaction(bank, n, accSearch, amount, code);
    free(bank);
    return 0;
}
```
== Output:
#align(center, image("prog_lab/a3q3.png", width: 80%))

=== Q4. Write a program that compares two given dates. Use structure DATE to store the date information in the dd/mm/yyyy format. If the dates are equal then display message as "Equal" otherwise "Unequal".


== Source code:
```c
#include<stdio.h>
#include<stdlib.h>
struct DATE{
    int day;
    int month;
    int year;
};
int compareDates(struct DATE* d1,struct DATE* d2)
{
    if(d1->day==d2->day && d1->month==d2->month && d1->year ==d2->year)
    return 1;
    return 0;
}
int main()
{
    struct DATE *d1,*d2;
    d1=(struct DATE*)malloc(sizeof(struct DATE));
    d2=(struct DATE*)malloc(sizeof(struct DATE));
    printf("Enter the first date(dd/mm/yyyy): ");
    scanf("%d/%d/%d",&(d1->day),&(d1->month),&(d1->year));
    printf("Enter the second date(dd/mm/yyyy):");
    scanf("%d/%d/%d",&(d2->day),&(d2->month),&(d2->year));
    if(compareDates(d1,d2))
    {
        printf("EQUAL");
    }
    else{
        printf("Not equal");
    }
    free(d1);
    free(d2);
    return 0;
}
```
== Output:
#align(center, image("prog_lab/a3q4.png", width: 80%))

=== Q5. Write a menu driven program that depicts the working of a library. The menu options should be:\
1. Add book information
2. Display book information
3. List all books of given author
4. List the title of specified book
5. List the count of books in the library
6. List the books in the order of accession number
7. Exit
== Create a structure called library to store accession number, title of the book, author name, price of the book, and flag indicating whether book is issued or not. Consider that there are more than 1000 records.


== Source code:
```c
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
typedef struct {
  int id;
  char name[30];
  char author[20];
  float price;
  bool issued;
} Book;
typedef struct {
  Book *books;
  int capacity;
  int count;
} Library;
Library* init_library() {
  Library *lib = (Library*) malloc(sizeof(Library));
  lib->capacity = 100;
  lib->count = 0;
  lib->books = (Book*) malloc(lib->capacity * sizeof(Book));
  return lib;
}
void display_book(Book book) {
  printf("{\n");
  printf("Id: %d\n", book.id);
  printf("Name: %s\n", book.name);
  printf("Author: %s\n", book.author);
  printf("Price: %f\n", book.price);
  printf("}\n");
}
void add_book(Library *lib) {
  Book book;
  book.id = lib->count;
  book.issued = false;
  printf("Book name: ");
  scanf(" %30[^\n]", book.name);
  printf("Book author: ");
  scanf(" %20[^\n]", book.author);
  printf("Book price: ");
  scanf("%f", &book.price);
  lib->books[lib->count++] = book;
}
void list_books(Library *lib) {
  for (int i = 0; i < lib->count; ++i) {
    display_book(lib->books[i]);
  }
}
void get_title(Library *lib) {
  int a_no;
  printf("Enter accesion no.: ");
  scanf("%d", &a_no); 
  printf("Book title: %s\n", lib->books[a_no].name); 
}
void get_count(Library *lib) {
  printf("Total books in Library: %d\n", lib->count);
}
void list_books_ordered(Library *lib) {
  list_books(lib);
}
void list_books_by_author(Library *lib) {
  char author[20];
  printf("Enter author name: ");
  scanf(" %20[^\n]", author);
  for (int i = 0; i < lib->count; ++i) {
    if (strcmp(author, lib->books[i].author) == 0) {
      display_book(lib->books[i]);
    }
  }
}
int main(void) {
  Library *lib = init_library();
  int choice = 0;
  while (choice != 7) {
    printf("+-----------------------------------------------+\n");
    printf("|1. Add Book Information                        |\n");
    printf("|2. Display Book Information                    |\n");
    printf("|3. List all Books of given Author              |\n");
    printf("|4. List the title of specified book            |\n");
    printf("|5. List the count of books in the Library      |\n");
    printf("|6. List the books according to the accesion no.|\n");
    printf("|7. Exit                                        |\n");
    printf("+-----------------------------------------------+\n");
    printf("Enter choice[1..7] : ");
    scanf("%d", &choice);
    switch (choice) {
    case 1 : add_book(lib); break;
    case 2 : list_books(lib); break;
    case 3 : list_books_by_author(lib); break;
    case 4 : get_title(lib); break;
    case 5 : get_count(lib); break;
    case 6 : list_books_ordered(lib); break;
    default: break;
    }
  }
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a3q5.png", width: 80%))

#align(center)[= Assignment 4]

== Q1.Write a function to take one 10 elements 1-D integer array and find the third maximum, the fifth minimum & the middle element of the array (in any order). Special credit will be given if you can do it without sorting the array.


== Source code:
```c
#include <stdio.h>
#include <stdlib.h>
#define SIZE 10
int findNthmaximum(int *arr, int n) {
    int lastMax = 1000000;
    for (int c = 0; c < n; ++c) {
      int tempMax = arr[0];
      for (int i = 0; i < SIZE; ++i) {
        if (arr[i] >= lastMax) continue;
        if (arr[i] > tempMax) {
          tempMax = arr[i];
        }
      }
	lastMax = tempMax;
    }
    return lastMax;
}
int findNthminimum(int *arr, int n) {
    return findNthmaximum(arr, SIZE - n);
}
int main(void) {
    int *arr = malloc(SIZE * sizeof(int));
    for (int i = 0; i < SIZE; ++i) {
      printf("Enter element no %d: ", i + 1);
      scanf("%d", &arr[i]);
    }
    printf("\nThird Largest Element: %d\n", findNthmaximum(arr, 3));
    printf("\nFifth Smallest Element: %d\n", findNthminimum(arr, 5));
    printf("\nMiddle Element: %d\n", findNthmaximum(arr, SIZE / 2));
    return 0;
}
```

== Output:
#align(center, image("prog_lab/a4q1.png", width: 80%))


== Q2. Write a function to take one string then  print it in the reverse order. Write a recursive and non-recursive versions both.

== Source Code:
```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 20
void non_recur(char *str) {
  for (int i = strlen(str) - 1; i >=0; --i) {
    printf("%c", str[i]);
  }
  printf("\n");
}
void recur(char *str, int end) {
  if (end < 0) {
    printf("\n");
    return;
  }
  printf("%c", str[end]);
  recur(str, end - 1);
}
int main(void) {
  char *str = malloc(SIZE * sizeof(char));
  scanf("%20[^\n]%*c", str);

  non_recur(str);
  recur(str, strlen(str) - 1);
  return 0;
}
```

== Output:
#align(center, image("prog_lab/a4q2.png", width: 80%))


== Q3. Write a function to take a line of text then convert all the alphabets of it to uppercase.

== Source Code:
```c
#include <stdio.h>
#include <string.h>
#include <ctype.h>
void upper() {
  char str[10];
  printf("Enter a string : ");
  scanf("%s", str);
  printf("Actual : %s\n", str);
  for (size_t i = 0; i < strlen(str); i++) {
    str[i] = toupper(str[i]);
  }
  printf("Uppercase : %s\n", str);
}
int main(void) {
  upper();
  return 0;
}
```

== Output:
#align(center, image("prog_lab/a4q3.png", width: 80%))


== Q4. Write a function that will convert the first part of the array into descending order and the last part of the array into ascending order, then print the final array.

== Source Code:
```c
#include <stdio.h>
#include <stdlib.h>
int size;
void asc_desc(int *arr) {
  for (int i = 0; i < size; ++i) {
    int min = i;
    for (int j = i; j <size; ++j) {
      if (arr[j] < arr[min]) min = j;
    }
    int temp = arr[i];
    arr[i] = arr[min];
    arr[min] = temp;
  }
  for (int i = 0; i < size / 2 - 1; ++i) {
    int temp = arr[size / 2 + i];
    arr[size / 2 + i] = arr[size - i - 1];
    arr[size - i - 1] = temp;
  }
}
int main(void) {
  scanf("%d", &size);
  int *arr = malloc(size * sizeof(int));
  for (int i = 0; i < size; ++i) {
    printf("Element: %d: ", i + 1);
    scanf("%d", &arr[i]);
  }
  asc_desc(arr);
  for (int i = 0; i < size; ++i) {
    printf("%d\n", arr[i]);
  }
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a4q4.png", width: 80%))


== Q5. Write  a function to convert a decimal number to any other base given by the user.

== Source Code:
```c
#include<stdio.h>
void decimalToBase(int num, int base) {
  char result[65];
  int index = 0;
  if (num == 0) {
    printf("0\n");
    return;
  }
  while (num > 0) {
    int remainder = num % base;
    if (remainder < 10) result[index++] = remainder + '0';
    else result[index++] = remainder - 10 + 'A';
    num /= base;
  }
  for (int i = index - 1; i >=0; --i) {
    printf("%c", result[i]);
  }
  printf("\n");
}
int main(void) {
  int base;
  int num;
  printf("Enter the num: ");
  scanf("%d", &num);
  printf("Enter the base: ");
  scanf("%d", &base);
  decimalToBase(num, base);
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a4q5.png", width: 80%))


#align(center)[= Assignment 1 (CPP)]

== Q1. Write a C++ Program to calculate area of a circle to demonstrate the access modifier (A) public (B) private (C) protected.

== Source Code:
```cpp
#include <iostream>
#define PI 3.14
class Circle {
private:
    float radius;
protected:
    float get_radius() { return radius; }
public:
    void set_radius(float rad) { radius = rad; } 
};
class Shape : public Circle{
public:
    float get_area() {
        //accesing protected method from derived class
        float r = get_radius();
        return PI * r * r;
    }
};
int main(void) {
    Shape circle;
    float radius;
    std::cout << "Enter Radius: ";
    std::cin >> radius;
    //Setting private member with public method
    circle.set_radius(radius); 
    std::cout << "Area: " << circle.get_area() << std::endl;
    return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q1.png", width: 80%))


== Q2. Write a C++ program to calculate the area and perimeter of a triangle by creating a class named 'Triangle' with separate member functions for (i) taking input from user, (ii) Calculate the area, (iii) Calculate the perimeter, (iv) printing of data. Two functions must be defined inside the class and two functions must be defined outside the class. 

== Source Code:
```cpp
#include <iostream>
#include <cmath>
class Triangle {
  private:
  float a, b, c;
  public:
  float get_area();
  float get_perimeter();
  void set_sides() {
    std::cout << "Enter side A: ";
    std::cin >> a;
    std::cout << "Enter side B: ";
    std::cin >> b;
    std::cout << "Enter side C: ";
    std::cin >> c;
  }
  void display_data() {
    std::cout << "Perimeter: " << get_perimeter() << std::endl;
    std::cout << "Area: " << get_area() << std::endl;
  }
};
float Triangle::get_perimeter() {
  return a + b + c;
}
float Triangle::get_area() {
  float s = (get_perimeter() / 2.0f);
  return sqrt(s * (s - a) * (s - b) * (s - c));
}
int main(void) {
  Triangle triangle;
  triangle.set_sides();
  triangle.display_data();
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q2.png", width: 80%))


== Q3. Write a C++ program to create a class ‘Number_List’, which has separate member functions to create an integer array at run time, to sort given Integer and to find the minimum and maximum of the array.

== Source Code:
```cpp
#include <iostream>
class Number_List {
  private:
  int *items;
  int capacity;
  int size;
  int min;
  int max;
  public:
  Number_List() {
    capacity = 32;
    size = 0;
    items = new int[capacity];
  }
  ~Number_List() {
    delete[] items;
  }
  void add(int num);
  void display();
  void sort();
  int get_max();
  int get_min();
};

void Number_List::add(int num) {
  if (size == capacity) {
    capacity *= 2;
    int *new_items = new int[capacity];
    for (int i = 0; i < size; ++i) {
      new_items[i] = items[i];
    }
    delete[] items;
    items = new_items;
  }
  items[size++] = num;
  if (size == 1) {
    max = num;
    min = num;
  } else {
    if (num > max) max = num;
    if (num < min) min = num;
  }
}
void Number_List::display() {
  std::cout << "List Items: ";
  for (int i = 0; i < size; ++i) {
    std::cout << items[i] << ",";
  }
  std::cout << std::endl;
}
int Number_List::get_max() {
  return max;
}
int Number_List::get_min() {
  return min;
}
void Number_List::sort() {
  for (int i = 0; i < size - 1; ++i) {
    int min = i;
    for (int j = i + 1; j < size; ++j) {
      if (items[j] < items[min]) min = j;
    }
    std::swap(items[i], items[min]);
  }
}
int main(void) {
  Number_List ls = Number_List(); 
  int add_more;
  do {
    int item;
    std::cout << "Enter item: ";
    std::cin >> item;
    ls.add(item);
    std::cout << "do you want to add more? [0 = no/ 1 = yes]: ";
    std::cin >> add_more;
  } while (add_more);
  ls.display();
  std::cout << "Maximum: " << ls.get_max() << std::endl;
  std::cout << "Minimum: " << ls.get_min() << std::endl;
  ls.sort();
  std::cout << "Sorting..." << std::endl;
  ls.display();
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q3.png", width: 80%))


== Q4. Print the pattern using class and objects
```
***********
 *********
  *******
   *****
    ***
     *
```
     
== Source Code:
```cpp
#include<iostream>
class Pattern {
  public:
  int lines;
  Pattern(int count) {
    lines = count;
  }
  void display() {
    for (int line = 0; line < lines; ++line) {
      std::string gap(line, ' ');
      std::string symbol(2 * (lines - line) - 1, '*');
      std::cout << gap << symbol << std::endl;
    }
  }
};
int main(void) {
  int line_count;
  std::cout << "Enter line count: ";
  std::cin >> line_count;
  Pattern p(line_count);
  p.display();
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q4.png", width: 80%))


== Q5. Write a C++ program to create a class complex having two integers real and imaginary. Create a three constructors function taking no argument, one argument and two arguments for three constructors. Show () and sum() functions are member functions, displaying and finding the addition of two objects respectively.

== Source Code:
```cpp
#include<iostream>
class Complex {
private:
  int img;
  int real;
public:
  Complex() {img  = 0; real = 0;}
  Complex(int r) {real = r;}
  Complex(int r, int i) {real = r; img  = i;}
  Complex sum(Complex a, Complex b) {
    return Complex(a.real + b.real, a.img + b.img);
  }
  void show() {
    std::cout << real;
    if (img != 0) std::cout << " + " << img << "i"; 
    std::cout << std::endl;
  }
};
int main(void) {
  Complex a(1,2), b(3), c;
  std::cout << "a = ";
  a.show();
  std::cout << "b = ";
  b.show();
  c = c.sum(a, b);
  std::cout << "a + b = ";
  c.show();
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q5.png", width: 80%))



== Q6. Write a C++ Program using constructor and destructor for checking if the given year is leap year or not.

== Source Code:
```cpp
#include <iostream>
class Year {
public:
  int year;
  Year(int y) {year = y;}
  bool is_leap() {
    if (year % 4 != 0) return false;
    else {
      if (year % 100 != 0) return true;
      else if (year % 400 == 0) return true;
      else return false;
    }
  }
  void print_if_leap() {
    if (is_leap()) {
      std::cout << year << " Is Leap" << std::endl;
    } else {
      std::cout << year << " Is not Leap" << std::endl;
    }
  }
};
int main(void) {
  Year y1(2100), y2(2000), y3(2003);
  y1.print_if_leap();
  y2.print_if_leap();
  y3.print_if_leap();
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q6.png", width: 80%))



== Q7. Write a C++ program to create a class string, which stores string with constructor, displays the string and joins two strings with join user defined function taking two arguments of string object.

== Source Code:
```cpp
# include<iostream>
class String {
private:
  std::string str;
public:
  String(std::string s = "") {str = s;}
  void display() {
    std::cout << str << std::endl;
  }
  String join(String a, String b) {
    return String(a.str + b.str);
  }
};
int main(void) {
  String first_name("Bhagat ");
  String last_name("Singh");
  String name;
  name = name.join(first_name, last_name);
  name.display();
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q7.png", width: 80%))


== Q8. Write a C++ program to find Square of a Number using inline function.

== Source Code:
```cpp
#include <iostream>
inline int square(int num) {
  return num * num;
}
int main(void) {
  int n = 5;
  int sqr_of_n = square(n);
  std::cout << "Square of " << n << " is: " << sqr_of_n;
  std::cout << std::endl;
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q8.png", width: 80%))


== Q9. Write a C++ program to swap two numbers using friend function without using third variable.

== Source Code:
```cpp
#include <iostream>
class Pair {
private:
  int a, b;
public:
  Pair(int x, int y) {a = x; b = y;}
  friend void swap(Pair& p);
  void display() {
    std::cout << "A: " << a << ", ";
    std::cout << "B: " << b << std::endl;
  }
};
void swap(Pair &p) {
  std::cout << "Swapping...\n";
  p.a ^= p.b;
  p.b ^= p.a;
  p.a ^= p.b;
}
int main(void) {
  Pair p(2,3);
  p.display();
  swap(p);
  p.display();
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q9.png", width: 80%))


== Q10. Write a C++ program to add two complex numbers using friend function.

== Source Code:
```cpp
#include<iostream>
class Complex {
private:
  int real, img;
public:
  Complex(int r, int i) {real = r; img = i;}
  Complex(int r) {real = r; img = 0;}
  Complex() {real = 0; img = 0;}

  void display();
  friend Complex add(Complex &a, Complex &b);
};
Complex add(Complex &a, Complex &b) {
  return Complex(a.real + b.real, a.img + b.img);
}
void Complex::display() {
  std::cout << real;
  if (img != 0) std::cout << " + " << img << "i\n";
  else if (img < 0) std::cout << " - " << img << "i\n";
  else if (img > 0) std::cout << " + " << img << "i\n";
}
int main(void) {
  Complex a(33, 34);
  Complex b(34, 35);
  std::cout << "Complex a = ";
  a.display();
  std::cout << "Complex b = ";
  b.display();
  Complex c = add(a, b);
  std::cout << "Complex (a + b) = ";
  c.display();
  return 0;
}
```
== Output:
#align(center, image("prog_lab/a1q10.png", width: 80%))
