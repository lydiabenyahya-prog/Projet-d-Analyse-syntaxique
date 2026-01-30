%code requires {
    #include "tree.h"
}
%{
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "tree.h"
int yylex();
extern int line;
void yyerror(char *);  
int syntax_error = 0;
Node *root = NULL;
%}

%union {
    Node* node;
    char byte;
    char *op;
    int num;
    char *ident;
    char* type_name;
}

%token <op>  ADDSUB DIVSTAR EQ ORDER 
%token <byte> CHARACTER
%token <num> NUM 
%token <ident> IDENT TYPE
%token OR AND IF ELSE WHILE RETURN VOID STRUCT

%type <node> Prog StructDecl ChampsStruct ChampStruct
%type <node> Declarateurs Declarateur type
%type <node> DeclFoncts DeclFonct EnTeteFonct
%type <node> Corps SuiteInstr Instr Exp TB FB E T F LValue
%type <node> Arguments ListExp Parametres ListTypVar
%type <node> LValueTail
%type <node> GlobalDecl
%type <node> DeclVar
%type <node> GlobalDecls
%type <node> BlockItem BlockItems




%type <node> Primary


%left OR
%left AND
%left EQ NEQ
%left LT GT LE GE
%left ADDSUB
%left DIVSTAR
%left '.'

%nonassoc IFX
%nonassoc ELSE

%%


/*------------------- PROGRAM------------------*/


Prog:
    GlobalDecls DeclFoncts
    {
        $$ = makeNode("PROG");
        if ($1) addChild($$, $1);
        if($2)  addChild($$,$2);
        root = $$;
    }
;

GlobalDecls:
    GlobalDecls GlobalDecl
    {
        if ($1) {addChild($1,$2) ;$$ = $1;}
        else {$$=makeNode("GlobalsDecl");addChild($$, $2);}
    }
  | { $$ = NULL; }
;

GlobalDecl:
      StructDecl { $$ = $1; }
    | DeclVar { $$ = $1; }
;

BlockItem
    : StructDecl
    | DeclVar
    ;



/*--------------------TYPES------------------*/


type:
      TYPE { $$ = makeLeaf("TYPE", $1); }  
    | STRUCT IDENT { 
          $$ = makeLeaf("STRUCT_TYPE",$2);
      }
;


/*---------------VARIABLES------------------*/


/* Une seule déclaration (jamais vide) */
DeclVar:
    type Declarateurs ';'
    {
        $$ = makeNode("DECLVARS");
        addChild($$, $1);
        addChild(FIRSTCHILD($$), $2);
    }
;



Declarateurs:
    Declarateurs ',' Declarateur { addSibling($1,$3); $$=$1; }
  | Declarateur { $$=$1; }
;

Declarateur:
      IDENT { $$ = makeLeaf("name_variable",$1); }
    | '*' IDENT {
          $$ = makeNode("PTR");
          addChild($$, makeLeaf("name_variable",$2));
      }
    | IDENT '[' NUM ']' {
          $$ = makeNode("ARRAY");
          addChild($$, makeLeaf("name_variable",$1));
          addSibling(FIRSTCHILD($$), makeLeaf("NUM",&$3));
      }
;



/*--------------STRUCTS-----------------*/



StructDecl:
       STRUCT IDENT '{' ChampsStruct '}' ';'
       {
          $$ = makeNode("STRUCT");
          addChild($$, makeLeaf("name_struct", $2));
          if ($4) addSibling(FIRSTCHILD($$), $4);
      }
;

ChampsStruct:
      ChampStruct { $$ = $1; }
    | ChampsStruct ChampStruct
    {
        if ($1) { addSibling($1,$2); $$=$1; } else $$=$2;
    }
;

ChampStruct:
      type Declarateurs ';'
      {
          $$ = makeNode("DECLVARS");
          addChild($$, $1);
          addSibling(FIRSTCHILD($$), $2);
      }
;


/*---------------FONCTIONS-------------------- */


DeclFoncts:
    DeclFoncts DeclFonct { if ($1) { addSibling($1,$2); $$=$1; } else $$=$2; }
  | DeclFonct { $$ = $1; }
;

DeclFonct:
       EnTeteFonct Corps
       {
          $$ = makeNode("DECLFONCTS");
          addChild($$, $1);
          addSibling($1, $2);
      }
;

EnTeteFonct:
    type IDENT '(' Parametres ')' {
        $$ = makeNode("FUNC_HEADER");
        addChild($$, $1);                         
        addSibling($1, makeLeaf("name_funct",$2));      
        if($4) addSibling(SECONDCHILD($$), $4);
    }
  | VOID IDENT '(' Parametres ')' {
        $$ = makeNode("FUNC_HEADER");
        addChild($$, makeLeaf("VOID", NULL));
        addSibling(FIRSTCHILD($$), makeLeaf("ID",$2));
        if($4) addSibling(SECONDCHILD($$), $4);
    }
;

Parametres:
       VOID { $$ = makeNode("PARAMS"); }
    | ListTypVar { $$ = $1; }
    | { $$ = makeNode("PARAMS"); }
;

ListTypVar:
    ListTypVar ',' type IDENT {
        Node *t = $3;  
        addChild(t, makeLeaf("ID", $4));
        addChild($1, t);   
        $$ = $1;
    }
  | type IDENT {
        $$ = makeNode("PARAMS");

        addChild($$, $1);                 
        addChild($1, makeLeaf("ID", $2)); 
    }
;



/*-------------CORPS-------------*/


BlockItems
    : BlockItems BlockItem
      {
          if ($1) { addSibling($1, $2); $$ = $1; }
          else $$ = $2;
      }
    | { $$ = NULL; }
    ;

Corps
    : '{' BlockItems SuiteInstr'}'
      {
          $$ = makeNode("BLOCK");
          if ($2) addChild($$, $2);
          if ($3) addChild($$, $3);      // instructions
      }
    ;




/*-----------INSTRUCTIONS----------*/

SuiteInstr:
    { $$ = NULL; }
    |SuiteInstr Instr {
        if($1){
            addChild($1,$2);
            $$=$1;
        }
        else{
            $$=makeNode("Instructions");
            addChild($$,$2);
        }
    }
    
    ;
Instr:
    LValue '=' Exp ';' {
        $$ = makeNode("ASSIGN");
        addChild($$, $1);
        addChild($$,$3);
    }
  | IF '(' Exp ')' Instr %prec IFX {
    $$ = makeNode("IF");
    Node *cond = makeNode("COND");
    Node *thenNode = makeNode("THEN");
    addChild(cond, $3);
    addChild(thenNode, $5);
    addChild($$, cond);
    addSibling(cond, thenNode);
}

  | IF '(' Exp ')' Instr ELSE Instr
{
    $$ = makeNode("IF");

    Node *cond = makeNode("COND");
    Node *thenNode = makeNode("THEN");
    Node *elseNode = makeNode("ELSE");

    addChild(cond, $3);
    addChild(thenNode, $5);
    addChild(elseNode, $7);

    addChild($$, cond);
    addSibling(cond, thenNode);
    addSibling(thenNode, elseNode);
}

  | WHILE '(' Exp ')' Instr {
        $$ = makeNode("WHILE");
        addChild($$, $3);
        addSibling($3,$5);
    }
  | RETURN Exp ';' {
        $$ = makeNode("RETURN");
        addChild($$, $2);
    }
  | RETURN ';' {
        $$ = makeNode("RETURN");
    }
  | '{' BlockItems SuiteInstr '}' {
        $$ = makeNode("BLOCK");
        if ($2) addChild($$, $2);
        if ($3) addChild($$, $3);
    }
  | ';' {
        $$ = makeNode("Inst EMPTY");
    }
  | Exp ';' {
        $$ = makeNode("EXPR");
        addChild($$, $1);
    }
;




/*-----------------EXPRESSIONS----------------*/


Exp : Exp OR TB { $$ = makeNode("OR");
    addChild($$, $1);
    addChild($$, $3); 
    }
    | TB { $$ = $1; }

;

TB : TB AND FB { $$ = makeNode("AND");
    addChild($$, $1);
    addChild($$, $3);
    }
   | FB { $$ = $1; }
;

FB: FB EQ E {
   $$ = makeLeaf("EQ",$2);
    addChild($$, $1);                   // gauche
    addChild($$, $3);                   // droite
    }
    | FB ORDER E {
    $$ =  makeLeaf("ORDER",$2);
    addChild($$, $1);
    addChild($$, $3);
    }
       | E { $$ = $1; }
;

E : E ADDSUB T
{
    // $2 est le token '+' ou '-'
   $$ = makeLeaf("ADDSUB",$2);
    addChild($$, $1);              
    addChild($$, $3);     
}
| T { $$ = $1; }
;


T  : T DIVSTAR F 
    {
    // $2 est '*' ou '/' ou '%'
    $$ = makeLeaf("DIVSTAR",$2);
    addChild($$, $1);                // gauche
    addChild($$, $3);     
}
   | F { $$ = $1; }
;

F   : ADDSUB F {
        // $1 est un char* contenant "+" ou "-"
        if (strcmp($1, "-") == 0) {
            $$ = makeNode("NEG");
            addChild($$, $2);
        } else {

            $$ = $2;
        }
        free($1);  
    }
  | '!' F {
        $$ = makeNode("NOT");
        addChild($$, $2);
    }
  | Primary { $$ = $1; }
;

Primary
  : '(' Exp ')' { $$ = $2; }
  | NUM         { $$ = makeLeaf("NUM",&$1); }
  | CHARACTER   {char *c = malloc(sizeof(char));*c = $1;$$ = makeLeaf("CHAR", c);}
  | IDENT '(' Arguments ')' {
        $$ = makeNode("CALL");
        addChild($$, makeLeaf("ID",$1));
        if ($3) addChild($$, $3);   
    }
  | LValue { $$ = $1; }
;


LValue
  : IDENT LValueTail
    {
        if ($2) {
            $$ = $2;
            addChild($$, makeLeaf("ID",$1));
        } else {
            $$ = makeLeaf("ID",$1);
        }
    }
;

LValueTail
  : '.' IDENT LValueTail
    {
        $$ = makeNode("FIELD(.)");
        addChild($$, makeLeaf("ID",$2));
        if ($3) addSibling(FIRSTCHILD($$), $3);
    }
  | { $$ = NULL; }
;



Arguments:
       ListExp { $$ = $1; }
    | { $$ = NULL; }
;

ListExp:
    ListExp ',' Exp { if($1) { addSibling($1,$3); $$=$1; } else $$=$3; }
  | Exp { $$ = $1; }
;

%%

void yyerror(char *s) {
    fprintf(stderr, "Erreur syntaxique à la ligne %d\n", line);
    syntax_error = 1;
}

