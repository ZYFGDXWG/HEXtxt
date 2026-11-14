#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define version_num "008.001.000-Re008(All are Decimal)"
int main(int input_num,char**chars)
{
	#define ischar(x) ((b=(unsigned char)getchar())==x)
	#define EXITprint(x) do{perror(x),getchar();return 404;}while(0)
	#define printf_nzX (sizeis32b?" %08zX | ":" %016zX | ")
	#define printf_output file_name?(const char*)file_name:"NULL",openmode?(const char*)openmode:"a"
	#define input_ifis(c,x) ((*(chars[c])=='/'||*(chars[c])=='+'||*(chars[c])=='-')&&strcmp(chars[c]+1,x)==0)
	#define begCheck_inputnum if(c+1<input_num)
	#define endCheck_inputnum else{goto Exit_cmd;}
	#define standerdout stdout
	FILE*input_file=NULL,*output_file=NULL;
	unsigned char sizeis32b=(sizeof(size_t)==4),b=1,wenlnnl=1,unend=1,opline=0,
		          output[16],*openmode=NULL,*file_name=NULL,open_stdout=1;
	size_t size=0,read=0,wenl=0,rdln=0,now=0,wenlcvnl=0;
	setvbuf(standerdout,NULL,_IOFBF,65535);
	if(input_num==1)goto HELP;
	if(input_num==2)
	{
		if(0);
		else if(input_ifis(1,"h")||input_ifis(1,"help"))goto HELP;
		else if(input_ifis(1,"v")||input_ifis(1,"version"))
			{fputs("Version:"version_num"\n",standerdout),fflush(standerdout);goto Exit_HorV;}
		else{}
		if(0)
		{
			HELP:
			fputs
			(
				"\033[48;2;230;126;34mREADME:[https://codeberg.org/FRLT/HEXtxt]\033[0m\n\n"
				".HEXtxt.exe /help\n"
				"    Show input file in HEX on cmd.\n"
				"The cmd.exe must allow ANSI.\n"
				"    Least:\n"
				"        \\033[0m\n"
				"        \\033[2K\n"
				"        \\033[38;2\n"
				"        \\033[48;2\n"
				"        \\033[9m\n"
				"        \\033[29m\n"
				"        \\033[1A\n"
				"        \\033[%zuC\n"
				"\033[48;2;150;150;75mSpecial command\033[0m\n"
				"    \033[48;2;100;100;200m>>>.HEXtxt\033[0m\n"
				"    \033[48;2;100;100;200m>>>.HEXtxt /h\033[0m\n"
				"    \033[48;2;100;100;200m>>>.HEXtxt /v\033[0m\n"
				"    \033[48;2;100;100;200m>>>.HEXtxt /help\033[0m\n"
				"    \033[48;2;100;100;200m>>>.HEXtxt /version\033[0m\n"
				"\033[48;2;150;150;75mRegular command\033[0m\n"
				"    \033[48;2;100;100;200m>>>.HEXtxt <%s::\"input-file\"> /wenl <%zu::wenl_linecount> "
				"/wenlnnl <%zu::wenlnnl_linecount> /wenlcvnl <%zu::wenlcvnl_linecount> "
				"/rdln <%zu::rdln_linecount> /a /w /line /unline /size=32b /size=64b "
				"/to <%s::\"output-file\"> /stdout /unstdout /end /unend\033[0m\n"
				"    char'/' and char'+' and char'-' equivalent.\n"
				"    From 3rd parameter disordered and not necessary(/<> is one parameter).\n"
				"        HEXtxt must at 1st.\n"
				"        FILE-input<%s::\"input-file\"> must at 2nd.\n"
				"        /wenl <%zu::wenl_linecount> can [wait every n<%zu::wenl_linecount> line] with input an <Enter>.\n"
				"        /wenlnnl <%zu::wenlnnl_linecount> can [wait every n<%zu::wenlnnl_linecount> line not new line] "
				"with input an <Enter>(and clear this <Enter>).\n"
				"        /wenlcvnl <%zu::wenlcvnl_linecount> can [wait every n<%zu::wenlcvnl_linecount> line "
				"cover n<%zu::wenlcvnl_linecount> line] with input an <Enter>.\n"
				"        /rdln <%zu::rdln_linecount> can only [read first n<%zu::rdln_linecount> line].\n"
				"        /a (Default value) Append.\n"
				"        /w Overwrite.\n"
				"        /line show DEC-line-num(from 0).\n"
				"        /unline (Default value)no show DEC-line-num.\n"
				"        /size=32b (Default value on x86)forced use \"%08zX\" (if use /line also \"%09zu\") format"
				"(on x64 no format guaranteed).\n"
				"        /size=64b (Default value on x64)forced use \"%016zX\" (if use /line also \"%020zu\") format.\n"
				"        /to <%s::\"output-file\"> (Default value is not output).\n"
				"        /stdout (Default value)printf to stdout.\n"
				"        /unstdout not printf to stdout.\n"
				"        /end auto exit this program.\n"
				"        /unend (Default value)not exit this program wait <Exit-command> or OS to exit.\n"
				"    if <%zu::wenlcvnl_linecount> not a %zu and can't convert to %zu:equivalent to 0.\n"
				"    if <%zu::wenl_linecount> or <%zu::wenlnnl_linecount> or <%zu::rdln_linecount> "
				"not a %zu and can't convert to %zu or 0:equivalent to (size_t)-1.\n"
				"    Parameter Override Table(The one in the back covers the one in front):\n"
				"        /wenl and /wenlnnl and /wenlcvnl\n"
				"        /a and /w\n"
				"        /line and /unline\n"
				"        /size=32b and /size=64b\n"
				"        /stdout and /unstdout\n"
				"        /end and /unend\n"
				"        /to and /to\n"
				"    <Exit-command>:END <Enter>.\n"
				"    Output(These special characters in output-file are Space):\n"
				"        \033[9m+\033[29m Express cannot output characters.\n"
				"        \033[9m*\033[29m Express placeholder character.\n"
				"    Must not turn up any EOF in stdin.\n"
				"    Invisible content will be optimized.\n"
				"    Maybe need use OS force to exit.\n"
			,standerdout),fflush(standerdout);
			if(input_num==1)printf("\033[48;2;200;50;50minput <Enter> to Exit\033[0m"),fflush(standerdout),getchar();
			Exit_HorV:fputs("\033[1A",standerdout),fflush(standerdout);return 0;
		}
	}
	for(int c=2,cc=2;c<input_num;++c,++cc)
	{
		if(0);
		else if(input_ifis(c,"to"))
			begCheck_inputnum
				file_name=(unsigned char*)chars[++c];
			endCheck_inputnum
		else if(input_ifis(c,"rdln"))
			begCheck_inputnum
				rdln=(size_t)strtoull(chars[++c],NULL,0);
			endCheck_inputnum
		else if(input_ifis(c,"a"))
			openmode=(unsigned char*)chars[c]+1;
		else if(input_ifis(c,"w"))
			openmode=(unsigned char*)chars[c]+1;
		else if(input_ifis(c,"size=64b"))
			sizeis32b=0;
		else if(input_ifis(c,"size=32b"))
			sizeis32b=1;
		else if(input_ifis(c,"line"))
			opline=1;
		else if(input_ifis(c,"unline"))
			opline=0;
		else if(input_ifis(c,"end"))
			unend=0;
		else if(input_ifis(c,"unend"))
			unend=1;
		else if(input_ifis(c,"stdout"))
			open_stdout=1;
		else if(input_ifis(c,"unstdout"))
			open_stdout=0;
		else if(input_ifis(c,"wenl"))
			begCheck_inputnum
				wenl=(size_t)strtoull(chars[++c],NULL,0),wenlnnl=0,wenlcvnl=0;
			endCheck_inputnum
		else if(input_ifis(c,"wenlnnl"))
			begCheck_inputnum
				wenl=(size_t)strtoull(chars[++c],NULL,0),wenlnnl=1,wenlcvnl=0;
			endCheck_inputnum
		else if(input_ifis(c,"wenlcvnl"))
			begCheck_inputnum
				wenl=(size_t)strtoull(chars[++c],NULL,0),wenlnnl=1,wenlcvnl=wenl;
			endCheck_inputnum
		else goto Exit_cmd;
		if(0)
		{
			Exit_cmd:
			printf("input <Enter>-errorinputcmd:[Parameter position:%d][Parameter Index%d]",cc,c),
			fflush(standerdout);
			return c;
		}
	}
	const char
		*Splitlinefr=
			(
				opline?
				(sizeis32b?"-----------+----------+":"----------------------+------------------+")
				:
				(sizeis32b?"----------+":"------------------+")
			),
		*Offsetline1=(opline?(sizeis32b?" Line      | Offset":" Line                 | Offset"):" Offset"),
		*Offsetline2=(sizeis32b?"   ":"           "),
		*Offsetline3="| 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n";
	input_file=fopen(chars[1],"rb");
	if(!input_file)
		EXITprint("input <Enter>-cantopenifile:");
	if(!open_stdout)
		fclose(stdout);
	if(file_name&&(*file_name)!='\0')
	{
		output_file=fopen((char*)file_name,(!openmode)?"a":(const char*)openmode);
		if(!output_file)
		{
			if(input_file)fclose(input_file);
			EXITprint("input <Enter>-cantopenofile:");
		}
		else setvbuf(output_file,NULL,_IOFBF,65535);
	}
	else if(!open_stdout&&wenl==0)goto Exit_EOF;
	if(open_stdout)
		fprintf(standerdout,"\033[48;2;20;180;20mReading:[%s]\033[0m\n",chars[1]),
		fprintf(standerdout,"%s%s%s",Offsetline1,Offsetline2,Offsetline3),
		fprintf(standerdout,"%s%s",Splitlinefr,"-------------------------------------------------+------------------\n");
	if(output_file)
		fprintf(output_file,"Reading:[%s]\n",chars[1]),
		fprintf(output_file,"%s%s%s",Offsetline1,Offsetline2,Offsetline3),
		fprintf(output_file,"%s%s",Splitlinefr,"-------------------------------------------------+------------------\n");
	if(rdln==0)rdln=(size_t)-1;
	if(wenl==0)wenl=(size_t)-1;
	while(1)
	{
		for(size_t for_i=0;for_i<wenl;++for_i,++now)
		{
			if(now==rdln)goto Exit_EOF;
			size=fread(output,1,sizeof(output),input_file);
			if(size==0)goto Exit_EOF;
			if(open_stdout)
				if(b)fputs("\033[48;2;40;40;40m\033[38;2;210;210;210m",standerdout);
				else fputs("\033[48;2;210;210;210m\033[38;2;40;40;40m",standerdout);
			else{}
			if(opline)
			{
				if(open_stdout)
					if(sizeis32b) fprintf(standerdout," %09zu |", now);
					else          fprintf(standerdout," %020zu |",now);
				else{}
				if(output_file)
					if(sizeis32b) fprintf(output_file," %09zu |", now);
					else          fprintf(output_file," %020zu |",now);
				else{}
			}
			if(open_stdout)fprintf(standerdout,printf_nzX,read);
			if(output_file)fprintf(output_file,printf_nzX,read);
			for(size_t i=0;i<16;++i)
				if(i<size)
				{
					if(open_stdout)fprintf(standerdout,"%02hhX ",output[i]);
					if(output_file)fprintf(output_file,"%02hhX ",output[i]);
				}
				else
				{
					if(open_stdout)fputs("   ",standerdout);
					if(output_file)fputs("   ",output_file);
				}
			if(open_stdout)fputs("| ",standerdout);
			if(output_file)fputs("| ",output_file);
			for(size_t i=0;i<16;++i)
				if(i<size)
					if(output[i]>=32&&output[i]<=126)
					{
						if(open_stdout)fputc(output[i],standerdout);
						if(output_file)fputc(output[i],output_file);
					}
					else
					{
						if(open_stdout)fputs("\033[9m+\033[29m",standerdout);
						if(output_file)fputc(' ',               output_file);
					}
				else
				{
					if(open_stdout)fputs("\033[9m*\033[29m",standerdout);
					if(output_file)fputc(' ',               output_file);
				}
			if(open_stdout)fputs(" \033[0m\n",standerdout);
			if(output_file)fputs(" \n",       output_file);
			read+=size,b=!b;
		}
		if(open_stdout)fflush(standerdout);
		if(output_file)fflush(output_file);
		while(getchar()!='\n');
		if(wenlnnl &&open_stdout)                              fputs("\033[1A",       standerdout);
		if(wenlcvnl&&open_stdout)for(size_t i=0;i<wenlcvnl;++i)fputs("\033[1A\033[2K",standerdout);
	}
	Exit_EOF:
	size=strlen(file_name?(const char*)file_name:"NULL")+14+20+6;
	if(ferror(input_file))
		perror("input <Enter>-cantreadifile'EOF':");
	fclose(input_file);
	if(open_stdout)
		fprintf(standerdout,"\033[48;2;20;180;20mReaden:[%zuByte] to %s/%s\033[0m\n",read,printf_output),
		fflush(standerdout);
	if(output_file)
		fprintf(output_file,"Readen:[%zuByte] to %s/%s\n",                           read,printf_output),
		fflush(output_file),fclose(output_file);
	if(open_stdout)
		if(unend)
			while(1)
			{
				if(ischar('E'))if(ischar('N'))if(ischar('D'))if(ischar('\n'))goto EXIT;else{}else{}else{}else{}
				if(b=='\n')fprintf(standerdout,"\r\033[1A\033[%zuC",size),fflush(standerdout);
			}
		else fflush(standerdout);
	else
		if(unend)
			while(1)
				if(ischar('E'))if(ischar('N'))if(ischar('D'))if(ischar('\n'))goto EXIT;else{}else{}else{}else{}
		else{}
	EXIT:return 0;
}
