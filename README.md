# HEXtxt  
  
#### **command:**  
`gcc -std=c99 -O3 -pedantic-errors -Wall -Wextra -Werror -Wshadow -Wcast-qual -Wcast-align -Wwrite-strings -Wpointer-arith -Wstrict-prototypes -Wold-style-definition -Wnested-externs -Wpointer-sign -Wmissing-prototypes -Wmissing-declarations -Wbad-function-cast -Wfloat-equal -Wundef -Wswitch-enum -Wswitch-default -Woverlength-strings -s -static .HEXtxt.c -o .HEXtxt.exe`  
  
### Show input file in HEX on cmd.  
**The cmd.exe mast allow ANSI.**  
  
## Special command  
>\>>>HEXtxt -h  
>\>>>HEXtxt -v  
  
## Regular command  
>\>>>HEXtxt <%s::"input-file"> -wenl <%zu::wenl_linecount> -wenlnnl <%zu::wenlnnl_linecount> -to <%s::"output-file"> -end -unend  
>  
>**from 3rd parameter disordered and not necessary.(-<> is one parameter)**  
>>* **HEXtxt** must at 1st.  
>>* **"input-file"** must at 2nd.  
>>* **-wenl <%zu::wenl_linecount>** can \[wait every n line\] with input an Enter.  
>>* **-wenlnnl <%zu::wenlnnl_linecount>** can \[wait every n line not new line\] with input an Enter and clear this Enter.  
>>* **-end** auto quit this program.  
>>* **-unend** not quit this program wait OS to exit.  
>  
>**Parameters that override those further back.(Don't delete the created files)**
>  
>**output**  
>>**~~+~~** Express cannot output characters.  
>>**~~*~~** Express placeholder character.  
>  
>Must not turn up any EOF in stdin.  
>  
>### Maybe need use OS force to exit.  