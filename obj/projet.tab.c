/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 4 "src/projet.y"

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "tree.h"
int yylex();
extern int line;
void yyerror(char *);  
int syntax_error = 0;
Node *root = NULL;

#line 83 "obj/projet.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "projet.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ADDSUB = 3,                     /* ADDSUB  */
  YYSYMBOL_DIVSTAR = 4,                    /* DIVSTAR  */
  YYSYMBOL_EQ = 5,                         /* EQ  */
  YYSYMBOL_ORDER = 6,                      /* ORDER  */
  YYSYMBOL_CHARACTER = 7,                  /* CHARACTER  */
  YYSYMBOL_NUM = 8,                        /* NUM  */
  YYSYMBOL_IDENT = 9,                      /* IDENT  */
  YYSYMBOL_TYPE = 10,                      /* TYPE  */
  YYSYMBOL_OR = 11,                        /* OR  */
  YYSYMBOL_AND = 12,                       /* AND  */
  YYSYMBOL_IF = 13,                        /* IF  */
  YYSYMBOL_ELSE = 14,                      /* ELSE  */
  YYSYMBOL_WHILE = 15,                     /* WHILE  */
  YYSYMBOL_RETURN = 16,                    /* RETURN  */
  YYSYMBOL_VOID = 17,                      /* VOID  */
  YYSYMBOL_STRUCT = 18,                    /* STRUCT  */
  YYSYMBOL_NEQ = 19,                       /* NEQ  */
  YYSYMBOL_LT = 20,                        /* LT  */
  YYSYMBOL_GT = 21,                        /* GT  */
  YYSYMBOL_LE = 22,                        /* LE  */
  YYSYMBOL_GE = 23,                        /* GE  */
  YYSYMBOL_24_ = 24,                       /* '.'  */
  YYSYMBOL_IFX = 25,                       /* IFX  */
  YYSYMBOL_26_ = 26,                       /* ';'  */
  YYSYMBOL_27_ = 27,                       /* ','  */
  YYSYMBOL_28_ = 28,                       /* '*'  */
  YYSYMBOL_29_ = 29,                       /* '['  */
  YYSYMBOL_30_ = 30,                       /* ']'  */
  YYSYMBOL_31_ = 31,                       /* '{'  */
  YYSYMBOL_32_ = 32,                       /* '}'  */
  YYSYMBOL_33_ = 33,                       /* '('  */
  YYSYMBOL_34_ = 34,                       /* ')'  */
  YYSYMBOL_35_ = 35,                       /* '='  */
  YYSYMBOL_36_ = 36,                       /* '!'  */
  YYSYMBOL_YYACCEPT = 37,                  /* $accept  */
  YYSYMBOL_Prog = 38,                      /* Prog  */
  YYSYMBOL_GlobalDecls = 39,               /* GlobalDecls  */
  YYSYMBOL_GlobalDecl = 40,                /* GlobalDecl  */
  YYSYMBOL_BlockItem = 41,                 /* BlockItem  */
  YYSYMBOL_type = 42,                      /* type  */
  YYSYMBOL_DeclVar = 43,                   /* DeclVar  */
  YYSYMBOL_Declarateurs = 44,              /* Declarateurs  */
  YYSYMBOL_Declarateur = 45,               /* Declarateur  */
  YYSYMBOL_StructDecl = 46,                /* StructDecl  */
  YYSYMBOL_ChampsStruct = 47,              /* ChampsStruct  */
  YYSYMBOL_ChampStruct = 48,               /* ChampStruct  */
  YYSYMBOL_DeclFoncts = 49,                /* DeclFoncts  */
  YYSYMBOL_DeclFonct = 50,                 /* DeclFonct  */
  YYSYMBOL_EnTeteFonct = 51,               /* EnTeteFonct  */
  YYSYMBOL_Parametres = 52,                /* Parametres  */
  YYSYMBOL_ListTypVar = 53,                /* ListTypVar  */
  YYSYMBOL_BlockItems = 54,                /* BlockItems  */
  YYSYMBOL_Corps = 55,                     /* Corps  */
  YYSYMBOL_SuiteInstr = 56,                /* SuiteInstr  */
  YYSYMBOL_Instr = 57,                     /* Instr  */
  YYSYMBOL_Exp = 58,                       /* Exp  */
  YYSYMBOL_TB = 59,                        /* TB  */
  YYSYMBOL_FB = 60,                        /* FB  */
  YYSYMBOL_E = 61,                         /* E  */
  YYSYMBOL_T = 62,                         /* T  */
  YYSYMBOL_F = 63,                         /* F  */
  YYSYMBOL_Primary = 64,                   /* Primary  */
  YYSYMBOL_LValue = 65,                    /* LValue  */
  YYSYMBOL_LValueTail = 66,                /* LValueTail  */
  YYSYMBOL_Arguments = 67,                 /* Arguments  */
  YYSYMBOL_ListExp = 68                    /* ListExp  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   162

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  37
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  32
/* YYNRULES -- Number of rules.  */
#define YYNRULES  70
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  132

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   279


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    36,     2,     2,     2,     2,     2,     2,
      33,    34,    28,     2,    27,     2,    24,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    26,
       2,    35,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    29,     2,    30,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    31,     2,    32,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    25
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    66,    66,    76,    81,    85,    86,    90,    91,   100,
     101,   112,   123,   124,   128,   129,   133,   147,   156,   157,
     164,   177,   178,   182,   191,   197,   206,   207,   208,   212,
     218,   232,   237,   241,   255,   256,   269,   274,   284,   301,
     306,   310,   313,   318,   321,   333,   337,   341,   345,   348,
     353,   358,   361,   368,   372,   379,   382,   393,   397,   401,
     402,   403,   404,   409,   414,   426,   432,   438,   439,   443,
     444
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "ADDSUB", "DIVSTAR",
  "EQ", "ORDER", "CHARACTER", "NUM", "IDENT", "TYPE", "OR", "AND", "IF",
  "ELSE", "WHILE", "RETURN", "VOID", "STRUCT", "NEQ", "LT", "GT", "LE",
  "GE", "'.'", "IFX", "';'", "','", "'*'", "'['", "']'", "'{'", "'}'",
  "'('", "')'", "'='", "'!'", "$accept", "Prog", "GlobalDecls",
  "GlobalDecl", "BlockItem", "type", "DeclVar", "Declarateurs",
  "Declarateur", "StructDecl", "ChampsStruct", "ChampStruct", "DeclFoncts",
  "DeclFonct", "EnTeteFonct", "Parametres", "ListTypVar", "BlockItems",
  "Corps", "SuiteInstr", "Instr", "Exp", "TB", "FB", "E", "T", "F",
  "Primary", "LValue", "LValueTail", "Arguments", "ListExp", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-64)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -64,    41,    93,   -64,   -64,    48,    61,   -64,     1,   -64,
     -64,    96,   -64,   -15,    27,    70,    25,    73,    51,   -64,
     108,   113,   -64,   -64,   -64,    98,    34,   115,    98,   -64,
     -64,     6,   -64,    95,    77,   -64,   117,    97,   102,     6,
      32,   -64,   100,    99,   103,   -64,   -64,     6,   -64,   -64,
       4,   -64,   -64,    34,    78,   109,   -64,   -64,   -64,    91,
     -64,   -64,    64,   101,   104,    60,   -64,   -64,   -64,    91,
      91,   -64,     7,   124,    16,   135,   136,   -64,   -64,   106,
     130,   -64,   -64,   -64,   -64,   133,    91,   -64,    91,    91,
     -64,    35,    77,    -7,   -64,    91,   -64,    91,    91,    91,
      91,    91,    91,   -64,   119,   134,   110,   120,    -6,    -3,
     -64,    40,   -64,   124,    16,   135,   135,   136,   -64,    54,
     -64,   -64,    91,    76,    76,   -64,   -64,   134,   132,   -64,
      76,   -64
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       4,     0,     0,     1,     9,     0,     0,     3,     0,     6,
       5,     2,    22,     0,     0,    10,    14,     0,     0,    13,
       0,     0,    21,    32,    23,    28,     0,     0,    28,    15,
      11,     0,    10,     0,    34,    26,     0,     0,    27,     0,
       0,    18,     0,     0,    14,    12,    31,     0,     8,     7,
       0,    30,    25,     0,     0,     0,    19,    16,    24,     0,
      61,    60,    66,     0,     0,     0,    43,    32,    33,     0,
       0,    35,     0,    46,    48,    51,    53,    55,    58,    63,
       0,    20,    17,    56,    63,     0,    68,    64,     0,     0,
      41,     0,    34,     0,    57,     0,    44,     0,     0,     0,
       0,     0,     0,    29,    66,    70,     0,    67,     0,     0,
      40,     0,    59,    45,    47,    49,    50,    52,    54,     0,
      65,    62,     0,     0,     0,    42,    36,    69,    37,    39,
       0,    38
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -64,   -64,   -64,   -64,   -64,    -2,   146,   111,   118,   149,
     -64,   112,   -64,   142,   -64,   126,   -64,    88,   -64,    65,
      -5,   -63,    63,    59,    22,    62,   -56,   -64,   -49,    55,
     -64,   -64
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     1,     2,     7,    46,    36,    48,    18,    19,    49,
      40,    41,    11,    12,    13,    37,    38,    34,    24,    50,
      71,    72,    73,    74,    75,    76,    77,    78,    84,    87,
     106,   107
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
       8,    79,    91,    83,    95,    95,    93,    59,    95,    21,
      16,    60,    61,    62,    94,    44,    23,    63,    95,    64,
      65,    98,    99,   105,    39,   108,   109,   112,   123,    17,
      66,   124,    47,    96,    17,    67,    68,    69,    39,   119,
      70,     3,     4,    59,     4,   118,    95,    60,    61,    62,
      20,    80,    20,    63,    27,    64,    65,    14,    28,   127,
      25,   110,    79,    59,    55,    95,    66,    60,    61,    62,
      15,    67,   125,    69,    79,    79,    70,    30,    31,    59,
     126,    79,    29,    60,    61,    62,    90,     4,    85,    63,
      47,    64,    65,    69,    59,     6,    70,    86,    60,    61,
      62,    26,    66,     4,    81,    31,     4,    67,     4,    69,
       5,     6,    70,     5,    20,    35,    20,    32,   128,   129,
     115,   116,    33,    42,    69,   131,    51,    70,    28,    53,
      57,    52,    27,    58,    88,    82,    97,    89,   100,   103,
     101,   102,   104,    85,   121,    95,   130,   122,     9,    45,
      54,    10,    56,    22,    43,    92,   114,   111,   113,   120,
       0,     0,   117
};

static const yytype_int16 yycheck[] =
{
       2,    50,    65,    59,    11,    11,    69,     3,    11,    11,
       9,     7,     8,     9,    70,     9,    31,    13,    11,    15,
      16,     5,     6,    86,    26,    88,    89,    34,    34,    28,
      26,    34,    34,    26,    28,    31,    32,    33,    40,   102,
      36,     0,    10,     3,    10,   101,    11,     7,     8,     9,
      18,    53,    18,    13,    29,    15,    16,     9,    33,   122,
      33,    26,   111,     3,    32,    11,    26,     7,     8,     9,
       9,    31,    32,    33,   123,   124,    36,    26,    27,     3,
      26,   130,     9,     7,     8,     9,    26,    10,    24,    13,
      92,    15,    16,    33,     3,    18,    36,    33,     7,     8,
       9,    31,    26,    10,    26,    27,    10,    31,    10,    33,
      17,    18,    36,    17,    18,    17,    18,     9,   123,   124,
      98,    99,     9,     8,    33,   130,     9,    36,    33,    27,
      30,    34,    29,    34,    33,    26,    12,    33,     3,     9,
       4,    35,     9,    24,    34,    11,    14,    27,     2,    31,
      39,     2,    40,    11,    28,    67,    97,    92,    95,   104,
      -1,    -1,   100
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    38,    39,     0,    10,    17,    18,    40,    42,    43,
      46,    49,    50,    51,     9,     9,     9,    28,    44,    45,
      18,    42,    50,    31,    55,    33,    31,    29,    33,     9,
      26,    27,     9,     9,    54,    17,    42,    52,    53,    42,
      47,    48,     8,    52,     9,    45,    41,    42,    43,    46,
      56,     9,    34,    27,    44,    32,    48,    30,    34,     3,
       7,     8,     9,    13,    15,    16,    26,    31,    32,    33,
      36,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      42,    26,    26,    63,    65,    24,    33,    66,    33,    33,
      26,    58,    54,    58,    63,    11,    26,    12,     5,     6,
       3,     4,    35,     9,     9,    58,    67,    68,    58,    58,
      26,    56,    34,    59,    60,    61,    61,    62,    63,    58,
      66,    34,    27,    34,    34,    32,    26,    58,    57,    57,
      14,    57
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    37,    38,    39,    39,    40,    40,    41,    41,    42,
      42,    43,    44,    44,    45,    45,    45,    46,    47,    47,
      48,    49,    49,    50,    51,    51,    52,    52,    52,    53,
      53,    54,    54,    55,    56,    56,    57,    57,    57,    57,
      57,    57,    57,    57,    57,    58,    58,    59,    59,    60,
      60,    60,    61,    61,    62,    62,    63,    63,    63,    64,
      64,    64,    64,    64,    65,    66,    66,    67,    67,    68,
      68
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     2,     0,     1,     1,     1,     1,     1,
       2,     3,     3,     1,     1,     2,     4,     6,     1,     2,
       3,     2,     1,     2,     5,     5,     1,     1,     0,     4,
       2,     2,     0,     4,     0,     2,     4,     5,     7,     5,
       3,     2,     4,     1,     2,     3,     1,     3,     1,     3,
       3,     1,     3,     1,     3,     1,     2,     2,     1,     3,
       1,     1,     4,     1,     2,     3,     0,     1,     0,     3,
       1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* Prog: GlobalDecls DeclFoncts  */
#line 67 "src/projet.y"
    {
        (yyval.node) = makeNode("PROG");
        if ((yyvsp[-1].node)) addChild((yyval.node), (yyvsp[-1].node));
        if((yyvsp[0].node))  addChild((yyval.node),(yyvsp[0].node));
        root = (yyval.node);
    }
#line 1237 "obj/projet.tab.c"
    break;

  case 3: /* GlobalDecls: GlobalDecls GlobalDecl  */
#line 77 "src/projet.y"
    {
        if ((yyvsp[-1].node)) {addChild((yyvsp[-1].node),(yyvsp[0].node)) ;(yyval.node) = (yyvsp[-1].node);}
        else {(yyval.node)=makeNode("GlobalsDecl");addChild((yyval.node), (yyvsp[0].node));}
    }
#line 1246 "obj/projet.tab.c"
    break;

  case 4: /* GlobalDecls: %empty  */
#line 81 "src/projet.y"
    { (yyval.node) = NULL; }
#line 1252 "obj/projet.tab.c"
    break;

  case 5: /* GlobalDecl: StructDecl  */
#line 85 "src/projet.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1258 "obj/projet.tab.c"
    break;

  case 6: /* GlobalDecl: DeclVar  */
#line 86 "src/projet.y"
              { (yyval.node) = (yyvsp[0].node); }
#line 1264 "obj/projet.tab.c"
    break;

  case 9: /* type: TYPE  */
#line 100 "src/projet.y"
           { (yyval.node) = makeLeaf("TYPE", (yyvsp[0].ident)); }
#line 1270 "obj/projet.tab.c"
    break;

  case 10: /* type: STRUCT IDENT  */
#line 101 "src/projet.y"
                   { 
          (yyval.node) = makeLeaf("STRUCT_TYPE",(yyvsp[0].ident));
      }
#line 1278 "obj/projet.tab.c"
    break;

  case 11: /* DeclVar: type Declarateurs ';'  */
#line 113 "src/projet.y"
    {
        (yyval.node) = makeNode("DECLVARS");
        addChild((yyval.node), (yyvsp[-2].node));
        addChild(FIRSTCHILD((yyval.node)), (yyvsp[-1].node));
    }
#line 1288 "obj/projet.tab.c"
    break;

  case 12: /* Declarateurs: Declarateurs ',' Declarateur  */
#line 123 "src/projet.y"
                                 { addSibling((yyvsp[-2].node),(yyvsp[0].node)); (yyval.node)=(yyvsp[-2].node); }
#line 1294 "obj/projet.tab.c"
    break;

  case 13: /* Declarateurs: Declarateur  */
#line 124 "src/projet.y"
                { (yyval.node)=(yyvsp[0].node); }
#line 1300 "obj/projet.tab.c"
    break;

  case 14: /* Declarateur: IDENT  */
#line 128 "src/projet.y"
            { (yyval.node) = makeLeaf("name_variable",(yyvsp[0].ident)); }
#line 1306 "obj/projet.tab.c"
    break;

  case 15: /* Declarateur: '*' IDENT  */
#line 129 "src/projet.y"
                {
          (yyval.node) = makeNode("PTR");
          addChild((yyval.node), makeLeaf("name_variable",(yyvsp[0].ident)));
      }
#line 1315 "obj/projet.tab.c"
    break;

  case 16: /* Declarateur: IDENT '[' NUM ']'  */
#line 133 "src/projet.y"
                        {
          (yyval.node) = makeNode("ARRAY");
          addChild((yyval.node), makeLeaf("name_variable",(yyvsp[-3].ident)));
          addSibling(FIRSTCHILD((yyval.node)), makeLeaf("NUM",&(yyvsp[-1].num)));
      }
#line 1325 "obj/projet.tab.c"
    break;

  case 17: /* StructDecl: STRUCT IDENT '{' ChampsStruct '}' ';'  */
#line 148 "src/projet.y"
       {
          (yyval.node) = makeNode("STRUCT");
          addChild((yyval.node), makeLeaf("name_struct", (yyvsp[-4].ident)));
          if ((yyvsp[-2].node)) addSibling(FIRSTCHILD((yyval.node)), (yyvsp[-2].node));
      }
#line 1335 "obj/projet.tab.c"
    break;

  case 18: /* ChampsStruct: ChampStruct  */
#line 156 "src/projet.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1341 "obj/projet.tab.c"
    break;

  case 19: /* ChampsStruct: ChampsStruct ChampStruct  */
#line 158 "src/projet.y"
    {
        if ((yyvsp[-1].node)) { addSibling((yyvsp[-1].node),(yyvsp[0].node)); (yyval.node)=(yyvsp[-1].node); } else (yyval.node)=(yyvsp[0].node);
    }
#line 1349 "obj/projet.tab.c"
    break;

  case 20: /* ChampStruct: type Declarateurs ';'  */
#line 165 "src/projet.y"
      {
          (yyval.node) = makeNode("DECLVARS");
          addChild((yyval.node), (yyvsp[-2].node));
          addSibling(FIRSTCHILD((yyval.node)), (yyvsp[-1].node));
      }
#line 1359 "obj/projet.tab.c"
    break;

  case 21: /* DeclFoncts: DeclFoncts DeclFonct  */
#line 177 "src/projet.y"
                         { if ((yyvsp[-1].node)) { addSibling((yyvsp[-1].node),(yyvsp[0].node)); (yyval.node)=(yyvsp[-1].node); } else (yyval.node)=(yyvsp[0].node); }
#line 1365 "obj/projet.tab.c"
    break;

  case 22: /* DeclFoncts: DeclFonct  */
#line 178 "src/projet.y"
              { (yyval.node) = (yyvsp[0].node); }
#line 1371 "obj/projet.tab.c"
    break;

  case 23: /* DeclFonct: EnTeteFonct Corps  */
#line 183 "src/projet.y"
       {
          (yyval.node) = makeNode("DECLFONCTS");
          addChild((yyval.node), (yyvsp[-1].node));
          addSibling((yyvsp[-1].node), (yyvsp[0].node));
      }
#line 1381 "obj/projet.tab.c"
    break;

  case 24: /* EnTeteFonct: type IDENT '(' Parametres ')'  */
#line 191 "src/projet.y"
                                  {
        (yyval.node) = makeNode("FUNC_HEADER");
        addChild((yyval.node), (yyvsp[-4].node));                         
        addSibling((yyvsp[-4].node), makeLeaf("name_funct",(yyvsp[-3].ident)));      
        if((yyvsp[-1].node)) addSibling(SECONDCHILD((yyval.node)), (yyvsp[-1].node));
    }
#line 1392 "obj/projet.tab.c"
    break;

  case 25: /* EnTeteFonct: VOID IDENT '(' Parametres ')'  */
#line 197 "src/projet.y"
                                  {
        (yyval.node) = makeNode("FUNC_HEADER");
        addChild((yyval.node), makeLeaf("VOID", NULL));
        addSibling(FIRSTCHILD((yyval.node)), makeLeaf("ID",(yyvsp[-3].ident)));
        if((yyvsp[-1].node)) addSibling(SECONDCHILD((yyval.node)), (yyvsp[-1].node));
    }
#line 1403 "obj/projet.tab.c"
    break;

  case 26: /* Parametres: VOID  */
#line 206 "src/projet.y"
            { (yyval.node) = makeNode("PARAMS"); }
#line 1409 "obj/projet.tab.c"
    break;

  case 27: /* Parametres: ListTypVar  */
#line 207 "src/projet.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1415 "obj/projet.tab.c"
    break;

  case 28: /* Parametres: %empty  */
#line 208 "src/projet.y"
      { (yyval.node) = makeNode("PARAMS"); }
#line 1421 "obj/projet.tab.c"
    break;

  case 29: /* ListTypVar: ListTypVar ',' type IDENT  */
#line 212 "src/projet.y"
                              {
        Node *t = (yyvsp[-1].node);  
        addChild(t, makeLeaf("ID", (yyvsp[0].ident)));
        addChild((yyvsp[-3].node), t);   
        (yyval.node) = (yyvsp[-3].node);
    }
#line 1432 "obj/projet.tab.c"
    break;

  case 30: /* ListTypVar: type IDENT  */
#line 218 "src/projet.y"
               {
        (yyval.node) = makeNode("PARAMS");

        addChild((yyval.node), (yyvsp[-1].node));                 
        addChild((yyvsp[-1].node), makeLeaf("ID", (yyvsp[0].ident))); 
    }
#line 1443 "obj/projet.tab.c"
    break;

  case 31: /* BlockItems: BlockItems BlockItem  */
#line 233 "src/projet.y"
      {
          if ((yyvsp[-1].node)) { addSibling((yyvsp[-1].node), (yyvsp[0].node)); (yyval.node) = (yyvsp[-1].node); }
          else (yyval.node) = (yyvsp[0].node);
      }
#line 1452 "obj/projet.tab.c"
    break;

  case 32: /* BlockItems: %empty  */
#line 237 "src/projet.y"
      { (yyval.node) = NULL; }
#line 1458 "obj/projet.tab.c"
    break;

  case 33: /* Corps: '{' BlockItems SuiteInstr '}'  */
#line 242 "src/projet.y"
      {
          (yyval.node) = makeNode("BLOCK");
          if ((yyvsp[-2].node)) addChild((yyval.node), (yyvsp[-2].node));
          if ((yyvsp[-1].node)) addChild((yyval.node), (yyvsp[-1].node));      // instructions
      }
#line 1468 "obj/projet.tab.c"
    break;

  case 34: /* SuiteInstr: %empty  */
#line 255 "src/projet.y"
    { (yyval.node) = NULL; }
#line 1474 "obj/projet.tab.c"
    break;

  case 35: /* SuiteInstr: SuiteInstr Instr  */
#line 256 "src/projet.y"
                      {
        if((yyvsp[-1].node)){
            addChild((yyvsp[-1].node),(yyvsp[0].node));
            (yyval.node)=(yyvsp[-1].node);
        }
        else{
            (yyval.node)=makeNode("Instructions");
            addChild((yyval.node),(yyvsp[0].node));
        }
    }
#line 1489 "obj/projet.tab.c"
    break;

  case 36: /* Instr: LValue '=' Exp ';'  */
#line 269 "src/projet.y"
                       {
        (yyval.node) = makeNode("ASSIGN");
        addChild((yyval.node), (yyvsp[-3].node));
        addChild((yyval.node),(yyvsp[-1].node));
    }
#line 1499 "obj/projet.tab.c"
    break;

  case 37: /* Instr: IF '(' Exp ')' Instr  */
#line 274 "src/projet.y"
                                   {
    (yyval.node) = makeNode("IF");
    Node *cond = makeNode("COND");
    Node *thenNode = makeNode("THEN");
    addChild(cond, (yyvsp[-2].node));
    addChild(thenNode, (yyvsp[0].node));
    addChild((yyval.node), cond);
    addSibling(cond, thenNode);
}
#line 1513 "obj/projet.tab.c"
    break;

  case 38: /* Instr: IF '(' Exp ')' Instr ELSE Instr  */
#line 285 "src/projet.y"
{
    (yyval.node) = makeNode("IF");

    Node *cond = makeNode("COND");
    Node *thenNode = makeNode("THEN");
    Node *elseNode = makeNode("ELSE");

    addChild(cond, (yyvsp[-4].node));
    addChild(thenNode, (yyvsp[-2].node));
    addChild(elseNode, (yyvsp[0].node));

    addChild((yyval.node), cond);
    addSibling(cond, thenNode);
    addSibling(thenNode, elseNode);
}
#line 1533 "obj/projet.tab.c"
    break;

  case 39: /* Instr: WHILE '(' Exp ')' Instr  */
#line 301 "src/projet.y"
                            {
        (yyval.node) = makeNode("WHILE");
        addChild((yyval.node), (yyvsp[-2].node));
        addSibling((yyvsp[-2].node),(yyvsp[0].node));
    }
#line 1543 "obj/projet.tab.c"
    break;

  case 40: /* Instr: RETURN Exp ';'  */
#line 306 "src/projet.y"
                   {
        (yyval.node) = makeNode("RETURN");
        addChild((yyval.node), (yyvsp[-1].node));
    }
#line 1552 "obj/projet.tab.c"
    break;

  case 41: /* Instr: RETURN ';'  */
#line 310 "src/projet.y"
               {
        (yyval.node) = makeNode("RETURN");
    }
#line 1560 "obj/projet.tab.c"
    break;

  case 42: /* Instr: '{' BlockItems SuiteInstr '}'  */
#line 313 "src/projet.y"
                                  {
        (yyval.node) = makeNode("BLOCK");
        if ((yyvsp[-2].node)) addChild((yyval.node), (yyvsp[-2].node));
        if ((yyvsp[-1].node)) addChild((yyval.node), (yyvsp[-1].node));
    }
#line 1570 "obj/projet.tab.c"
    break;

  case 43: /* Instr: ';'  */
#line 318 "src/projet.y"
        {
        (yyval.node) = makeNode("Inst EMPTY");
    }
#line 1578 "obj/projet.tab.c"
    break;

  case 44: /* Instr: Exp ';'  */
#line 321 "src/projet.y"
            {
        (yyval.node) = makeNode("EXPR");
        addChild((yyval.node), (yyvsp[-1].node));
    }
#line 1587 "obj/projet.tab.c"
    break;

  case 45: /* Exp: Exp OR TB  */
#line 333 "src/projet.y"
                { (yyval.node) = makeNode("OR");
    addChild((yyval.node), (yyvsp[-2].node));
    addChild((yyval.node), (yyvsp[0].node)); 
    }
#line 1596 "obj/projet.tab.c"
    break;

  case 46: /* Exp: TB  */
#line 337 "src/projet.y"
         { (yyval.node) = (yyvsp[0].node); }
#line 1602 "obj/projet.tab.c"
    break;

  case 47: /* TB: TB AND FB  */
#line 341 "src/projet.y"
               { (yyval.node) = makeNode("AND");
    addChild((yyval.node), (yyvsp[-2].node));
    addChild((yyval.node), (yyvsp[0].node));
    }
#line 1611 "obj/projet.tab.c"
    break;

  case 48: /* TB: FB  */
#line 345 "src/projet.y"
        { (yyval.node) = (yyvsp[0].node); }
#line 1617 "obj/projet.tab.c"
    break;

  case 49: /* FB: FB EQ E  */
#line 348 "src/projet.y"
            {
   (yyval.node) = makeLeaf("EQ",(yyvsp[-1].op));
    addChild((yyval.node), (yyvsp[-2].node));                   // gauche
    addChild((yyval.node), (yyvsp[0].node));                   // droite
    }
#line 1627 "obj/projet.tab.c"
    break;

  case 50: /* FB: FB ORDER E  */
#line 353 "src/projet.y"
                 {
    (yyval.node) =  makeLeaf("ORDER",(yyvsp[-1].op));
    addChild((yyval.node), (yyvsp[-2].node));
    addChild((yyval.node), (yyvsp[0].node));
    }
#line 1637 "obj/projet.tab.c"
    break;

  case 51: /* FB: E  */
#line 358 "src/projet.y"
           { (yyval.node) = (yyvsp[0].node); }
#line 1643 "obj/projet.tab.c"
    break;

  case 52: /* E: E ADDSUB T  */
#line 362 "src/projet.y"
{
    // $2 est le token '+' ou '-'
   (yyval.node) = makeLeaf("ADDSUB",(yyvsp[-1].op));
    addChild((yyval.node), (yyvsp[-2].node));              
    addChild((yyval.node), (yyvsp[0].node));     
}
#line 1654 "obj/projet.tab.c"
    break;

  case 53: /* E: T  */
#line 368 "src/projet.y"
    { (yyval.node) = (yyvsp[0].node); }
#line 1660 "obj/projet.tab.c"
    break;

  case 54: /* T: T DIVSTAR F  */
#line 373 "src/projet.y"
    {
    // $2 est '*' ou '/' ou '%'
    (yyval.node) = makeLeaf("DIVSTAR",(yyvsp[-1].op));
    addChild((yyval.node), (yyvsp[-2].node));                // gauche
    addChild((yyval.node), (yyvsp[0].node));     
}
#line 1671 "obj/projet.tab.c"
    break;

  case 55: /* T: F  */
#line 379 "src/projet.y"
       { (yyval.node) = (yyvsp[0].node); }
#line 1677 "obj/projet.tab.c"
    break;

  case 56: /* F: ADDSUB F  */
#line 382 "src/projet.y"
               {
        // $1 est un char* contenant "+" ou "-"
        if (strcmp((yyvsp[-1].op), "-") == 0) {
            (yyval.node) = makeNode("NEG");
            addChild((yyval.node), (yyvsp[0].node));
        } else {

            (yyval.node) = (yyvsp[0].node);
        }
        free((yyvsp[-1].op));  
    }
#line 1693 "obj/projet.tab.c"
    break;

  case 57: /* F: '!' F  */
#line 393 "src/projet.y"
          {
        (yyval.node) = makeNode("NOT");
        addChild((yyval.node), (yyvsp[0].node));
    }
#line 1702 "obj/projet.tab.c"
    break;

  case 58: /* F: Primary  */
#line 397 "src/projet.y"
            { (yyval.node) = (yyvsp[0].node); }
#line 1708 "obj/projet.tab.c"
    break;

  case 59: /* Primary: '(' Exp ')'  */
#line 401 "src/projet.y"
                { (yyval.node) = (yyvsp[-1].node); }
#line 1714 "obj/projet.tab.c"
    break;

  case 60: /* Primary: NUM  */
#line 402 "src/projet.y"
                { (yyval.node) = makeLeaf("NUM",&(yyvsp[0].num)); }
#line 1720 "obj/projet.tab.c"
    break;

  case 61: /* Primary: CHARACTER  */
#line 403 "src/projet.y"
                {char *c = malloc(sizeof(char));*c = (yyvsp[0].byte);(yyval.node) = makeLeaf("CHAR", c);}
#line 1726 "obj/projet.tab.c"
    break;

  case 62: /* Primary: IDENT '(' Arguments ')'  */
#line 404 "src/projet.y"
                            {
        (yyval.node) = makeNode("CALL");
        addChild((yyval.node), makeLeaf("ID",(yyvsp[-3].ident)));
        if ((yyvsp[-1].node)) addChild((yyval.node), (yyvsp[-1].node));   
    }
#line 1736 "obj/projet.tab.c"
    break;

  case 63: /* Primary: LValue  */
#line 409 "src/projet.y"
           { (yyval.node) = (yyvsp[0].node); }
#line 1742 "obj/projet.tab.c"
    break;

  case 64: /* LValue: IDENT LValueTail  */
#line 415 "src/projet.y"
    {
        if ((yyvsp[0].node)) {
            (yyval.node) = (yyvsp[0].node);
            addChild((yyval.node), makeLeaf("ID",(yyvsp[-1].ident)));
        } else {
            (yyval.node) = makeLeaf("ID",(yyvsp[-1].ident));
        }
    }
#line 1755 "obj/projet.tab.c"
    break;

  case 65: /* LValueTail: '.' IDENT LValueTail  */
#line 427 "src/projet.y"
    {
        (yyval.node) = makeNode("FIELD(.)");
        addChild((yyval.node), makeLeaf("ID",(yyvsp[-1].ident)));
        if ((yyvsp[0].node)) addSibling(FIRSTCHILD((yyval.node)), (yyvsp[0].node));
    }
#line 1765 "obj/projet.tab.c"
    break;

  case 66: /* LValueTail: %empty  */
#line 432 "src/projet.y"
    { (yyval.node) = NULL; }
#line 1771 "obj/projet.tab.c"
    break;

  case 67: /* Arguments: ListExp  */
#line 438 "src/projet.y"
               { (yyval.node) = (yyvsp[0].node); }
#line 1777 "obj/projet.tab.c"
    break;

  case 68: /* Arguments: %empty  */
#line 439 "src/projet.y"
      { (yyval.node) = NULL; }
#line 1783 "obj/projet.tab.c"
    break;

  case 69: /* ListExp: ListExp ',' Exp  */
#line 443 "src/projet.y"
                    { if((yyvsp[-2].node)) { addSibling((yyvsp[-2].node),(yyvsp[0].node)); (yyval.node)=(yyvsp[-2].node); } else (yyval.node)=(yyvsp[0].node); }
#line 1789 "obj/projet.tab.c"
    break;

  case 70: /* ListExp: Exp  */
#line 444 "src/projet.y"
        { (yyval.node) = (yyvsp[0].node); }
#line 1795 "obj/projet.tab.c"
    break;


#line 1799 "obj/projet.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 447 "src/projet.y"


void yyerror(char *s) {
    fprintf(stderr, "Erreur syntaxique à la ligne %d\n", line);
    syntax_error = 1;
}

