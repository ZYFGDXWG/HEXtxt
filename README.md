# HEXtxt  
  
#### **command:**  
`gcc -std=c99 -O3 -pedantic-errors -Wall -Wextra -Werror -Wshadow -Wcast-qual -Wcast-align -Wwrite-strings -Wpointer-arith -Wstrict-prototypes -Wold-style-definition -Wnested-externs -Wpointer-sign -Wmissing-prototypes -Wmissing-declarations -Wbad-function-cast -Wfloat-equal -Wundef -Wswitch-enum -Wswitch-default -Woverlength-strings -Wunused-result -Wformat-security -Wformat-nonliteral -Wconversion -s -static .HEXtxt.c -o .HEXtxt.exe`  
  
### Show input file in HEX on cmd.  
**The cmd.exe must allow ANSI.**  
>Least:  
>>**\033[0m**  
>>**\033[38;2**  
>>**\033[48;2**  
>>**\033[9m**  
>>**\033[29m**  
>>**\033[1A**  
>>**\033[34C**  
  
## Special command  
>\>>>HEXtxt  
>\>>>HEXtxt /h  
>\>>>HEXtxt /v  
>\>>>HEXtxt /help  
>\>>>HEXtxt /version  
  
## Regular command  
>\>>>HEXtxt <%s::"input-file"> /wenl <%zu::wenl_linecount> /wenlnnl <%zu::wenlnnl_linecount> /rdln <%zu::rdln_linecount> /a /w /line /unline /size=32b /size=64b /to <%s::"output-file"> /end /unend  
>  
>**char'/' and char'-' equivalent.**  
>  
>**From 3rd parameter disordered and not necessary.(/<> is one parameter)**  
>>* **HEXtxt** must at 1st.  
>>* **"input-file"** must at 2nd.  
>>* **/wenl <%zu::wenl_linecount>** can \[wait every n<%zu::wenl_linecount> line\] with input an Enter.  
>>* **/wenlnnl <%zu::wenlnnl_linecount>** can \[wait every n<%zu::wenlnnl_linecount> line not new line\] with input an Enter and clear this Enter.  
>>* **/rdln <%zu::rdln_linecount>** can only \[read first n<%zu::rdln_linecount> line\].  
>>* **/a** (Default value) Append.  
>>* **/w** Overwrite.  
>>* **/line** show DEC-line-num(from 0).  
>>* **/unline** (Default value)no show DEC-line-num.  
>>* **/size=32b** (Default value on x86)forced use "%08zX" (if use */line* also "%09zu") format.  
>>* **/size=64b** (Default value on x64)forced use "%016zX" (if use */line* also "%020zu") format.  
>>* **/end** auto exit this program.  
>>* **/unend** (Default value)not exit this program wait OS to exit.  
>  
>>**if <%zu::wenl_linecount> or <%zu::wenlnnl_linecount> or <%zu::rdln_linecount> not a %zu and can't convert to %zu or 0:equivalent to *(size_t)-1*.**  
>  
>>**Parameter Override Table(The one in the back covers the one in front):**  
>>>**/wenl** and **/wenlnnl**.  
>>>**/a** and **/w**.  
>>>**/line** and **/unline**.  
>>>**/size=32b** and **/size=64b**.  
>>>**/end** and **/unend**.  
>>>**/to** and **/to**.  
>  
>**Output(These special characters in output-file are *Space*):**  
>>**~~+~~** Express cannot output characters.  
>>**~~*~~** Express placeholder character.  
>  
>**Must not turn up any EOF in stdin.**  
>  
>### Maybe need use OS force to exit.  