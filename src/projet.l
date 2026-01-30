%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "projet.tab.h"

int line = 1;
int column = 1;
%}
%option noyywrap
%option noinput nounput

%x COMMENT

IDENT    [A-Za-z_][A-Za-z0-9_]*
NUM   [0-9]+
CHAR   \'(\\[ntr0\\'"]|[^\\'])\'


%%
"//"[^\n]*                  {column += yyleng;}
"/*"                     { BEGIN(COMMENT); column += 2; }

<COMMENT>"*/"            { BEGIN(INITIAL); column += 2; }
<COMMENT>\n              { line++; column = 1; }
<COMMENT>.               { column++; }
<COMMENT><<EOF>>         {  fprintf(stderr, "Erreur: commentaire non terminé à la ligne %d, colonne %d\n",line, column); exit(1); }
[ \t\r]+                 { column += yyleng;}
"\n"                     { line++; column = 1; }   

"if"                    { column += yyleng; return IF;}
"else"                  {column += yyleng; return ELSE;}
"while"                 {column += yyleng; return WHILE;}
"return"                {column += yyleng; return RETURN;}
"void"                  {column += yyleng; return VOID;}
"int"                   { yylval.ident = strdup("int"); column += yyleng; return TYPE; }
"char"                  { yylval.ident = strdup("char"); column += yyleng; return TYPE; }
"struct"                { column+=yyleng;return STRUCT;}

"+"|"-"                 { yylval.op = strdup(yytext); column +=1; return ADDSUB; }
"*"|"/"|"%"             { yylval.op = strdup(yytext); column +=yyleng; return DIVSTAR; }
"=="|"!="               {  yylval.op = strdup(yytext);column +=2 ; return EQ; }
"<="|">="|"<"|">"       {  yylval.op = strdup(yytext); column += yyleng; return ORDER; }


"||"                    {column+=2;return OR;}
"&&"                    {column+=2;return AND;}

"("                     { column++; return '('; }
")"                      { column++; return ')'; }
"{"                      { column++; return '{'; }
"}"                      { column++; return '}'; }
","                      { column++; return ','; }
";"                      { column++; return ';'; }
"!"                      { column++; return '!'; }
"="                      { column++; return '='; }
"."                      { column++; return '.'; }

{IDENT}                { yylval.ident = strdup(yytext); column += yyleng; return IDENT; }
{CHAR} {
    char c;

    if (yytext[1] == '\\') {
        switch (yytext[2]) {
            case 'n': c = '\n'; break;
            case 't': c = '\t'; break;
            case 'r': c = '\r'; break;
            case '0': c = '\0'; break;
            case '\\': c = '\\'; break;
            case '\'': c = '\''; break;
            case '"': c = '"'; break;
            default: c = yytext[2]; break;
        }
    } else {
        c = yytext[1];
    }

    yylval.byte = c;
    column += yyleng;
    return CHARACTER;
}

{NUM}                   {yylval.num = atoi(yytext);column += yyleng; return NUM;}


.                        {
                            fprintf(stderr,
                                "Erreur lexicale '%s' à la ligne %d, colonne %d\n",
                                yytext, line, column);
                            exit(1);
                         }



%%