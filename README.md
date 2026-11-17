# HEXtxt(ISO C99)  
  
#### **command:**  
`gcc -std=c99 -O3 -s -static -pedantic-errors -Werror -Wconversion -Wall -Wextra -Wundef -Wshadow -Wbad-function-cast -Wcast-align -Wcast-align=strict -Wcast-qual -Wfloat-equal -Wformat=2 -Wformat-security -Wformat-signedness -Wformat-nonliteral -Wmissing-declarations -Wmissing-prototypes -Wmissing-field-initializers -Wjump-misses-init -Wnested-externs -Woverlength-strings -Wpointer-arith -Wpointer-sign -Wredundant-decls -Wsign-compare -Wstrict-prototypes -Wstrict-overflow=5 -Wswitch-enum -Wswitch-default -Wunused-result -Wwrite-strings -Wold-style-definition .HEXtxt.c -o .HEXtxt.exe`  
  
### Show input file in HEX on cmd.  
**The cmd.exe must allow ANSI.**  
>Least:  
>>**\033[0m**  
>>**\033[2K**  
>>**\033[38;2**  
>>**\033[48;2**  
>>**\033[9m**  
>>**\033[29m**  
>>**\033[1A**  
>>**\033[%zuC**  
  
## Special command  
>\>>>.HEXtxt  
>\>>>.HEXtxt /h  
>\>>>.HEXtxt /v  
>\>>>.HEXtxt /help  
>\>>>.HEXtxt /version  
  
## Regular command  
>\>>>.HEXtxt FILE-input<%s::"input-file"> /wenl <%zu::wenl_linecount> /wenlnnl <%zu::wenlnnl_linecount> /wenlcvnl <%zu::wenlcvnl_linecount> /rdln <%zu::rdln_linecount> /a /w /line /unline /size=32b /size=64b /to <%s::"output-file"> /stdout /unstdout /end /unend  
>  
>**char'/' and char'+' and char'-' equivalent.**  
>  
>**From 3rd parameter disordered and not necessary(/<> is one parameter).**  
>>* **.HEXtxt** must at 1st.  
>>* **FILE-input<%s::"input-file">** must at 2nd.  
>>* **/wenl <%zu::wenl_linecount>** can \[wait every n<%zu::wenl_linecount> line\] with input an `Enter`.  
>>* **/wenlnnl <%zu::wenlnnl_linecount>** can \[wait every n<%zu::wenlnnl_linecount> line not new line\] with input an `Enter`(and clear this `Enter`).  
>>* **/wenlcvnl <%zu::wenlcvnl_linecount>** can \[wait every n<%zu::wenlcvnl_linecount> line cover n<%zu::wenlcvnl_linecount> line\] with input an `Enter`.  
>>* **/rdln <%zu::rdln_linecount>** can only \[read first n<%zu::rdln_linecount> line\].  
>>* **/a** (Default value) Append.  
>>* **/w** Overwrite.  
>>* **/line** show DEC-line-num(from 0).  
>>* **/unline** (Default value)no show DEC-line-num.  
>>* **/size=32b** (Default value on x86)forced use "%08zX" (if use */line* also "%09zu") format(on x64 no format guaranteed).  
>>* **/size=64b** (Default value on x64)forced use "%016zX" (if use */line* also "%020zu") format.  
>>* **/to <%s::"output-file">** Default value is \"\" express not output to file.  
>>* **/stdout** (Default value)printf to stdout.  
>>* **/unstdout** not printf to stdout.  
>>* **/end** auto exit this program.  
>>* **/unend** (Default value)not exit this program wait **Exit-command** or OS to exit.  
>  
>>**if <%zu::wenlcvnl_linecount> not a %zu and can't convert to %zu:equivalent to *0*.**  
>>**if <%zu::wenl_linecount> or <%zu::wenlnnl_linecount> or <%zu::rdln_linecount> not a %zu and can't convert to %zu or 0:equivalent to *(size_t)-1*.**  
>  
>>**Parameter Override Table(The one in the back covers the one in front):**  
>>>**/wenl** and **/wenlnnl** and **/wenlcvnl**.  
>>>**/a** and **/w**.  
>>>**/line** and **/unline**.  
>>>**/size=32b** and **/size=64b**.  
>>>**/stdout** and **/unstdout**.  
>>>**/end** and **/unend**.  
>>>**/to** and **/to**.  
>  
>>**Exit-command**:`END<Enter>`.  
>  
>**Output(These special characters in output-file are *Space*):**  
>>**~~+~~** Express cannot output characters.  
>>**~~*~~** Express placeholder character.  
>  
>**Must not turn up any EOF in stdin.**  
>**Invisible content will be optimized.**  
>  
>### Maybe need use OS force to exit.  