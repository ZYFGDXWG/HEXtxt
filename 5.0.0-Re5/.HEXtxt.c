#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define version_num "005.000.000-Re005(All are Decimal)"
int main(int input_num,char**chars)
{
	FILE*input_file=NULL,*output_file=NULL;
	unsigned char output[16],b=1,wenlnnl=1,unend=1,sizeis32b=(sizeof(size_t)==4);
	size_t size=0,read=0,wenl=0,rdln=0;char length[9],Offsetline[76];
	setvbuf(stdout,NULL,_IOFBF,65535);
	#define EXIT(x,y) do{fprintf(stderr,x);return y;}while(0)
	#define EXITprint(x) do{perror(x),getchar();return 404;}while(0)
	#define input_ifis(c,x) (strcmp(chars[c]+1,x)==0&&(*(chars[c])=='-'||*(chars[c])=='/'))
	#define begCheck_inputnum if(c+1<input_num)
	#define endCheck_inputnum else{goto Exit;}
	if(input_num==1)EXIT("input Enter-errorinputcmd:",input_num);
	if(input_num==2)
	{
		if(input_ifis(1,"h\0")||input_ifis(1,"help\0"))
			printf
			(
				"\033[48;2;230;126;34mREADME:[https://codeberg.org/FRLT/HEXtxt]\033[0m\n\n"
				"HEXtxt.exe -help\n"
				"    Show input file in HEX on cmd.\n"
				"The cmd.exe mast allow ANSI.\n"
				"\033[48;2;150;150;75mSpecial command\033[0m\n"
				"    \033[48;2;100;100;200m>>>HEXtxt -h\033[0m\n"
				"    \033[48;2;100;100;200m>>>HEXtxt -v\033[0m\n"
				"    \033[48;2;100;100;200m>>>HEXtxt -help\033[0m\n"
				"    \033[48;2;100;100;200m>>>HEXtxt -version\033[0m\n"
				"\033[48;2;150;150;75mRegular command\033[0m\n"
				"    \033[48;2;100;100;200m>>>HEXtxt <%%s::\"input-file\"> -wenl <%%zu::wenl_linecount> "
				"-wenlnnl <%%zu::wenlnnl_linecount> -rdln <%%zu::rdln_linecount> -size=32b -size=64b "
				"-to <%%s::\"output-file\"> -end -unend\033[0m\n"
				"    char'-' and char'/' equivalent.\n"
				"    From 3rd parameter disordered and not necessary.(-<> is one parameter)\n"
				"        HEXtxt must at 1st.\n"
				"        \"input-file\" must at 2nd.\n"
				"        -wenl <%%zu::wenl_linecount> can [wait every n<%%zu::wenl_linecount> line] with input an Enter.\n"
				"        -wenlnnl <%%zu::wenlnnl_linecount> can [wait every n<%%zu::wenlnnl_linecount> line not new line] "
				"with input an Enter and clear this Enter.\n"
				"        -rdln <%%zu::rdln_linecount> can only [read first n<%%zu::rdln_linecount> line].\n"
				"        -size=32b forced use \"%%08zX\" format.\n"
				"        -size=64b forced use \"%%016zX\" format.\n"
				"        -end auto quit this program.\n"
				"        -unend not quit this program wait OS to exit.\n"
				"    if <%%zu::wenl_linecount> or <%%zu::wenlnnl_linecount> or <%%zu::rdln_linecount> "
				"not a %%zu or 0 :equivalent to (size_t)-1.\n"
				"    Parameters that override those further back.(Only open last output-file input)\n"
				"    input-file should less than 4GiB.\n"
				"    output-file use \"a\"(add) mode not \"w\"(cover) mode.\n"
				"    Output\n"
				"        \033[9m+\033[29m Express cannot output characters.\n"
				"        \033[9m*\033[29m Express placeholder character.\n"
				"    Must not turn up any EOF in stdin.\n"
				"    Maybe need use OS force to exit.\n"
			),fflush(stdout);
		else if(input_ifis(1,"v\0")||input_ifis(1,"version\0"))
			printf("Version:"version_num"\n"),fflush(stdout);
		EXIT("\033[1A",0);
	}
	for(int c=2;c<input_num;++c)
	{
		if(0);
		else if(input_ifis(c,"to\0"))
			begCheck_inputnum
				size=++c;
			endCheck_inputnum
		else if(input_ifis(c,"rdln\0"))
			begCheck_inputnum
				rdln=(size_t)strtoull(chars[++c],NULL,0);
			endCheck_inputnum
		else if(input_ifis(c,"size=64b\0"))
			sizeis32b=0;
		else if(input_ifis(c,"size=32b\0"))
			sizeis32b=1;
		else if(input_ifis(c,"end\0"))
			unend=0;
		else if(input_ifis(c,"unend\0"))
			unend=1;
		else if(input_ifis(c,"wenl\0"))
			begCheck_inputnum
				wenl=(size_t)strtoull(chars[++c],NULL,0),wenlnnl=0;
			endCheck_inputnum
		else if(input_ifis(c,"wenlnnl\0"))
			begCheck_inputnum
				wenl=(size_t)strtoull(chars[++c],NULL,0),wenlnnl=1;
			endCheck_inputnum
		else goto Exit;
		if(0){Exit:EXIT("input Enter-errorinputcmd:",input_num);}
	}
	input_file=fopen(chars[1],"rb");
	if(!input_file)EXITprint("input Enter-cantopenifile:");
	if(size)
	{
		output_file=fopen(chars[size],"a");
		if(!output_file)EXITprint("input Enter-cantopenofile:");
		else setvbuf(output_file,NULL,_IOFBF,65535);
	}
	if(sizeis32b==1||sizeof(size_t)==4)
	{
		strcpy(length,"%08zX  ");
		strcpy(Offsetline,"Offset  | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n");
	}
	else
	{
		strcpy(length,"%016zX  ");
		strcpy(Offsetline,"Offset          | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n");
	}
	printf("\033[48;2;20;180;20mReading:[%s]\033[0m\n",chars[1]);
	printf(Offsetline);
	printf("--------+-------------------------------------------------+-----------------\n");
	if(output_file)
		fprintf(output_file,"Reading:[%s]\n",chars[1]),
		fprintf(output_file,"%s","Offset    | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n"),
		fprintf(output_file,"%s","----------+-------------------------------------------------+-----------------\n");
	if(rdln==0)rdln=(size_t)-1;
	if(wenl==0)wenl=(size_t)-1;
	while(1)
	{
		for(size_t for_i=0,now=0;for_i<wenl;++for_i,++now)
		{
			size=fread(output,1,sizeof(output),input_file);
			if(size==0||now==rdln)goto exit;
			if(b)printf("\033[48;2;40;40;40m\033[38;2;210;210;210m");
			else printf("\033[48;2;210;210;210m\033[38;2;40;40;40m");
			printf(length,read);
			if(output_file)fprintf(output_file,length,read);
			for(size_t i=0;i<16;++i)
				if(i<size){printf("%02hhX ",output[i]);if(output_file)fprintf(output_file,"%02hhX ",output[i]);}
				else      {printf("   ");              if(output_file)fprintf(output_file,"%s","   ");         }
			printf("| ");if(output_file)fprintf(output_file,"%s","| ");
			for(size_t i=0;i<16;++i)
				if(i<size)
					if(output[i]>=32&&output[i]<=126){putchar(output[i]);if(output_file)fputc(output[i],output_file);}
					else                           {printf("\033[9m+\033[29m");if(output_file)fputc(' ',output_file);}
				else{printf("\033[9m*\033[29m");if(output_file)fputc(' ',output_file);}
			printf("\033[0m\n");if(output_file)fprintf(output_file,"%s","\n");read+=size,b=!b;
		}
		fflush(stdout);if(output_file)fflush(output_file);while(getchar()!='\n');if(wenlnnl)printf("\033[A\033[0m");
	}exit:
	if(ferror(input_file))perror("input Enter-cantreadifile'EOF':");
	printf("\033[48;2;20;180;20mReaden:[%zuByte]\033[0m\n",read),fflush(stdout),fclose(input_file);
	if(output_file)fprintf(output_file,"Readen:[%zuByte]",read),fflush(output_file),fclose(output_file);
	if(unend)while(1)getchar(),printf("\033[1A\033[34C\033[0m"),fflush(stdout);else fflush(stdout);
	return 0;
}
