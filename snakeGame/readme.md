# 🐍 Snake-Game


## ℹ️ What I've learned

**📂 Mulitple-Files** <br>
A very important thing is to split systems into smaller modules or files. <br> 
It helps to keep clean and maintenable.<br>

**❓ How does it work?** <br>
The C-Module System works the following, you import a package with ```#include "package"```. <br>
And if you want to split your files as said before, you need to make your own **.h file (Header)** <br>
The .h file says the compiler what do excpect, after that you can easly create the real .C file.<br>
<br>

**👉 Example (.h file)** <br>
```
// Name of Package with an underscore followed by an h <- header 
#ifndef MOVEMENT_H // ifndef stands for if not defined, define it
#define MOVEMENT_H // define means the followed word after it will be the package name

#include "snake.h" // <- includes just an heading-file, you dont have to do this step

// List all things as functions or variables that the compiler should know!
void moveSnake(snake* snake);
int checkIfDeath(snake* snake);
void getInput();

#endif // Defines the end of the heading file
```

**⚙️ Compiling files** <br>
In this readme it is mostly about the multiple files and also how to compile them.<br>
And I want to show you how I complied files as movement and snake (more in the future but it wont change much)<br>
I use CLANG or LLVM and this is my command <br>
```clang -o snake.exe snake.c movement.c -luser32``` 
| Usage | Explenation |
|---|---|
| clang | calles the compiler |
| -o |  argument to say that the following is the output |
| snake.c movement.c | files to compile |
| -l user32 | external liberay for the linker |


## 🧑‍💻 About
Currently I'm just an fifteen-year old boy that is falling in love with tech esspecially in coding. <br>
I really enjoy creating things, learning new ways to make my programming easier and also writting performance based software. <br>
In the future I will mostly stick to C because you have way more possabilitys and better performance for projects. <br>
I hope I become a good developer in a few years. See ya 👋
