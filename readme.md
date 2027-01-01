# C

C is an Programming-Language also known as the "Linux Kernal Language" but this isn't even the most interesting part about C.<br>
C runs almost anything, things like NGINX, Apache, OpenSSL, GIMP, VIM and much more!<br>
Windows is also written in C at some part.

I wanna learn C because I need to understand Computers way deeper than I'm currently knowning them.<br> 
As I'm writting this I'm fifteen-years old and I think that this will be a life changing path.


When using scanf("%d \n", var) i learned that the break with \n is also used for input

## 👉 Pointers
Pointers in C are really smart as soon as you start to understand why and how they work under the hood. <br>
You can imagine an pointer as the following: <br>

| Adress | Value | Size |
|--------|-------|------|
| 0x200  | 42    | 4 (int)  |
| 0x201  | H     | 1 (char) |
| 0x202  | E     | 1 (char) |
| 0x203  | L     | 1 (char)  |
| 0x204  | L     | 1 (char) |
| 0x205  | O     | 1 (char)  |

Every pointer points to an Memory-Adress which might contain an value and a size (byte) <br>
If you asign an value to an adress that is already used, your programm might crash! <br>
When using memory in C you will notice two types of Memory, there are **Stack and Heap** <br>

**📕 Stack** <br><br>
Stack is memory already known while compile time (pre-asigned)<br>
It cannot be changed while run-time <br><br>

**🖼️ Heap** <br><br>
The heap is memory that gets managed in run time, what it means is basicly that the programm will asign and free memory while u are usign it.<br>
For example in my Password-Generator I asked the user for a length of the password and based on this input I had to make sure that we have enough memory for the legth <br>
This was the heap (run-time-memory-allocation) and if you dont free the memory you might fry your PC or even sensitive systems! <br>
Always make sure to use free(pointer)! <br>
