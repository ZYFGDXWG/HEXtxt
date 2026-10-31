# HEXtxt  
  
#### **command:**  
`gcc -std=c99 -O3 -pedantic-errors -Wall -Wextra -Werror -Wshadow -Wcast-qual -Wcast-align -Wwrite-strings -Wpointer-arith -Wstrict-prototypes -Wold-style-definition -Wnested-externs -Wpointer-sign -Wmissing-prototypes -Wmissing-declarations -Wbad-function-cast -Wfloat-equal -Wundef -Wswitch-enum -Wswitch-default -Woverlength-strings -Wunused-result -s -static .HEXtxt.c -o .HEXtxt.exe`  
  
### Show input file in HEX on cmd.  
**The cmd.exe mast allow ANSI.**  
  
## Special command  
>\>>>HEXtxt -h  
>\>>>HEXtxt -v  
>\>>>HEXtxt -help  
>\>>>HEXtxt -version  
  
## Regular command  
>\>>>HEXtxt <%s::"input-file"> -wenl <%zu::wenl_linecount> -wenlnnl <%zu::wenlnnl_linecount> -rdln <%zu::rdln_linecount> -size=32b -size=64b -to <%s::"output-file"> -end -unend  
>  
>**char'-' and char'/' equivalent.**  
>  
>**From 3rd parameter disordered and not necessary.(-<> is one parameter)**  
>>* **HEXtxt** must at 1st.  
>>* **"input-file"** must at 2nd.  
>>* **-wenl <%zu::wenl_linecount>** can \[wait every n<%zu::wenl_linecount> line\] with input an Enter.  
>>* **-wenlnnl <%zu::wenlnnl_linecount>** can \[wait every n<%zu::wenlnnl_linecount> line not new line\] with input an Enter and clear this Enter.  
>>* **-rdln <%zu::rdln_linecount>** can only \[read first n<%zu::rdln_linecount> line\].  
>>* **-size=32b** forced use "%08zX" format.  
>>* **-size=64b** forced use "%016zX" format.  
>>* **-end** auto quit this program.  
>>* **-unend** not quit this program wait OS to exit.  
>  
>>**if <%zu::wenl_linecount> or <%zu::wenlnnl_linecount> or <%zu::rdln_linecount> not a %zu or 0 :equivalent to (size_t)-1.**  
>>**Parameters that override those further back(Only open last output-file input).**  
>>**input-file should less than 4GiB.**  
>>**output-file use "a"(add) mode not "w"(cover) mode.**  
>  
>**Output**  
>>**~~+~~** Express cannot output characters.  
>>**~~*~~** Express placeholder character.  
>  
>Must not turn up any EOF in stdin.  
>  
>### Maybe need use OS force to exit.  