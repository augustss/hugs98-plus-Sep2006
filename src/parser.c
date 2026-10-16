/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C

   Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 51 Franklin Street, Fifth Floor,
   Boston, MA 02110-1301, USA.  */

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

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.3"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     EXPR = 258,
     CTXT = 259,
     SCRIPT = 260,
     CASEXP = 261,
     OF = 262,
     DATA = 263,
     TYPE = 264,
     IF = 265,
     THEN = 266,
     ELSE = 267,
     WHERE = 268,
     LET = 269,
     IN = 270,
     INFIXN = 271,
     INFIXL = 272,
     INFIXR = 273,
     PRIMITIVE = 274,
     TNEWTYPE = 275,
     DEFAULT = 276,
     DERIVING = 277,
     DO = 278,
     TCLASS = 279,
     TINSTANCE = 280,
     MDO = 281,
     REPEAT = 282,
     ALL = 283,
     NUMLIT = 284,
     CHARLIT = 285,
     STRINGLIT = 286,
     VAROP = 287,
     VARID = 288,
     CONOP = 289,
     CONID = 290,
     QVAROP = 291,
     QVARID = 292,
     QCONOP = 293,
     QCONID = 294,
     RECSELID = 295,
     IPVARID = 296,
     COCO = 297,
     UPTO = 298,
     FROM = 299,
     ARROW = 300,
     IMPLIES = 301,
     TMODULE = 302,
     IMPORT = 303,
     HIDING = 304,
     QUALIFIED = 305,
     ASMOD = 306,
     NEEDPRIMS = 307,
     FOREIGN = 308
   };
#endif
/* Tokens.  */
#define EXPR 258
#define CTXT 259
#define SCRIPT 260
#define CASEXP 261
#define OF 262
#define DATA 263
#define TYPE 264
#define IF 265
#define THEN 266
#define ELSE 267
#define WHERE 268
#define LET 269
#define IN 270
#define INFIXN 271
#define INFIXL 272
#define INFIXR 273
#define PRIMITIVE 274
#define TNEWTYPE 275
#define DEFAULT 276
#define DERIVING 277
#define DO 278
#define TCLASS 279
#define TINSTANCE 280
#define MDO 281
#define REPEAT 282
#define ALL 283
#define NUMLIT 284
#define CHARLIT 285
#define STRINGLIT 286
#define VAROP 287
#define VARID 288
#define CONOP 289
#define CONID 290
#define QVAROP 291
#define QVARID 292
#define QCONOP 293
#define QCONID 294
#define RECSELID 295
#define IPVARID 296
#define COCO 297
#define UPTO 298
#define FROM 299
#define ARROW 300
#define IMPLIES 301
#define TMODULE 302
#define IMPORT 303
#define HIDING 304
#define QUALIFIED 305
#define ASMOD 306
#define NEEDPRIMS 307
#define FOREIGN 308




/* Copy the first part of user declarations.  */
#line 17 "parser.y"

#ifndef lint
#define lint
#endif
#define defTycon(n,l,lhs,rhs,w)	 tyconDefn(intOf(l),lhs,rhs,w); sp-=n
#define sigdecl(l,vs,t)		 ap(SIGDECL,triple(l,vs,t))
#define fixdecl(l,ops,a,p)	 ap(FIXDECL,\
				    triple(l,ops,mkInt(mkSyntax(a,intOf(p)))))
#define grded(gs)		 ap(GUARDED,gs)
#define bang(t)			 ap(BANG,t)
#define only(t)			 ap(ONLY,t)
#define letrec(bs,e)		 (nonNull(bs) ? ap(LETREC,pair(bs,e)) : e)
#define qualify(ps,t)		 (nonNull(ps) ? ap(QUAL,pair(ps,t)) : t)
#define exportSelf()		 singleton(ap(MODULEENT,mkCon(module(currentModule).text)))
#define yyerror(s)		 /* errors handled elsewhere */
#define YYSTYPE			 Cell

#ifdef YYBISON
# if !defined(__GNUC__) || __GNUC__ <= 1
static void __yy_memcpy Args((char*,char*, unsigned int));
# endif
#endif

#ifdef _MANAGED
static void yymemcpy (char *yyto, const char *yyfrom, size_t yycount);
#endif

static Cell   local gcShadow	 Args((Int,Cell));
static Void   local syntaxError	 Args((String));
static String local unexpected	 Args((Void));
static Cell   local checkPrec	 Args((Cell));
static Cell   local buildTuple	 Args((List));
static List   local checkCtxt	 Args((List));
static Cell   local checkPred	 Args((Cell));
static Pair   local checkDo	 Args((List));
static Cell   local guardTest	 Args((List));
static Cell   local guardSel	 Args((List,Cell,Cell));
static Cell   local pgTest	 Args((Text,Cell));
static Cell   local pgBody	 Args((Text,Cell));
static Cell   local mkGuard	 Args((Cell,List,Cell));
static Cell   local pgGuarded	 Args((List));
static Cell   local pgWhere	 Args((List,Cell));
static Cell   local checkTyLhs	 Args((Cell));
static Cell   local checkConstr	 Args((Cell));

#if MUDO
static Pair   local checkMDo	 Args((List));
#endif

#if !TREX
static Void   local noTREX	 Args((String));
#endif
#if !IPARAM
static Void   local noIP	 Args((String));
#endif
#if !MUDO
static Void   local noMDo	 Args((String));
#endif

/* For the purposes of reasonably portable garbage collection, it is
 * necessary to simulate the YACC stack on the Hugs stack to keep
 * track of all intermediate constructs.  The lexical analyser
 * pushes a token onto the stack for each token that is found, with
 * these elements being removed as reduce actions are performed,
 * taking account of look-ahead tokens as described by gcShadow()
 * below.
 *
 * Of the non-terminals used below, only start, topDecl & begin
 * do not leave any values on the Hugs stack.  The same is true for the
 * terminals EXPR and SCRIPT.  At the end of a successful parse, there
 * should only be one element left on the stack, containing the result
 * of the parse.
 */

#define gc0(e)			gcShadow(0,e)
#define gc1(e)			gcShadow(1,e)
#define gc2(e)			gcShadow(2,e)
#define gc3(e)			gcShadow(3,e)
#define gc4(e)			gcShadow(4,e)
#define gc5(e)			gcShadow(5,e)
#define gc6(e)			gcShadow(6,e)
#define gc7(e)			gcShadow(7,e)



/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif

#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif



/* Copy the second part of user declarations.  */


/* Line 216 of yacc.c.  */
#line 297 "y.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int i)
#else
static int
YYID (i)
    int i;
#endif
{
  return i;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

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
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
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
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss;
  YYSTYPE yyvs;
  };

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack)					\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack, Stack, yysize);				\
	Stack = &yyptr->Stack;						\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  60
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   4058

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  73
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  167
/* YYNRULES -- Number of rules.  */
#define YYNRULES  506
/* YYNRULES -- Number of states.  */
#define YYNSTATES  899

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   308

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    52,     2,     2,     2,     2,     2,     2,
      53,    56,     2,    72,    55,    48,    61,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    58,
       2,    42,     2,     2,    44,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    57,    46,    59,     2,    71,    60,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    69,    47,    70,    50,     2,     2,     2,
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
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    43,    45,    49,
      51,    54,    62,    63,    64,    65,    66,    67,    68
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     7,    10,    13,    15,    20,    25,    33,
      39,    42,    43,    45,    47,    49,    50,    53,    55,    58,
      63,    64,    67,    71,    75,    80,    84,    86,    88,    90,
      95,   100,   103,   104,   106,   108,   111,   115,   117,   119,
     121,   125,   128,   130,   131,   135,   141,   148,   153,   156,
     157,   162,   166,   167,   169,   171,   174,   178,   180,   182,
     184,   189,   194,   195,   197,   199,   202,   206,   208,   210,
     212,   215,   219,   223,   225,   227,   232,   239,   242,   248,
     256,   259,   264,   267,   273,   281,   284,   287,   290,   293,
     295,   297,   301,   303,   307,   309,   313,   315,   320,   322,
     326,   328,   333,   337,   341,   345,   347,   349,   354,   358,
     360,   364,   367,   370,   374,   377,   381,   384,   386,   388,
     390,   394,   396,   400,   404,   409,   410,   413,   418,   419,
     421,   425,   427,   432,   436,   438,   440,   443,   445,   453,
     460,   469,   477,   485,   490,   494,   499,   502,   505,   508,
     512,   514,   518,   520,   521,   523,   527,   529,   530,   533,
     537,   539,   543,   545,   546,   549,   554,   556,   560,   562,
     566,   570,   574,   576,   581,   583,   587,   593,   596,   598,
     602,   604,   607,   609,   613,   617,   619,   623,   625,   629,
     633,   637,   641,   645,   649,   653,   655,   657,   659,   661,
     665,   669,   673,   675,   677,   679,   682,   684,   687,   689,
     691,   693,   695,   698,   702,   706,   710,   714,   718,   722,
     726,   732,   736,   739,   741,   745,   749,   753,   757,   761,
     765,   769,   771,   775,   779,   782,   786,   789,   793,   796,
     800,   804,   806,   807,   811,   813,   817,   819,   823,   827,
     828,   831,   834,   837,   839,   842,   847,   850,   852,   854,
     856,   860,   864,   868,   872,   876,   881,   886,   891,   894,
     897,   900,   902,   905,   907,   910,   912,   917,   921,   923,
     927,   929,   932,   933,   936,   937,   940,   944,   948,   949,
     952,   955,   958,   962,   965,   967,   969,   971,   975,   977,
     981,   983,   985,   987,   989,   991,   993,   995,   998,  1001,
    1005,  1010,  1014,  1019,  1023,  1028,  1032,  1037,  1039,  1041,
    1043,  1045,  1048,  1051,  1053,  1055,  1057,  1061,  1063,  1068,
    1070,  1072,  1074,  1078,  1082,  1086,  1090,  1093,  1097,  1103,
    1107,  1111,  1115,  1117,  1118,  1120,  1124,  1126,  1130,  1132,
    1136,  1138,  1142,  1144,  1146,  1150,  1152,  1154,  1156,  1158,
    1160,  1162,  1164,  1169,  1173,  1176,  1181,  1185,  1190,  1194,
    1197,  1202,  1206,  1213,  1218,  1223,  1225,  1230,  1235,  1240,
    1244,  1247,  1251,  1254,  1257,  1259,  1262,  1264,  1266,  1270,
    1273,  1275,  1277,  1279,  1284,  1289,  1291,  1293,  1295,  1297,
    1301,  1305,  1309,  1315,  1317,  1321,  1326,  1331,  1336,  1340,
    1344,  1348,  1350,  1354,  1356,  1359,  1363,  1366,  1368,  1372,
    1374,  1377,  1379,  1382,  1384,  1389,  1391,  1394,  1398,  1401,
    1403,  1407,  1410,  1412,  1413,  1415,  1419,  1421,  1423,  1427,
    1429,  1431,  1434,  1438,  1443,  1446,  1452,  1456,  1459,  1463,
    1465,  1469,  1471,  1474,  1476,  1479,  1482,  1486,  1489,  1491,
    1493,  1495,  1497,  1499,  1501,  1503,  1505,  1509,  1513,  1517,
    1521,  1525,  1527,  1531,  1533,  1535,  1539,  1541,  1545,  1547,
    1549,  1551,  1553,  1555,  1557,  1559,  1561,  1563,  1567,  1569,
    1571,  1573,  1575,  1577,  1581,  1583,  1585,  1589,  1591,  1595,
    1597,  1599,  1601,  1603,  1605,  1606,  1608
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int16 yyrhs[] =
{
      74,     0,    -1,     3,   187,   163,    -1,     4,   130,    -1,
       5,    75,    -1,     1,    -1,    76,   238,    79,   239,    -1,
      76,    69,    79,    70,    -1,    62,    77,    80,    13,    69,
      79,   239,    -1,    62,    77,    80,    13,     1,    -1,    62,
       1,    -1,    -1,   223,    -1,   223,    -1,    31,    -1,    -1,
      58,    79,    -1,    96,    -1,    86,    87,    -1,    86,    58,
      87,    96,    -1,    -1,    53,    56,    -1,    53,    55,    56,
      -1,    53,    81,    56,    -1,    53,    81,    55,    56,    -1,
      81,    55,    82,    -1,    82,    -1,   225,    -1,   227,    -1,
     223,    53,    45,    56,    -1,   223,    53,    83,    56,    -1,
      62,    78,    -1,    -1,    55,    -1,    84,    -1,    84,    55,
      -1,    84,    55,    85,    -1,    85,    -1,   225,    -1,   227,
      -1,    86,    58,    88,    -1,    86,    58,    -1,    88,    -1,
      -1,    63,    78,    89,    -1,    63,    78,    66,    78,    89,
      -1,    63,    65,    78,    66,    78,    89,    -1,    63,    65,
      78,    89,    -1,    63,     1,    -1,    -1,    64,    53,    90,
      56,    -1,    53,    90,    56,    -1,    -1,    55,    -1,    91,
      -1,    91,    55,    -1,    91,    55,    92,    -1,    92,    -1,
     224,    -1,    35,    -1,    35,    53,    45,    56,    -1,    35,
      53,    93,    56,    -1,    -1,    55,    -1,    94,    -1,    94,
      55,    -1,    94,    55,    95,    -1,    95,    -1,   224,    -1,
     226,    -1,    96,    58,    -1,    96,    58,    97,    -1,    96,
      58,   152,    -1,    97,    -1,   152,    -1,     9,    98,    42,
     134,    -1,     9,    98,    42,   134,    15,    99,    -1,     9,
       1,    -1,     8,   138,    42,   101,   110,    -1,     8,   130,
      54,    98,    42,   101,   110,    -1,     8,   138,    -1,     8,
     130,    54,    98,    -1,     8,     1,    -1,    20,   138,    42,
     107,   110,    -1,    20,   130,    54,    98,    42,   107,   110,
      -1,    20,     1,    -1,    67,    29,    -1,    67,     1,    -1,
      98,   222,    -1,    35,    -1,     1,    -1,    99,    55,   100,
      -1,   100,    -1,   224,    43,   123,    -1,   224,    -1,   101,
      47,   102,    -1,   102,    -1,    28,   128,    61,   103,    -1,
     104,    -1,   130,    54,   104,    -1,   104,    -1,    52,   136,
     234,   106,    -1,   137,   234,   106,    -1,   138,   234,   106,
      -1,   127,   234,   106,    -1,   138,    -1,   105,    -1,   226,
      69,   108,    70,    -1,   226,    69,    70,    -1,     1,    -1,
     138,    52,   139,    -1,   138,   127,    -1,   105,   139,    -1,
     105,    52,   139,    -1,   105,   127,    -1,    53,    34,    56,
      -1,    52,   136,    -1,   136,    -1,   127,    -1,   102,    -1,
     108,    55,   109,    -1,   109,    -1,   148,    43,   126,    -1,
     148,    43,   134,    -1,   148,    43,    52,   134,    -1,    -1,
      22,   223,    -1,    22,    53,   111,    56,    -1,    -1,   112,
      -1,   112,    55,   223,    -1,   223,    -1,    19,   113,    43,
     123,    -1,   113,    55,   114,    -1,   114,    -1,     1,    -1,
     224,    31,    -1,   224,    -1,    68,    63,   224,    31,   224,
      43,   123,    -1,    68,    63,   224,   224,    43,   123,    -1,
      68,    63,   224,   224,    31,   224,    43,   123,    -1,    68,
      63,   224,   224,   224,    43,   123,    -1,    68,   224,   224,
      31,   224,    43,   123,    -1,    24,   115,   119,   162,    -1,
      25,   116,   162,    -1,    21,    53,   117,    56,    -1,    24,
       1,    -1,    25,     1,    -1,    21,     1,    -1,   130,    54,
     138,    -1,   138,    -1,   130,    54,   138,    -1,   138,    -1,
      -1,   118,    -1,   118,    55,   134,    -1,   134,    -1,    -1,
      47,   120,    -1,   120,    55,   121,    -1,   121,    -1,   122,
      51,   122,    -1,     1,    -1,    -1,   122,   222,    -1,    28,
     128,    61,   124,    -1,   124,    -1,   130,    54,   125,    -1,
     125,    -1,   127,    51,   125,    -1,   137,    51,   125,    -1,
     138,    51,   125,    -1,   136,    -1,    28,   128,    61,   129,
      -1,   127,    -1,    53,   126,    56,    -1,    53,   131,    54,
     134,    56,    -1,   128,   222,    -1,   222,    -1,   130,    54,
     134,    -1,   134,    -1,    53,    56,    -1,   138,    -1,    53,
     138,    56,    -1,    53,   141,    56,    -1,   132,    -1,    53,
     133,    56,    -1,   132,    -1,    53,   133,    56,    -1,   222,
      46,   222,    -1,    41,    43,   134,    -1,   141,    55,   132,
      -1,   133,    55,   138,    -1,   133,    55,   132,    -1,   138,
      55,   132,    -1,   132,    -1,   135,    -1,   138,    -1,   137,
      -1,   127,    51,   134,    -1,   137,    51,   134,    -1,   138,
      51,   134,    -1,     1,    -1,   137,    -1,   138,    -1,   137,
     139,    -1,   140,    -1,   138,   139,    -1,   223,    -1,   140,
      -1,   223,    -1,   222,    -1,    53,    56,    -1,    53,    51,
      56,    -1,    53,   135,    56,    -1,    53,   138,    56,    -1,
      53,   221,    56,    -1,    53,   141,    56,    -1,    53,   142,
      56,    -1,    53,   143,    56,    -1,    53,   143,    47,   134,
      56,    -1,    57,   134,    59,    -1,    57,    59,    -1,    71,
      -1,   141,    55,   138,    -1,   138,    55,   138,    -1,   135,
      55,   134,    -1,   138,    55,   135,    -1,   141,    55,   135,
      -1,   142,    55,   134,    -1,   143,    55,   144,    -1,   144,
      -1,   222,    43,   134,    -1,    16,   146,   147,    -1,    16,
       1,    -1,    17,   146,   147,    -1,    17,     1,    -1,    18,
     146,   147,    -1,    18,     1,    -1,   148,    43,   123,    -1,
     148,    43,     1,    -1,    29,    -1,    -1,   147,    55,   236,
      -1,   236,    -1,   148,    55,   224,    -1,   224,    -1,    69,
     150,   239,    -1,    69,   151,   239,    -1,    -1,   150,    58,
      -1,   151,    58,    -1,   150,   152,    -1,   145,    -1,   153,
     156,    -1,   153,    43,   134,   156,    -1,   171,   156,    -1,
     154,    -1,   155,    -1,   170,    -1,   176,   228,   171,    -1,
     174,   228,   171,    -1,    29,   228,   171,    -1,   224,   230,
     171,    -1,   224,    72,   172,    -1,    53,   154,    56,   178,
      -1,    53,   155,    56,   178,    -1,    53,   170,    56,   178,
      -1,   224,   178,    -1,   155,   178,    -1,   157,   162,    -1,
       1,    -1,    42,   187,    -1,   158,    -1,   158,   159,    -1,
     159,    -1,    47,   160,    42,   187,    -1,   160,    55,   161,
      -1,   161,    -1,   189,    49,   189,    -1,   189,    -1,    14,
     164,    -1,    -1,    13,   149,    -1,    -1,    13,   164,    -1,
      69,   165,   239,    -1,    69,   166,   239,    -1,    -1,   165,
      58,    -1,   166,    58,    -1,   165,   167,    -1,    41,    42,
     187,    -1,    41,     1,    -1,   152,    -1,   170,    -1,   169,
      -1,   171,    43,   134,    -1,   171,    -1,   224,    72,    29,
      -1,   224,    -1,    29,    -1,   173,    -1,   224,    -1,   173,
      -1,   176,    -1,   174,    -1,    48,   175,    -1,    48,     1,
      -1,   224,   235,   175,    -1,   224,   235,    48,   175,    -1,
      29,   235,   175,    -1,    29,   235,    48,   175,    -1,   176,
     235,   175,    -1,   176,   235,    48,   175,    -1,   174,   235,
     175,    -1,   174,   235,    48,   175,    -1,   177,    -1,   178,
      -1,   177,    -1,   179,    -1,   177,   178,    -1,   220,   178,
      -1,    29,    -1,   224,    -1,   179,    -1,   224,    44,   178,
      -1,   220,    -1,   227,    69,   182,    70,    -1,    30,    -1,
      31,    -1,    71,    -1,    53,   169,    56,    -1,    53,   170,
      56,    -1,    53,   180,    56,    -1,    57,   181,    59,    -1,
      50,   178,    -1,    53,   185,    56,    -1,    53,   185,    47,
     168,    56,    -1,   180,    55,   168,    -1,   168,    55,   168,
      -1,   181,    55,   168,    -1,   168,    -1,    -1,   183,    -1,
     183,    55,   184,    -1,   184,    -1,   225,    42,   168,    -1,
     224,    -1,   185,    55,   186,    -1,   186,    -1,   222,    42,
     168,    -1,   188,    -1,     1,    -1,   190,    43,   129,    -1,
     189,    -1,   190,    -1,   191,    -1,   192,    -1,   194,    -1,
     193,    -1,   195,    -1,   192,   237,    48,   194,    -1,   192,
     237,   194,    -1,    48,   194,    -1,   194,   237,    48,   194,
      -1,   194,   237,   194,    -1,   192,   237,    48,   195,    -1,
     192,   237,   195,    -1,    48,   195,    -1,   194,   237,    48,
     195,    -1,   194,   237,   195,    -1,     6,   187,     7,    69,
     204,   239,    -1,    23,    69,   210,   239,    -1,    26,    69,
     210,   239,    -1,   199,    -1,    46,   198,    51,   187,    -1,
      14,   164,    15,   187,    -1,    10,   187,   196,   197,    -1,
      58,    11,   187,    -1,    11,   187,    -1,    58,    12,   187,
      -1,    12,   187,    -1,   198,   178,    -1,   178,    -1,   199,
     200,    -1,   200,    -1,   225,    -1,   225,    44,   200,    -1,
      50,   200,    -1,    41,    -1,    71,    -1,   220,    -1,   227,
      69,   213,    70,    -1,   200,    69,   213,    70,    -1,    29,
      -1,    30,    -1,    31,    -1,    27,    -1,    53,   187,    56,
      -1,    53,   201,    56,    -1,    53,   202,    56,    -1,    53,
     202,    47,   187,    56,    -1,    40,    -1,    57,   216,    59,
      -1,    53,   194,   237,    56,    -1,    53,   233,   189,    56,
      -1,    53,   235,   189,    56,    -1,   201,    55,   187,    -1,
     187,    55,   187,    -1,   202,    55,   203,    -1,   203,    -1,
     222,    42,   187,    -1,   205,    -1,    58,   204,    -1,   205,
      58,   206,    -1,   205,    58,    -1,   206,    -1,   168,   207,
     162,    -1,   208,    -1,    51,   187,    -1,     1,    -1,   208,
     209,    -1,   209,    -1,    47,   160,    51,   187,    -1,   211,
      -1,    58,   210,    -1,   211,    58,   212,    -1,   211,    58,
      -1,   212,    -1,   188,    49,   187,    -1,    14,   164,    -1,
     188,    -1,    -1,   214,    -1,   214,    55,   215,    -1,   215,
      -1,   224,    -1,   225,    42,   187,    -1,   187,    -1,   201,
      -1,   187,   217,    -1,   187,    45,   187,    -1,   187,    55,
     187,    45,    -1,   187,    45,    -1,   187,    55,   187,    45,
     187,    -1,   217,    47,   218,    -1,    47,   218,    -1,   218,
      55,   219,    -1,   219,    -1,   187,    49,   187,    -1,   187,
      -1,    14,   164,    -1,   227,    -1,    53,    56,    -1,    57,
      59,    -1,    53,   221,    56,    -1,   221,    55,    -1,    55,
      -1,    33,    -1,    64,    -1,    65,    -1,    66,    -1,    39,
      -1,    35,    -1,   222,    -1,    53,    32,    56,    -1,    53,
      72,    56,    -1,    53,    48,    56,    -1,    53,    52,    56,
      -1,    53,    61,    56,    -1,    37,    -1,    53,    36,    56,
      -1,   224,    -1,    35,    -1,    53,    34,    56,    -1,    39,
      -1,    53,    38,    56,    -1,   226,    -1,    72,    -1,    48,
      -1,   231,    -1,    72,    -1,   231,    -1,    48,    -1,   231,
      -1,    32,    -1,    60,   222,    60,    -1,    52,    -1,    61,
      -1,    48,    -1,   233,    -1,    36,    -1,    60,    37,    60,
      -1,   229,    -1,    34,    -1,    60,    35,    60,    -1,    38,
      -1,    60,    39,    60,    -1,   234,    -1,   228,    -1,   234,
      -1,   232,    -1,   235,    -1,    -1,    70,    -1,     1,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   127,   127,   128,   129,   130,   143,   147,   151,   153,
     155,   161,   164,   166,   167,   175,   176,   177,   178,   179,
     184,   185,   186,   187,   188,   190,   191,   196,   197,   198,
     199,   200,   202,   203,   204,   205,   207,   208,   210,   211,
     216,   217,   218,   220,   231,   233,   236,   239,   242,   244,
     245,   246,   248,   249,   250,   251,   253,   254,   256,   257,
     258,   259,   261,   262,   263,   264,   266,   267,   269,   270,
     275,   276,   277,   278,   279,   284,   285,   288,   289,   292,
     296,   298,   301,   302,   305,   309,   310,   316,   318,   319,
     320,   322,   323,   325,   327,   329,   330,   332,   334,   336,
     337,   339,   340,   341,   342,   343,   344,   345,   346,   347,
     349,   350,   351,   352,   353,   354,   356,   357,   358,   360,
     362,   363,   365,   366,   367,   369,   370,   371,   373,   374,
     376,   377,   382,   384,   385,   386,   388,   389,   394,   396,
     398,   400,   402,   408,   409,   410,   411,   412,   413,   415,
     416,   418,   419,   421,   422,   424,   425,   427,   428,   431,
     432,   434,   435,   437,   438,   443,   445,   447,   448,   450,
     451,   452,   453,   455,   457,   459,   460,   462,   463,   465,
     466,   468,   469,   470,   471,   472,   473,   475,   476,   478,
     485,   493,   494,   495,   496,   497,   500,   501,   503,   504,
     505,   506,   507,   509,   510,   512,   513,   515,   516,   518,
     519,   521,   522,   523,   524,   525,   526,   527,   528,   529,
     536,   543,   544,   545,   548,   549,   551,   552,   553,   554,
     557,   558,   560,   567,   568,   569,   570,   571,   572,   573,
     574,   576,   577,   579,   580,   582,   583,   585,   586,   588,
     589,   590,   592,   594,   595,   596,   599,   601,   602,   603,
     605,   606,   607,   608,   609,   611,   612,   613,   614,   615,
     617,   618,   620,   621,   623,   624,   626,   632,   633,   635,
     636,   637,   639,   640,   645,   646,   649,   650,   653,   654,
     655,   658,   660,   667,   668,   673,   674,   676,   677,   679,
     681,   682,   683,   685,   686,   688,   689,   691,   692,   693,
     694,   695,   696,   697,   698,   699,   700,   702,   703,   705,
     706,   708,   709,   711,   712,   713,   715,   716,   717,   718,
     719,   720,   721,   722,   723,   724,   725,   727,   734,   737,
     738,   740,   741,   743,   744,   746,   747,   749,   750,   753,
     754,   756,   768,   769,   771,   772,   774,   775,   777,   778,
     780,   781,   783,   784,   785,   786,   788,   790,   791,   792,
     793,   795,   797,   798,   799,   806,   808,   811,   812,   817,
     818,   820,   821,   824,   825,   827,   828,   830,   831,   832,
     833,   834,   835,   836,   837,   839,   840,   841,   842,   843,
     844,   846,   853,   854,   856,   857,   858,   859,   861,   862,
     865,   866,   868,   877,   878,   880,   881,   882,   884,   886,
     887,   888,   890,   891,   893,   896,   897,   899,   900,   901,
     904,   905,   907,   909,   910,   912,   913,   915,   916,   921,
     922,   923,   939,   940,   941,   942,   945,   946,   948,   949,
     951,   952,   953,   958,   959,   960,   961,   963,   964,   966,
     967,   968,   969,   971,   972,   974,   975,   976,   977,   978,
     979,   981,   982,   983,   985,   986,   988,   989,   990,   992,
     993,   994,   996,   997,   999,  1000,  1002,  1003,  1004,  1005,
    1007,  1008,  1010,  1011,  1012,  1015,  1016,  1018,  1019,  1020,
    1022,  1023,  1025,  1026,  1031,  1034,  1035
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "EXPR", "CTXT", "SCRIPT", "CASEXP", "OF",
  "DATA", "TYPE", "IF", "THEN", "ELSE", "WHERE", "LET", "IN", "INFIXN",
  "INFIXL", "INFIXR", "PRIMITIVE", "TNEWTYPE", "DEFAULT", "DERIVING", "DO",
  "TCLASS", "TINSTANCE", "MDO", "REPEAT", "ALL", "NUMLIT", "CHARLIT",
  "STRINGLIT", "VAROP", "VARID", "CONOP", "CONID", "QVAROP", "QVARID",
  "QCONOP", "QCONID", "RECSELID", "IPVARID", "'='", "COCO", "'@'", "UPTO",
  "'\\\\'", "'|'", "'-'", "FROM", "'~'", "ARROW", "'!'", "'('", "IMPLIES",
  "','", "')'", "'['", "';'", "']'", "'`'", "'.'", "TMODULE", "IMPORT",
  "HIDING", "QUALIFIED", "ASMOD", "NEEDPRIMS", "FOREIGN", "'{'", "'}'",
  "'_'", "'+'", "$accept", "start", "topModule", "startMain", "modname",
  "modid", "modBody", "expspec", "exports", "export", "qnames", "qnames1",
  "qname", "impDecls", "chase", "impDecl", "impspec", "imports",
  "imports1", "import", "names", "names1", "name", "topDecls", "topDecl",
  "tyLhs", "invars", "invar", "constrs", "pconstr", "qconstr", "constr",
  "btype3", "bbtype", "nconstr", "fieldspecs", "fieldspec", "deriving",
  "derivs0", "derivs", "prims", "prim", "crule", "irule", "dtypes",
  "dtypes1", "fds", "fds1", "fd", "varids0", "topType", "topType0",
  "topType1", "polyType", "bpolyType", "varids", "sigType", "context",
  "lcontext", "lacks", "lacks1", "type", "type1", "btype", "btype1",
  "btype2", "atype", "atype1", "btypes2", "typeTuple", "tfields", "tfield",
  "gendecl", "optDigit", "ops", "vars", "decls", "decls0", "decls1",
  "decl", "funlhs", "funlhs0", "funlhs1", "rhs", "rhs1", "gdrhs", "gddef",
  "gquals", "gqual", "wherePart", "lwherePart", "ldecls", "ldecls0",
  "ldecls1", "ldecl", "pat", "pat_npk", "npk", "pat0", "pat0_INT",
  "pat0_vI", "infixPat", "pat10", "pat10_vI", "fpat", "apat", "apat_vI",
  "pats2", "pats1", "patbinds", "patbinds1", "patbind", "patfields",
  "patfield", "exp", "exp_err", "exp0", "exp0a", "exp0b", "infixExpa",
  "infixExpb", "exp10a", "exp10b", "then_exp", "else_exp", "pats",
  "appExp", "aexp", "exps2", "vfields", "vfield", "alts", "alts1", "alt",
  "altRhs", "guardAlts", "guardAlt", "stmts", "stmts1", "stmt", "fbinds",
  "fbinds1", "fbind", "list", "zipquals", "quals", "qual", "gcon",
  "tupCommas", "varid", "qconid", "var", "qvar", "con", "qcon", "varop",
  "varop_mi", "varop_pl", "varop_mipl", "qvarop", "qvarop_mi", "conop",
  "qconop", "op", "qop", "begin", "end", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,    61,   297,    64,   298,    92,   124,    45,   299,
     126,   300,    33,    40,   301,    44,    41,    91,    59,    93,
      96,    46,   302,   303,   304,   305,   306,   307,   308,   123,
     125,    95,    43
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    73,    74,    74,    74,    74,    75,    75,    75,    75,
      75,    76,    77,    78,    78,    79,    79,    79,    79,    79,
      80,    80,    80,    80,    80,    81,    81,    82,    82,    82,
      82,    82,    83,    83,    83,    83,    84,    84,    85,    85,
      86,    86,    86,    87,    88,    88,    88,    88,    88,    89,
      89,    89,    90,    90,    90,    90,    91,    91,    92,    92,
      92,    92,    93,    93,    93,    93,    94,    94,    95,    95,
      96,    96,    96,    96,    96,    97,    97,    97,    97,    97,
      97,    97,    97,    97,    97,    97,    97,    97,    98,    98,
      98,    99,    99,   100,   100,   101,   101,   102,   102,   103,
     103,   104,   104,   104,   104,   104,   104,   104,   104,   104,
     105,   105,   105,   105,   105,   105,   106,   106,   106,   107,
     108,   108,   109,   109,   109,   110,   110,   110,   111,   111,
     112,   112,    97,   113,   113,   113,   114,   114,    97,    97,
      97,    97,    97,    97,    97,    97,    97,    97,    97,   115,
     115,   116,   116,   117,   117,   118,   118,   119,   119,   120,
     120,   121,   121,   122,   122,   123,   123,   124,   124,   125,
     125,   125,   125,   126,   126,   127,   127,   128,   128,   129,
     129,   130,   130,   130,   130,   130,   130,   131,   131,   132,
     132,   133,   133,   133,   133,   133,   134,   134,   135,   135,
     135,   135,   135,   136,   136,   137,   137,   138,   138,   139,
     139,   140,   140,   140,   140,   140,   140,   140,   140,   140,
     140,   140,   140,   140,   141,   141,   142,   142,   142,   142,
     143,   143,   144,   145,   145,   145,   145,   145,   145,   145,
     145,   146,   146,   147,   147,   148,   148,   149,   149,   150,
     150,   150,   151,   152,   152,   152,   152,   153,   153,   153,
     154,   154,   154,   154,   154,   155,   155,   155,   155,   155,
     156,   156,   157,   157,   158,   158,   159,   160,   160,   161,
     161,   161,   162,   162,   163,   163,   164,   164,   165,   165,
     165,   166,   167,   167,   167,   168,   168,   169,   169,   170,
     171,   171,   171,   172,   172,   173,   173,   174,   174,   174,
     174,   174,   174,   174,   174,   174,   174,   175,   175,   176,
     176,   177,   177,   178,   178,   178,   179,   179,   179,   179,
     179,   179,   179,   179,   179,   179,   179,   179,   179,   180,
     180,   181,   181,   182,   182,   183,   183,   184,   184,   185,
     185,   186,   187,   187,   188,   188,   189,   189,   190,   190,
     191,   191,   192,   192,   192,   192,   192,   193,   193,   193,
     193,   193,   194,   194,   194,   194,   195,   195,   195,   196,
     196,   197,   197,   198,   198,   199,   199,   200,   200,   200,
     200,   200,   200,   200,   200,   200,   200,   200,   200,   200,
     200,   200,   200,   200,   200,   200,   200,   200,   201,   201,
     202,   202,   203,   204,   204,   205,   205,   205,   206,   207,
     207,   207,   208,   208,   209,   210,   210,   211,   211,   211,
     212,   212,   212,   213,   213,   214,   214,   215,   215,   216,
     216,   216,   216,   216,   216,   216,   217,   217,   218,   218,
     219,   219,   219,   220,   220,   220,   220,   221,   221,   222,
     222,   222,   222,   223,   223,   224,   224,   224,   224,   224,
     224,   225,   225,   225,   226,   226,   227,   227,   227,   228,
     228,   228,   229,   229,   230,   230,   231,   231,   231,   231,
     232,   232,   233,   233,   233,   234,   234,   235,   235,   235,
     236,   236,   237,   237,   238,   239,   239
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     3,     2,     2,     1,     4,     4,     7,     5,
       2,     0,     1,     1,     1,     0,     2,     1,     2,     4,
       0,     2,     3,     3,     4,     3,     1,     1,     1,     4,
       4,     2,     0,     1,     1,     2,     3,     1,     1,     1,
       3,     2,     1,     0,     3,     5,     6,     4,     2,     0,
       4,     3,     0,     1,     1,     2,     3,     1,     1,     1,
       4,     4,     0,     1,     1,     2,     3,     1,     1,     1,
       2,     3,     3,     1,     1,     4,     6,     2,     5,     7,
       2,     4,     2,     5,     7,     2,     2,     2,     2,     1,
       1,     3,     1,     3,     1,     3,     1,     4,     1,     3,
       1,     4,     3,     3,     3,     1,     1,     4,     3,     1,
       3,     2,     2,     3,     2,     3,     2,     1,     1,     1,
       3,     1,     3,     3,     4,     0,     2,     4,     0,     1,
       3,     1,     4,     3,     1,     1,     2,     1,     7,     6,
       8,     7,     7,     4,     3,     4,     2,     2,     2,     3,
       1,     3,     1,     0,     1,     3,     1,     0,     2,     3,
       1,     3,     1,     0,     2,     4,     1,     3,     1,     3,
       3,     3,     1,     4,     1,     3,     5,     2,     1,     3,
       1,     2,     1,     3,     3,     1,     3,     1,     3,     3,
       3,     3,     3,     3,     3,     1,     1,     1,     1,     3,
       3,     3,     1,     1,     1,     2,     1,     2,     1,     1,
       1,     1,     2,     3,     3,     3,     3,     3,     3,     3,
       5,     3,     2,     1,     3,     3,     3,     3,     3,     3,
       3,     1,     3,     3,     2,     3,     2,     3,     2,     3,
       3,     1,     0,     3,     1,     3,     1,     3,     3,     0,
       2,     2,     2,     1,     2,     4,     2,     1,     1,     1,
       3,     3,     3,     3,     3,     4,     4,     4,     2,     2,
       2,     1,     2,     1,     2,     1,     4,     3,     1,     3,
       1,     2,     0,     2,     0,     2,     3,     3,     0,     2,
       2,     2,     3,     2,     1,     1,     1,     3,     1,     3,
       1,     1,     1,     1,     1,     1,     1,     2,     2,     3,
       4,     3,     4,     3,     4,     3,     4,     1,     1,     1,
       1,     2,     2,     1,     1,     1,     3,     1,     4,     1,
       1,     1,     3,     3,     3,     3,     2,     3,     5,     3,
       3,     3,     1,     0,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     1,     3,     1,     1,     1,     1,     1,
       1,     1,     4,     3,     2,     4,     3,     4,     3,     2,
       4,     3,     6,     4,     4,     1,     4,     4,     4,     3,
       2,     3,     2,     2,     1,     2,     1,     1,     3,     2,
       1,     1,     1,     4,     4,     1,     1,     1,     1,     3,
       3,     3,     5,     1,     3,     4,     4,     4,     3,     3,
       3,     1,     3,     1,     2,     3,     2,     1,     3,     1,
       2,     1,     2,     1,     4,     1,     2,     3,     2,     1,
       3,     2,     1,     0,     1,     3,     1,     1,     3,     1,
       1,     2,     3,     4,     2,     5,     3,     2,     3,     1,
       3,     1,     2,     1,     2,     2,     3,     2,     1,     1,
       1,     1,     1,     1,     1,     1,     3,     3,     3,     3,
       3,     1,     3,     1,     1,     3,     1,     3,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     3,     1,     1,
       1,     1,     1,     3,     1,     1,     3,     1,     3,     1,
       1,     1,     1,     1,     0,     1,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint16 yydefact[] =
{
       0,     5,     0,     0,    11,     0,   353,     0,     0,     0,
       0,     0,   398,   395,   396,   397,   459,   474,   471,   476,
     403,   390,     0,     0,     0,     0,     0,   460,   461,   462,
     391,   284,   352,   355,   356,   357,   358,   360,   359,   361,
     375,   386,   392,   465,   473,   387,   478,   453,   464,   463,
       0,     0,     3,   185,   182,     0,   208,     0,     4,   504,
       1,     0,     0,   288,     0,     0,     0,   323,   329,   330,
       0,     0,     0,   331,   384,   325,     0,   327,   324,   453,
     364,   369,   389,   486,   495,   492,   497,     0,   488,   458,
     454,     0,   489,   482,     0,   359,     0,     0,   411,     0,
     465,   494,   483,     0,   499,     0,   455,   439,   440,     0,
       0,     2,     0,   486,   495,   492,   497,   490,   488,   489,
     482,   502,   491,   503,     0,     0,   385,   433,     0,   433,
       0,   181,   195,     0,     0,     0,     0,     0,   223,   207,
     209,   211,   210,     0,    10,    20,    12,    15,    15,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   432,     0,
     425,   429,     0,   336,   301,     0,     0,     0,     0,     0,
       0,     0,     0,   296,   295,   298,   302,   306,   305,   319,
     320,     0,     0,   350,   327,   465,   300,     0,   342,   296,
     295,     0,     0,   383,     0,   343,   466,   475,   472,   477,
     468,   469,     0,     0,     0,     0,   470,   467,     0,   399,
       0,     0,   400,     0,     0,   401,   457,   456,     0,     0,
     356,     0,     0,     0,     0,   441,   404,   285,   202,     0,
       0,   354,     0,   180,   196,   198,   197,   206,   211,     0,
     363,   368,     0,   366,   371,     0,     0,   434,   436,   437,
       0,   388,     0,     0,   190,   197,     0,   186,     0,   183,
       0,   184,     0,   212,     0,     0,     0,     0,     0,   231,
       0,   211,   222,     0,   189,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   301,     0,    15,
       0,     0,     0,     0,    43,    42,    17,    73,   253,     0,
      74,     0,   257,   258,   259,     0,   306,   305,   300,     0,
       0,   380,     0,     0,     0,   378,   506,     0,   289,   505,
     294,   291,   286,   290,   287,   377,   431,   426,     0,   373,
     428,   374,     0,     0,   308,   307,   317,   318,     0,   332,
     333,     0,     0,     0,   321,     0,   334,     0,     0,   337,
     322,     0,     0,     0,     0,   335,   376,   326,     0,   344,
     346,   348,     0,   496,   493,   498,   487,   409,   405,   408,
       0,   410,     0,   412,   406,   407,   442,     0,   451,   447,
     449,   409,     0,     0,     0,   212,     0,   174,     0,   195,
       0,     0,   211,     0,     0,     0,   205,     0,   362,   367,
     365,   370,     0,     0,   394,     0,     0,   393,   187,   193,
     192,   194,   225,   191,   224,   213,     0,   214,     0,   215,
       0,   217,     0,   218,     0,     0,   219,   216,     0,   221,
     464,   476,     0,     0,    21,     0,     0,    26,     0,    27,
      28,     0,    82,     0,    80,    90,    89,     0,   234,   241,
       0,   236,     0,   238,     0,   135,     0,     0,   134,   137,
      85,     0,   182,   148,     0,   146,   157,     0,   150,   147,
     282,     0,   152,   480,     0,   479,     0,   481,     0,     0,
     295,   300,    16,    48,    14,     0,    49,    13,    87,    86,
       0,     0,     7,    43,    18,    70,     0,     0,   271,     0,
       0,     0,   254,   282,   273,   275,   269,   256,     0,     0,
     484,     0,   268,     0,   485,     6,     0,     0,     0,   413,
     417,   379,   382,     0,   293,     0,   430,   427,     0,   311,
     340,   297,     0,   315,     0,   313,   339,     0,   349,     0,
     351,   299,     0,   309,   341,   328,     0,     0,   402,   452,
       0,     0,     0,   446,     0,   178,     0,     0,     0,   175,
       0,     0,   215,     0,   217,   199,   179,   200,   201,   435,
     438,   226,   227,   225,   228,   224,   229,     0,   230,     0,
     232,    22,    31,     0,    23,    32,     9,    15,     0,     0,
       0,    88,     0,   233,   500,   501,   244,   235,   237,     0,
       0,   136,     0,     0,     0,   154,   156,     0,   282,     0,
       0,   144,     0,   262,   300,     0,     0,   333,    49,    52,
       0,     0,    44,     0,     0,     0,    40,    71,    72,   240,
       0,   239,   166,   168,     0,     0,   172,   203,   204,   245,
     272,     0,     0,     0,   278,   280,   270,   274,   261,   260,
     299,   264,   304,   303,   263,   414,   421,     0,     0,   282,
     419,   423,   372,   416,   381,   292,   312,   316,   314,   338,
     310,   345,   347,   450,   448,   445,     0,   177,   188,     0,
     220,    24,    25,     0,    33,     0,    34,    37,    38,    39,
       0,    90,    81,   109,     0,     0,     0,   125,    96,    98,
     106,     0,     0,   105,     0,    75,     0,   132,   133,     0,
     119,   125,   145,     0,   162,   158,   160,     0,   143,   149,
     249,   283,   151,   265,   266,   267,     0,    47,    59,    53,
       0,    54,    57,    58,    52,    49,     0,     0,     0,    19,
       0,     0,     0,     0,     0,   255,   281,     0,     0,     0,
       0,   420,   418,   422,   415,   173,   176,    29,    30,    35,
       8,     0,     0,     0,   203,   204,     0,     0,     0,    78,
       0,   114,   112,     0,     0,     0,     0,   111,     0,     0,
       0,   243,     0,    83,   155,     0,   163,   164,     0,     0,
      49,    62,    51,    55,     0,    45,     0,     0,     0,     0,
       0,     0,   169,   204,   167,   170,   171,   276,   277,   279,
       0,    36,   125,     0,     0,   115,   128,   126,    95,   113,
       0,   104,   118,   117,   102,   110,   103,   108,     0,   121,
       0,   246,    76,    92,    94,   125,   159,   161,   250,   252,
     247,   251,   248,    46,     0,     0,    63,     0,    64,    67,
      68,    69,    56,    50,     0,     0,   139,     0,     0,   165,
     424,    79,     0,    97,   100,     0,   105,   101,     0,   129,
     131,   116,     0,   107,     0,     0,     0,    84,    60,    61,
      65,   138,     0,   141,   142,     0,   127,     0,   120,     0,
     122,   123,    91,    93,    66,   140,    99,   130,   124
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     5,    58,    59,   145,   486,   293,   276,   436,   437,
     685,   686,   687,   294,   494,   295,   622,   730,   731,   732,
     847,   848,   849,   296,   297,   447,   832,   833,   697,   698,
     863,   699,   700,   821,   711,   828,   829,   769,   868,   869,
     457,   458,   466,   470,   604,   605,   608,   715,   716,   717,
     631,   632,   633,   386,   230,   554,   231,   635,   388,    53,
     133,   233,   234,   636,   235,   255,   139,   237,   266,   267,
     268,   269,   298,   450,   593,   299,   721,   788,   789,   300,
     301,   302,   303,   502,   503,   504,   505,   643,   644,   611,
     111,    64,   153,   154,   321,   517,   189,   190,   175,   651,
     176,   177,   335,   178,   179,   337,   180,   181,   191,   358,
     359,   360,   182,   183,   378,    32,    33,    34,    35,    36,
      37,    38,    39,   152,   315,    76,    40,    41,    96,    97,
      98,   518,   519,   520,   659,   660,   661,   159,   160,   161,
     246,   247,   248,   109,   225,   379,   380,    42,   270,    43,
      56,    44,    45,    46,    47,   594,   101,   513,   477,   121,
     122,   104,   353,   596,   124,   148,   322
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -794
static const yytype_int16 yypact[] =
{
     576,  -794,  2089,  2180,    -8,   115,  -794,  2089,  2089,    54,
      81,    88,  -794,  -794,  -794,  -794,  -794,  -794,  -794,  -794,
    -794,  -794,  3612,  2879,  3042,  1761,  1974,  -794,  -794,  -794,
    -794,   147,  -794,  -794,   187,  -794,  1031,  -794,  1031,  -794,
    3042,   105,  -794,  -794,  -794,   140,  -794,   154,  -794,  -794,
     208,   908,  -794,  -794,  3928,   226,  -794,   127,  -794,   185,
    -794,   285,    23,  -794,   280,  2505,  2505,  -794,  -794,  -794,
    3612,  3129,  3261,  -794,  -794,  -794,  3300,  -794,   277,   274,
    -794,  -794,   105,   303,   321,   330,   339,  2600,   347,  -794,
    -794,   688,   360,   362,   397,  1031,   402,   482,  -794,   436,
     381,  -794,  -794,  2649,  -794,  2649,  -794,   301,   395,   396,
      54,  -794,   943,  -794,  -794,  -794,  -794,  -794,  -794,  -794,
    -794,  -794,  -794,  -794,  2695,  2741,   105,   462,  3042,   462,
    1880,  -794,  -794,   478,  3649,   490,   871,  1225,  -794,  -794,
    -794,  -794,  -794,   180,  -794,   409,  -794,  2938,  2938,   407,
    2089,   470,    46,  2368,    59,  2089,    54,  2505,   438,    26,
     427,  -794,    26,  -794,   205,   303,   321,   339,  1272,   347,
     360,   362,   445,   447,   461,   481,  -794,   205,   205,  3612,
    -794,   500,   497,  -794,  3612,   489,   394,  1454,  -794,  -794,
    -794,    15,  2089,  -794,  3612,   462,  -794,  -794,  -794,  -794,
    -794,  -794,   483,   505,   509,   515,  -794,  -794,  2089,  -794,
    2551,  2089,  -794,  2089,   180,  -794,  -794,  -794,  2089,   493,
    -794,   527,  2233,  2325,  2089,   548,  -794,  -794,  -794,   610,
     551,  -794,   545,  -794,  -794,  3756,  3668,  -794,   226,  2879,
    -794,  -794,  2879,  -794,  -794,   265,   543,   568,  -794,   606,
     608,   105,   558,  1543,  -794,  3759,  1083,  -794,  1083,  -794,
    1083,  -794,   596,  -794,   537,  1577,   542,   570,   575,  -794,
     586,   612,  -794,   600,  -794,  3968,   649,  1315,    72,   487,
     572,   755,   176,  1464,    66,  1917,  1977,   951,  3173,  2938,
     150,    58,  1099,   598,   640,  -794,   647,  -794,  -794,    22,
    -794,   155,  -794,  3612,  -794,   136,   951,   951,  3085,    26,
     827,  -794,  2089,  2089,   660,  -794,  -794,    70,  -794,  -794,
    -794,  -794,  -794,  -794,  -794,  -794,   280,  -794,  2089,  -794,
    2787,  -794,   120,  3339,  -794,  -794,  3612,  -794,  3378,  -794,
    -794,  1880,  3417,  3456,  -794,  3378,  -794,  3378,   180,  -794,
    -794,  3378,   656,  3495,  3378,  -794,  -794,  -794,   620,   654,
    -794,   606,   675,  -794,  -794,  -794,  -794,  -794,  -794,  -794,
     664,  -794,   381,  -794,  -794,  -794,  -794,    54,   663,   673,
    -794,   698,  2325,   180,  1543,   695,   694,   551,   697,   701,
    1808,   627,    29,  1880,  1880,  1880,  -794,  1880,  -794,  -794,
    -794,  -794,   330,   708,  -794,   462,  2089,  -794,  -794,  -794,
    3928,  -794,  3928,  -794,  3928,  -794,  1880,  -794,  1880,  -794,
    1880,  -794,  1880,  -794,  1880,   180,  -794,  -794,  1880,  -794,
     212,   704,   446,   710,  -794,   429,   632,  -794,   715,  -794,
    -794,    31,  -794,   720,  3696,    78,  -794,   552,  -794,  -794,
     670,  -794,   670,  -794,   670,  -794,   336,   145,  -794,   750,
    -794,   729,  3793,  -794,  2456,  -794,   739,   734,  3808,  -794,
     777,   742,  3808,  -794,  1122,  -794,  3378,  -794,   741,  3534,
     743,  3217,  -794,  -794,  -794,   429,   241,  -794,  -794,  -794,
     985,   985,  -794,    40,  -794,  2999,  1993,   985,  -794,  2089,
    1880,  2833,  -794,   777,   754,  -794,  -794,  -794,  3378,  3378,
    -794,  3573,  -794,  3378,  -794,  -794,   827,    96,    26,   744,
    -794,  -794,  -794,  2089,  -794,  2089,  -794,  -794,  3612,  -794,
    -794,  -794,  3612,  -794,  3612,  -794,  -794,   749,  -794,   489,
    -794,  -794,  3612,  -794,  -794,  -794,   462,  3378,  -794,   280,
    2089,  2325,  2279,   673,   668,  -794,   639,  2136,   680,  -794,
    1880,  1359,   752,  1359,   766,  -794,  -794,  -794,  -794,  -794,
    -794,  -794,  -794,  3759,  -794,  3759,  -794,   753,  -794,   612,
    -794,  -794,  -794,  3992,  -794,  1033,  -794,  2938,   104,  1687,
    1880,  -794,   867,   770,  -794,  -794,  -794,   770,   770,  2117,
     985,  -794,   104,  1687,   765,   774,  -794,   263,   777,   354,
     761,  -794,   354,  -794,   530,  3612,  3612,  3612,   309,   183,
     779,   429,  -794,   371,   802,  2999,  -794,  -794,  -794,  -794,
     180,  -794,  -794,  -794,   787,   785,  -794,  3836,  3712,  -794,
    -794,   136,    54,   216,  -794,   791,  -794,  -794,  -794,  -794,
     205,  -794,  -794,   530,  -794,  -794,  -794,  2833,  2089,   777,
     798,  -794,  -794,  3378,  -794,  -794,  -794,  -794,  -794,  -794,
    -794,  -794,  -794,  -794,  -794,  -794,   943,  -794,  -794,   790,
    -794,  -794,  -794,   793,  -794,   794,   792,  -794,  -794,  -794,
      26,  -794,   614,  -794,   180,  3928,  1168,    47,  -794,  -794,
    3851,   139,  3740,  3615,   783,   838,   670,  -794,  -794,   727,
    -794,   839,  -794,  1880,  -794,   810,  -794,   712,  -794,  3928,
    -794,  -794,  3928,  -794,  -794,  -794,   429,  -794,   821,  -794,
     820,   823,  -794,  -794,   183,   141,   985,   982,   985,   647,
    1233,  3947,  3947,  3947,  3947,  -794,   280,  2089,  2833,  2649,
     350,  -794,  -794,  -794,  -794,  -794,  -794,  -794,  -794,  2371,
    -794,  1687,  1387,   139,  3928,  3928,   825,   269,  1687,  -794,
    3928,  -794,  -794,   848,  3879,  3879,  3928,  -794,  3879,   771,
     985,  -794,  1687,  -794,  -794,   263,  -794,  -794,  2411,   100,
     141,  1076,  -794,  1164,   831,  -794,   846,   985,  2117,   847,
     851,  3894,  -794,  3913,  -794,  -794,  -794,  -794,  -794,  -794,
    2089,  -794,    47,  1637,  3879,   828,   354,  -794,  -794,  -794,
    3928,  -794,  -794,  -794,  -794,  -794,  -794,  -794,   149,  -794,
     297,  -794,   841,  -794,   862,   839,  -794,   180,  -794,  -794,
    -794,  -794,  -794,  -794,   853,   227,  -794,   855,   852,  -794,
    -794,  -794,  -794,  -794,  2117,   870,  -794,  2117,  2117,  -794,
    -794,  -794,  1376,  -794,  -794,   863,  2021,  -794,   860,   866,
    -794,  -794,   985,  -794,  2421,   985,  2117,  -794,  -794,  -794,
    1298,  -794,  2117,  -794,  -794,  1771,  -794,   354,  -794,  1880,
    -794,  -794,  -794,  -794,  -794,  -794,  -794,  -794,  -794
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -794,  -794,  -794,  -794,  -794,  -407,  -145,  -794,  -794,   340,
    -794,  -794,   170,  -794,   437,   441,  -597,   204,  -794,   146,
    -794,  -794,    65,   323,   451,  -526,  -794,    75,   191,  -586,
    -794,  -793,  -794,  -558,   171,  -794,    82,  -686,  -794,  -794,
    -794,   355,  -794,  -794,  -794,  -794,  -794,  -794,   173,   179,
    -500,   167,   126,    95,  1366,  -614,   294,     1,  -794,   -50,
     591,  -104,  -118,  -653,   392,   219,  -188,   903,   -49,  -794,
    -794,   554,  -794,   327,   -54,  -730,  -794,  -794,  -794,  -148,
    -794,   689,   700,  -292,  -794,  -794,   486,   329,   244,  -484,
    -794,  -101,  -794,  -794,  -794,   -15,   -60,   -64,   -62,  -794,
     491,  -124,    87,  -117,     8,   131,   842,  -794,  -794,  -794,
    -794,   452,  -794,   658,   161,   -27,   -95,   -91,  -794,  -794,
    -794,    21,    67,  -794,  -794,  -794,  -794,    13,   990,  -794,
     805,   506,  -794,   364,  -794,  -794,   368,   -51,  -794,   711,
     901,  -794,   626,  -794,  -794,   661,   494,  1589,   -19,    -3,
     769,   772,   -63,  -177,  1374,   203,  -794,  -794,    25,  -794,
    1015,  -336,    57,   346,     7,  -794,  -119
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -476
static const yytype_int16 yytable[] =
{
      55,   132,   135,   309,    52,   320,    99,   174,   219,   227,
     221,   173,   220,   507,   220,   162,   740,   710,   264,   646,
     864,   727,   100,   306,   306,   783,   254,   316,   582,   306,
     307,   307,   586,   273,   150,   324,   307,    82,   158,   158,
     329,   -41,   763,   331,    80,   125,    95,   396,    55,   830,
     102,   141,    99,   126,    57,   326,   172,   188,   313,   488,
     316,   102,   692,   102,   250,   496,   250,   463,   185,   767,
     354,   524,   428,   445,   355,   143,   709,   497,   618,   -77,
     762,   151,   105,   304,   304,   305,   305,   489,   205,   304,
      81,   305,   896,   123,   768,   123,   319,   656,   -41,   707,
     587,   316,   210,   290,   314,   691,   327,   446,    80,   238,
     -41,   264,   525,   232,   595,    60,   595,   323,   595,   464,
     102,   823,   823,    63,   718,   823,   861,   141,   144,   319,
     158,   141,   362,   271,   141,   264,   -77,   498,   795,   446,
     274,   251,   830,   657,   482,   240,   243,   658,   -77,   877,
      65,   483,   123,    74,    81,   202,   498,    66,   841,   204,
     110,   823,    48,    31,   306,   306,    49,   871,    61,    62,
     319,   307,   307,   114,   127,   752,   336,   455,   499,   389,
     391,   484,   818,   501,   128,    48,    94,   107,   599,    49,
     515,   241,   244,   843,   619,   336,   710,   499,   500,   773,
     600,   163,   501,   408,   872,   620,   409,   193,   411,    16,
     413,   372,   439,    16,   735,   485,    16,   824,   728,   873,
     826,   333,    54,   129,   480,   304,   392,   305,   173,   456,
     112,   243,   141,   141,   342,   343,   456,   531,   729,   114,
      27,    28,    29,   116,    27,    28,    29,    27,    28,    29,
     392,   130,   141,    55,   147,    55,   867,    55,   747,   165,
     398,   166,   141,   400,   714,   332,   264,  -474,  -474,    99,
     134,   748,   143,   172,    55,   403,   549,   244,   443,   169,
      55,  -474,    55,    55,   461,   185,   467,   471,   170,   565,
     566,   567,   149,   568,   619,   155,  -163,   165,   856,   171,
     572,   402,   574,   158,    48,   620,   399,   621,    49,   401,
     344,   311,   571,   403,  -163,   350,   325,   169,   576,   790,
     577,   194,   816,   530,   580,   357,   170,  -163,  -163,  -163,
     536,   236,   537,   514,   389,   558,   540,   171,   141,   544,
     874,   336,   250,   195,   333,   539,   222,   628,   223,   745,
     336,   336,   497,   356,   881,   265,   224,   883,   884,   196,
     606,   336,   619,   342,   343,   774,   775,   778,   165,   367,
     595,   306,   369,   620,   370,   726,   893,   197,   307,   373,
     555,   392,   895,   376,   403,   381,   198,   141,   169,    48,
     141,   141,   141,    49,   141,   199,   641,   170,   597,   662,
     598,   810,   736,   201,    16,   748,   645,   141,   171,   141,
     220,   141,   704,   141,   613,   141,   206,   141,   207,   141,
     529,   141,   579,   218,   456,   141,   704,   814,   114,   533,
     535,   304,   116,   305,   506,    27,    28,    29,   194,   512,
     543,   141,   690,   572,   591,   574,   648,   649,   390,   396,
     211,   654,   208,   209,   332,   226,   679,   211,   212,   141,
     484,   141,   275,   306,    48,   141,   352,   344,    49,   141,
     307,   205,   265,   521,   522,   410,   310,   412,   165,   414,
     166,   312,   402,   362,   167,   330,   705,   328,   448,   526,
     476,   216,   217,   238,   403,    16,   444,   141,   169,    18,
     338,   306,   462,   339,   468,   472,   514,   170,   307,   508,
     509,   411,   772,   413,   396,   245,   449,   340,   171,  -242,
     439,  -242,   688,   304,   341,   305,    27,    28,    29,   213,
     778,   351,   672,   256,   257,  -242,   336,   214,   215,  -242,
     336,   746,   336,   363,   347,   260,   261,  -242,  -242,   374,
     336,   677,   348,   349,   141,   345,   346,   141,   238,  -242,
     238,   304,   645,   305,   114,   364,   220,   570,   116,   365,
     141,   760,   141,   451,   194,   366,   396,     1,   264,     2,
       3,     4,   819,   375,   704,    16,   141,   141,   825,   205,
     332,   704,   416,   417,   590,   382,   238,   420,   421,   394,
     141,   449,   393,   557,  -242,   704,  -242,   452,   454,   784,
     506,   228,   512,   404,   851,   666,    27,    28,    29,   667,
    -242,   668,   424,   405,  -242,   422,   423,   555,   407,   670,
     425,   426,  -242,  -242,   141,   141,   704,   573,   383,   575,
     839,   216,   427,    16,  -242,    48,   408,    16,  -473,    49,
     406,    50,   415,   645,   809,   428,   761,   220,   220,   429,
     640,   262,   441,   384,   306,    89,   385,   137,   492,   840,
     842,   307,   523,   238,    27,    28,    29,   232,    27,    28,
      29,   138,   563,   564,   664,   541,   665,   583,   584,   591,
     545,   555,   141,   392,   256,   678,   688,   141,   493,   141,
     141,    16,   113,   851,   114,   495,   591,   333,   704,   546,
     141,   673,   550,   675,   787,   638,   141,   547,   473,   141,
     548,    16,   118,   202,   304,   203,   305,   204,   551,   676,
     592,   119,    27,    28,    29,   563,   421,   677,   141,   141,
     141,   141,   475,   552,   264,    16,   723,   724,   725,  -181,
     559,   560,    27,    28,    29,  -187,   453,  -463,   141,   677,
      16,   141,   141,   786,   200,   141,   581,   141,   585,   782,
     891,   141,   141,   141,   588,   141,    27,    28,    29,   141,
     573,   601,   575,   602,   449,   898,   607,  -242,   609,  -242,
     610,    27,    28,    29,    78,   238,   612,   615,   238,   617,
     141,   501,   663,  -242,    16,   669,  -183,  -242,   703,   680,
     238,   141,   389,   391,   865,  -242,  -242,   141,   638,   751,
    -184,   712,   703,   142,   456,   706,   146,  -242,   719,   713,
     720,   722,   734,   738,   787,    27,    28,    29,   741,   742,
     749,   827,    78,   186,   186,   657,   756,   759,    78,   757,
     758,   238,   779,   780,   238,   238,   164,    68,    69,   392,
      16,   767,    17,   141,    75,   785,    19,   802,   804,   805,
     806,   141,   228,   238,   791,   187,   792,    70,   793,   238,
      71,   815,   141,   202,    72,   516,   141,   853,   637,   854,
     857,    27,    28,    29,   858,   236,   875,  -475,    73,   249,
      16,   249,   202,   142,    16,   876,    48,   880,   807,   878,
      49,   879,    75,   882,   765,   265,   886,   885,    75,   308,
     308,   887,   262,   682,   253,   308,    89,   263,   137,   811,
     625,    27,    28,    29,   626,    27,    28,    29,   794,   852,
      78,    16,   138,    48,   228,   894,   627,    49,   739,    50,
     892,    78,   812,   835,   888,   708,    78,   140,   836,    78,
     803,   803,   803,   803,   131,   837,    78,   361,   859,   890,
     755,   860,    27,    28,    29,   556,    16,   478,    48,   578,
     703,   702,    49,   113,    50,   114,   750,   703,   479,   116,
     647,   637,   808,   765,   765,   702,   229,   765,   671,   473,
     137,   703,   652,   118,   142,   142,   538,    27,    28,    29,
      75,   474,   119,   797,   138,    16,   108,   638,    16,   371,
     638,    75,   655,   475,   142,   798,    75,   754,   753,    75,
     252,   569,   866,   765,   142,   456,    75,   140,   456,   765,
     103,   527,     0,   553,   438,   674,    27,    28,    29,    27,
      28,    29,   781,     0,   459,     0,     0,     0,     0,   487,
     481,   308,     0,   113,   491,   114,    16,   115,    17,   116,
      18,     0,    19,   638,     0,    78,   638,   638,   683,   117,
      78,   390,   186,   118,     0,     0,   432,   764,   684,     0,
       0,    91,   119,     0,     0,   638,     0,    27,    28,    29,
       0,   638,     0,   120,   703,    78,     0,     0,    78,    16,
     186,    17,     0,     0,    78,    78,    16,   186,    48,   186,
       0,   844,    49,   186,    50,    78,   186,     0,     0,   845,
       0,   846,    16,   637,   637,   637,   637,     0,   140,   140,
      27,    28,    29,     0,     0,    75,     0,    27,    28,    29,
      75,     0,   456,   702,     0,    16,     0,   202,   140,   142,
     702,   204,   490,    27,    28,    29,   764,   764,   140,   228,
     764,     0,     0,     0,   702,    75,     0,   249,    75,   142,
       0,   142,     0,   142,    75,    75,    27,    28,    29,     0,
     637,     0,     0,   637,     0,    75,   383,    16,     0,   728,
       0,    16,   766,    48,   487,   702,   764,    49,     0,    50,
       0,     0,   764,   142,     0,     0,     0,   456,     0,   262,
       0,   384,     0,    89,   263,   137,   228,     0,    27,    28,
      29,   142,    27,    28,    29,     0,     0,   142,     0,   138,
       0,   142,     0,     0,     0,     0,   637,     0,   614,   637,
     637,    78,     0,    78,   487,     0,     0,     0,    16,     0,
      48,     0,   623,   624,    49,     0,    16,   308,   637,   639,
       0,     0,     0,   334,   637,     0,     0,   702,   253,     0,
     614,   614,   137,   653,   272,   614,     0,     0,   186,    27,
      28,    29,     0,   140,   801,     0,   138,    27,    28,    29,
      78,    67,    68,    69,    78,    16,    78,    17,     0,     0,
       0,    19,     0,   140,    78,   140,   442,   140,   361,   186,
       0,    75,    70,    75,     0,    71,   142,     0,   200,    72,
       0,    16,     0,    17,     0,     0,    27,    28,    29,     0,
       0,     0,   142,    73,   142,     0,     0,   140,    16,     0,
      48,   845,   438,     0,    49,     0,    50,     0,     0,   308,
     228,     0,    27,    28,    29,   140,     0,     0,    51,     0,
      75,   140,   459,     0,    75,   140,    75,   228,     0,    27,
      28,    29,     0,     0,    75,     0,     0,    78,    78,    78,
     487,   733,    16,     0,    48,   737,    79,   308,    49,     0,
      50,     0,     0,     0,   383,     0,   142,   142,     0,    16,
     766,    48,   253,     0,     0,    49,   137,    50,     0,     0,
      16,     0,     0,    27,    28,    29,     0,   262,     0,   384,
     138,    89,   385,   137,     0,   186,     0,     0,     0,     0,
      27,    28,    29,     0,    79,    79,    79,   138,   813,     0,
      79,    27,    28,    29,     0,   334,     0,    75,    75,    75,
     140,     0,     0,     0,     0,   460,     0,     0,     0,   142,
       0,   142,   142,     0,     0,     0,   140,     0,   140,     0,
       0,     0,     0,    67,    68,    69,     0,    16,   142,    17,
       0,   142,     0,    19,     0,   487,     0,    16,     0,    48,
       0,     0,     0,    49,    70,    50,   733,    71,   796,   799,
     800,    72,     0,     0,     0,     0,     0,    51,    27,    28,
      29,    79,    79,     0,     0,    73,     0,    79,    27,    28,
      29,     0,     0,   142,   142,     0,   817,     0,     0,   142,
     140,   140,    79,     0,   228,   142,     0,     0,     0,     0,
       0,   831,   834,    79,     0,     0,     0,     0,    79,     0,
     308,    79,     0,   850,     0,   733,     0,     0,    79,   855,
       0,   383,   142,     0,     0,     0,    16,     0,    48,     0,
       0,     0,    49,     0,    50,   870,     0,     0,     0,     0,
       0,     0,     0,     0,   262,   387,   384,     0,    89,   263,
     137,     0,     0,   140,     0,   140,   140,    27,    28,    29,
      16,    77,    48,     0,   138,     0,    49,     0,     0,   387,
       0,     0,   140,     0,     0,   140,     0,     0,   397,     0,
     136,     0,   418,   419,   137,   142,     0,     0,   693,     0,
       0,    27,    28,    29,   831,     0,     0,   834,   138,   440,
       0,     0,   850,     0,     0,     0,   897,     0,     0,    77,
     184,   184,    79,    79,     0,    77,     0,   140,   140,     0,
      16,     0,   430,   140,     0,     0,    49,    79,    50,   140,
       0,     0,    79,     0,    79,     0,     0,     0,   693,   695,
     862,     0,     0,     0,   137,     0,     0,     0,     0,     0,
       0,    27,    28,    29,     0,     0,   140,    79,   138,     0,
      79,     0,    79,     0,     0,   694,    79,    79,     0,    79,
      16,    79,   430,     0,     0,    79,    49,    79,    79,     0,
       0,     0,     0,     0,     0,     0,   184,   184,     0,   695,
     696,     0,   184,     0,   137,     0,     0,     0,     0,     0,
     387,    27,    28,    29,     0,     0,     0,   184,   138,     0,
       0,     0,     6,     0,     0,     0,     0,     7,    77,   140,
       0,     8,   693,    77,     0,     9,   184,     0,     0,     0,
       0,     0,     0,    77,    10,     0,     0,    11,    12,     0,
      13,    14,    15,    83,    16,    84,    17,    85,    18,    86,
      19,    20,    21,     0,    16,     0,   430,    22,     0,    87,
      49,    24,     0,    88,    25,     0,    89,    90,    26,     0,
       0,    91,    92,   695,   696,    27,    28,    29,   137,     0,
       0,     0,    30,    93,     0,    27,    28,    29,     0,     0,
       0,    16,   138,    48,     0,     0,     0,    49,     0,     0,
      79,     0,     0,    79,     0,    79,     0,     0,     0,   397,
       0,   136,   634,   561,   562,   137,     0,     0,     0,    79,
       0,     0,    27,    28,    29,     0,     0,   184,   184,   138,
       0,   228,    79,    79,     0,    79,     0,    79,     0,     0,
      79,     0,    77,     0,     0,     0,     0,    77,     0,   184,
       0,     0,    79,     0,     0,     0,    79,     0,    79,     0,
       0,     0,     0,    16,     0,    48,    79,     0,   465,    49,
       0,    79,   184,     0,     0,    77,     0,   184,     0,     0,
       0,   184,   184,   253,   184,     0,   184,   137,     0,     0,
     184,     0,   184,   184,    27,    28,    29,     0,     0,     0,
      16,   138,    48,     0,     0,   701,    49,   440,    50,   689,
       0,    79,     0,     0,     0,   634,     0,     0,     0,   701,
      51,     0,     0,     0,     0,     6,     0,     0,   469,     0,
       7,    27,    28,    29,     8,     0,     0,     0,     9,    79,
      79,    79,     0,     0,   629,     0,     0,    10,     0,    79,
      11,    12,     0,    13,    14,    15,     0,    16,     0,    17,
      16,    18,    48,    19,    20,    21,    49,     0,    50,     0,
      22,   630,    23,     0,    24,     0,    16,    25,    48,     0,
      51,    26,    49,   106,    50,     0,     0,    79,    27,    28,
      29,    27,    28,    29,     0,    30,   229,     0,     0,     0,
     137,     0,     0,     0,    16,   114,    48,    27,    28,    29,
      49,     0,   387,     0,   138,   184,   771,     0,    77,   777,
      77,     0,     0,   776,   253,  -182,     0,     0,   137,     0,
       0,   773,     0,     0,   184,    27,    28,    29,     0,     0,
       6,     0,   138,     0,     0,     7,     0,   184,   184,     8,
     184,     0,   184,     9,     0,   184,     0,   634,   634,   634,
     634,     0,    10,     0,     0,    11,    12,   184,    13,    14,
      15,   184,    16,   184,    17,     0,    18,   701,    19,    20,
      21,   184,     0,   689,   701,    22,   184,    23,     0,    24,
     822,   822,    25,     0,   822,   630,    26,     0,   701,     0,
      16,     0,    48,    27,    28,    29,    49,     0,    50,     0,
      30,     0,    79,     0,   634,     0,     0,   634,     0,    16,
     229,    48,     0,     0,   137,    49,   184,     0,     0,   701,
     822,    27,    28,    29,     0,     0,     0,   397,   138,   136,
       0,   561,   419,   137,     0,     0,     0,     0,     0,     0,
      27,    28,    29,     0,    77,    77,    77,   138,     0,     0,
       0,     0,     0,    16,   184,    48,     0,     0,     0,    49,
     634,    50,     0,   634,   634,     0,     0,     0,   387,     0,
       0,     0,   777,    51,     6,     0,     0,     0,     0,     7,
     387,     0,   634,     8,    27,    28,    29,     9,   634,     0,
       0,   701,   184,     0,     0,     0,    10,     0,     0,    11,
      12,     0,    13,    14,    15,     0,    16,     0,    17,     0,
      18,     0,    19,    20,    21,     0,     0,     0,     0,    22,
       6,    23,     0,    24,     0,     7,    25,     0,     0,     8,
      26,     0,  -444,     9,     0,     0,     0,    27,    28,    29,
       0,     0,    10,     0,    30,    11,    12,     0,    13,    14,
      15,     0,    16,     0,    17,     0,    18,     0,    19,    20,
      21,     0,     0,     0,     0,    22,     6,    23,     0,    24,
       0,     7,    25,     0,     0,     8,    26,     0,  -443,   377,
       0,     0,     0,    27,    28,    29,     0,     0,    10,     0,
      30,    11,    12,     0,    13,    14,    15,     0,    16,     0,
      17,     0,    18,     0,    19,    20,    21,     0,     0,   316,
       0,    22,     0,    23,     0,    24,     0,   184,    25,     0,
       0,     0,    26,     0,   279,   280,   281,     0,     0,    27,
      28,    29,     0,     0,     0,     0,    30,   287,    68,    69,
       0,    16,     0,    17,    16,     0,    17,    19,    18,   317,
      19,     0,   316,     0,     0,     0,   187,     0,    70,     0,
       0,   288,   228,     0,   432,    72,   318,   279,   280,   281,
       0,     0,    27,    28,    29,    27,    28,    29,   319,    73,
     287,    68,    69,     0,    16,     0,    17,     0,     0,   383,
      19,     0,     0,     0,    16,     0,    48,   228,     0,   187,
      49,    70,     0,     0,   288,     0,     0,     0,    72,   838,
       0,     0,     0,   889,   253,    27,    28,    29,   137,     0,
       0,   319,    73,     0,     0,    27,    28,    29,     0,    16,
       0,    48,   138,     0,     0,    49,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   253,
       0,     7,  -153,   137,     0,     8,     0,     0,     0,   156,
      27,    28,    29,     0,     0,     0,     0,   138,    10,     0,
       0,    11,    12,     0,    13,    14,    15,     0,    16,     0,
      17,     0,    18,     0,    19,    20,    21,     0,     0,     0,
       0,    22,     0,    23,     0,    24,     0,     7,    25,     0,
       0,     8,    26,   157,     0,     9,     0,     0,     0,    27,
      28,    29,     0,     0,    10,     0,    30,    11,    12,     0,
      13,    14,    15,     0,    16,     0,    17,     0,    18,     0,
      19,    20,    21,     0,     0,     0,     0,    22,     0,   242,
       0,    24,     0,     0,    25,     0,     7,   368,    26,     0,
       8,     0,     0,     0,     9,    27,    28,    29,     0,     0,
       0,     0,    30,    10,     0,     0,    11,    12,     0,    13,
      14,    15,     0,    16,     0,    17,     0,    18,     0,    19,
      20,    21,     0,     0,     0,     0,    22,     0,     0,     0,
      24,     0,     0,    25,     0,     7,   200,    26,     0,     8,
       0,     0,     0,     9,    27,    28,    29,     0,     0,     0,
       0,    30,    10,     0,     0,    11,    12,     0,    13,    14,
      15,     0,    16,     0,    17,     0,    18,     0,    19,    20,
      21,     0,     0,     0,     0,    22,     0,    23,     0,    24,
       0,     7,    25,     0,     0,     8,    26,     0,     0,     9,
       0,     0,     0,    27,    28,    29,     0,     0,    10,     0,
      30,    11,    12,     0,    13,    14,    15,     0,    16,     0,
      17,     0,    18,     0,    19,    20,    21,     0,     0,     0,
       0,    22,     0,   239,     0,    24,     0,     7,    25,     0,
       0,     8,    26,     0,     0,     9,     0,     0,     0,    27,
      28,    29,     0,     0,    10,     0,    30,    11,    12,     0,
      13,    14,    15,     0,    16,     0,    17,     0,    18,     0,
      19,    20,    21,     0,     0,     0,     0,    22,     0,   242,
       0,    24,     0,     7,    25,     0,     0,     8,    26,     0,
       0,   156,     0,     0,     0,    27,    28,    29,     0,     0,
      10,     0,    30,    11,    12,     0,    13,    14,    15,     0,
      16,     0,    17,     0,    18,     0,    19,    20,    21,     0,
       0,     0,     0,    22,     0,    23,     0,    24,     0,     7,
      25,     0,     0,     8,    26,     0,     0,   642,     0,     0,
       0,    27,    28,    29,     0,     0,    10,     0,    30,    11,
      12,     0,    13,    14,    15,     0,    16,     0,    17,     0,
      18,     0,    19,    20,    21,     0,     0,     0,     0,    22,
       0,    23,     0,    24,     0,     7,    25,     0,     0,     8,
      26,     0,     0,     9,     0,     0,     0,    27,    28,    29,
       0,     0,    10,     0,    30,    11,    12,     0,    13,    14,
      15,     0,    16,     0,    17,     0,    18,     0,    19,    20,
      21,     0,     0,     0,     0,    22,     0,     0,     0,    24,
       0,     0,    25,     0,     0,     0,    26,     0,     0,     0,
       0,     0,     0,    27,    28,    29,   277,   278,     0,     0,
      30,     0,     0,     0,   279,   280,   281,   282,   283,   284,
       0,     0,   285,   286,     0,     0,     0,   287,    68,    69,
       0,    16,     0,    17,     0,     0,     0,    19,     0,     0,
       0,     0,     0,     0,     0,     0,   187,     0,    70,     0,
       0,   288,     0,     0,     0,    72,   289,     0,     0,     0,
       0,   290,    27,    28,    29,   291,   292,   277,   278,    73,
       0,     0,     0,     0,     0,   279,   280,   281,   282,   283,
     284,     0,     0,   285,   286,     0,     0,     0,   287,    68,
      69,     0,    16,     0,    17,     0,     0,     0,    19,     0,
       0,     0,     0,     0,     0,     0,     0,   187,     0,    70,
       0,     0,   288,     0,     0,     0,    72,     0,     0,     0,
       0,     0,     0,    27,    28,    29,   291,   292,     0,    12,
      73,    13,    14,    15,     0,    16,     0,    17,     0,    18,
       0,    19,    20,    21,     0,     0,     0,     0,     0,     0,
       0,     0,    24,     0,     0,    25,     0,     0,     0,    26,
       0,     0,     0,     0,     0,     0,    27,    28,    29,     0,
       0,     0,     0,    30,    67,    68,    69,   113,    16,   114,
      17,     0,     0,   116,    19,     0,     0,     0,  -246,   194,
       0,     0,     0,   510,     0,    70,     0,   118,    71,     0,
    -246,     0,    72,     0,     0,   474,   119,     0,     0,    27,
      28,    29,     0,     0,     0,     0,    73,   511,   164,    68,
      69,   165,    16,   166,    17,     0,     0,   167,    19,     0,
       0,     0,     0,     0,     0,     0,     0,   168,     0,    70,
       0,   169,    71,     0,    89,    90,    72,     0,     0,     0,
     170,     0,     0,    27,    28,    29,     0,     0,     0,     0,
      73,   171,   287,    68,    69,   165,    16,   166,    17,     0,
       0,   167,    19,     0,     0,     0,     0,     0,     0,     0,
       0,   168,     0,    70,     0,   169,   288,     0,    89,    90,
      72,     0,     0,     0,   170,     0,     0,    27,    28,    29,
       0,     0,     0,     0,    73,   171,    67,    68,    69,   113,
      16,   114,    17,     0,     0,   116,    19,     0,     0,     0,
       0,   194,     0,     0,     0,   510,     0,    70,     0,   118,
      71,     0,     0,     0,    72,     0,     0,   474,   119,     0,
       0,    27,    28,    29,     0,     0,     0,     0,    73,   511,
     164,    68,    69,     0,    16,     0,    17,     0,     0,     0,
      19,     0,     0,     0,     0,     0,     0,     0,     0,   187,
       0,    70,     0,     0,    71,     0,     0,     0,    72,     0,
     106,     0,     0,     0,     0,    27,    28,    29,     0,    67,
      68,    69,    73,    16,     0,    17,     0,     0,     0,    19,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      70,   192,     0,    71,     0,     0,     0,    72,     0,     0,
       0,     0,     0,     0,    27,    28,    29,     0,    67,    68,
      69,    73,    16,     0,    17,     0,     0,     0,    19,     0,
       0,     0,     0,     0,     0,     0,     0,   528,     0,    70,
       0,     0,    71,     0,     0,     0,    72,     0,     0,     0,
       0,     0,     0,    27,    28,    29,     0,   164,    68,    69,
      73,    16,     0,    17,     0,     0,     0,    19,     0,     0,
       0,     0,     0,     0,     0,     0,   187,     0,    70,     0,
       0,    71,     0,     0,     0,    72,     0,     0,     0,     0,
       0,     0,    27,    28,    29,     0,    67,    68,    69,    73,
      16,     0,    17,     0,     0,     0,    19,     0,     0,     0,
       0,     0,     0,     0,     0,   532,     0,    70,     0,     0,
      71,     0,     0,     0,    72,     0,     0,     0,     0,     0,
       0,    27,    28,    29,     0,    67,    68,    69,    73,    16,
       0,    17,     0,     0,     0,    19,     0,     0,     0,     0,
       0,     0,     0,     0,   534,     0,    70,     0,     0,    71,
       0,     0,     0,    72,     0,     0,     0,     0,     0,     0,
      27,    28,    29,     0,    67,    68,    69,    73,    16,     0,
      17,     0,     0,     0,    19,     0,     0,     0,     0,     0,
       0,     0,     0,   542,     0,    70,     0,     0,    71,     0,
       0,     0,    72,     0,     0,     0,     0,     0,     0,    27,
      28,    29,     0,    67,    68,    69,    73,    16,     0,    17,
       0,     0,     0,    19,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    70,     0,     0,    71,     0,     0,
     616,    72,     0,     0,     0,     0,     0,     0,    27,    28,
      29,     0,   650,    68,    69,    73,    16,     0,    17,     0,
       0,     0,    19,     0,     0,     0,     0,     0,     0,     0,
       0,   187,     0,    70,     0,     0,    71,     0,     0,     0,
      72,     0,     0,     0,     0,     0,     0,    27,    28,    29,
       0,    67,    68,    69,    73,    16,     0,    17,    16,   114,
      48,    19,     0,     0,    49,     0,     0,     0,     0,     0,
       0,     0,    70,     0,     0,    71,     0,   776,   253,    72,
       0,     0,   137,     0,     0,   773,    27,    28,    29,    27,
      28,    29,    16,    73,    48,     0,   138,     0,    49,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    16,   136,    48,   258,   259,   137,    49,     0,     0,
       0,     0,     0,    27,    28,    29,     0,     0,     0,   397,
     138,   136,  -182,     0,     0,   137,     0,     0,     0,    16,
       0,    48,    27,    28,    29,    49,     0,     0,   589,   138,
       0,     0,     0,     0,     0,    16,     0,    48,     0,   136,
    -182,    49,     0,   137,     0,     0,     0,     0,     0,     0,
      27,    28,    29,   744,     0,   136,  -182,   138,     0,   137,
       0,     0,     0,    16,   114,    48,    27,    28,    29,    49,
       0,     0,     0,   138,     0,     0,     0,     0,     0,    16,
       0,    48,    16,   136,    48,    49,     0,   137,    49,     0,
     773,     0,     0,     0,    27,    28,    29,   395,     0,   136,
     397,   138,   136,   137,     0,     0,   137,     0,     0,     0,
      27,    28,    29,    27,    28,    29,    16,   138,    48,     0,
     138,     0,    49,     0,     0,   603,     0,     0,     0,     0,
       0,    16,     0,    48,     0,     0,   136,    49,     0,     0,
     137,     0,     0,     0,     0,     0,     0,    27,    28,    29,
       0,   136,  -182,     0,   138,   137,     0,     0,     0,    16,
       0,    48,    27,    28,    29,    49,     0,     0,     0,   138,
       0,     0,     0,     0,    16,     0,    48,   743,     0,   136,
      49,     0,     0,   137,     0,     0,     0,     0,     0,     0,
      27,    28,    29,   770,   253,     0,     0,   138,   137,     0,
       0,     0,    16,     0,    48,    27,    28,    29,    49,     0,
       0,     0,   138,     0,     0,     0,     0,    16,     0,    48,
       0,   820,   253,    49,     0,    50,   137,     0,     0,     0,
       0,     0,     0,    27,    28,    29,    16,   229,    48,     0,
     138,   137,    49,     0,     0,     0,     0,     0,    27,    28,
      29,    16,     0,    48,   744,   138,   136,    49,     0,     0,
     137,     0,     0,     0,     0,     0,     0,    27,    28,    29,
      16,   136,    48,     0,   138,   137,    49,     0,     0,     0,
       0,     0,    27,    28,    29,     0,     0,     0,     0,   138,
     253,    16,     0,   430,   137,    18,     0,   431,     0,     0,
       0,    27,    28,    29,     0,     0,     0,     0,   138,     0,
       0,   432,     0,   433,   434,    16,     0,   430,     0,    18,
     435,   431,    27,    28,    29,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   432,     0,     0,   681,     0,
       0,     0,     0,     0,   435,     0,    27,    28,    29
};

static const yytype_int16 yycheck[] =
{
       3,    51,    51,   148,     3,   153,    25,    71,   103,   110,
     105,    71,   103,   305,   105,    66,   630,   603,   136,   503,
     813,   618,    25,   147,   148,   711,   130,     1,   435,   153,
     147,   148,     1,   137,    11,   154,   153,    24,    65,    66,
     159,     1,   695,   162,    23,    38,    25,   235,    51,   779,
      25,    54,    71,    40,    62,   156,    71,    72,    12,     1,
       1,    36,   588,    38,   127,    43,   129,     1,    71,    22,
      55,     1,    43,     1,    59,    46,   602,    55,   485,     1,
     694,    58,    25,   147,   148,   147,   148,    29,    91,   153,
      23,   153,   885,    36,    47,    38,    70,     1,    58,   599,
      69,     1,    95,    63,    58,     1,   157,    35,    87,   112,
      70,   229,    42,   112,   450,     0,   452,    58,   454,    53,
      95,   774,   775,    69,   608,   778,   812,   130,     1,    70,
     157,   134,   195,   136,   137,   253,    58,     1,   735,    35,
     143,   128,   872,    47,   289,   124,   125,    51,    70,   835,
      69,     1,    95,    22,    87,    35,     1,    69,    58,    39,
      13,   814,    35,     2,   288,   289,    39,   820,     7,     8,
      70,   288,   289,    34,    69,   659,   168,     1,    42,   229,
     229,    31,   768,    47,    44,    35,    25,    26,    43,    39,
     309,   124,   125,   790,    53,   187,   782,    42,    43,    60,
      55,    70,    47,   253,    55,    64,   256,    76,   258,    33,
     260,   214,   275,    33,   621,    65,    33,   775,    35,    70,
     778,   164,     3,    69,   288,   289,   229,   289,   288,    53,
      43,   210,   235,   236,   177,   178,    53,   341,    55,    34,
      64,    65,    66,    38,    64,    65,    66,    64,    65,    66,
     253,    43,   255,   256,    69,   258,   814,   260,    42,    32,
     239,    34,   265,   242,     1,    60,   384,    55,    56,   288,
      51,    55,    46,   288,   277,    48,   377,   210,   277,    52,
     283,    69,   285,   286,   283,   288,   285,   286,    61,   393,
     394,   395,     7,   397,    53,    15,    33,    32,   798,    72,
     418,    36,   420,   330,    35,    64,   239,    66,    39,   242,
     179,   150,   416,    48,    51,   184,   155,    52,   422,   726,
     424,    44,    53,   338,   428,   194,    61,    64,    65,    66,
     345,   112,   347,   308,   384,   384,   351,    72,   341,   354,
      43,   333,   405,    69,   287,   348,    45,   495,    47,   641,
     342,   343,    55,   192,   854,   136,    55,   857,   858,    56,
     464,   353,    53,   306,   307,   701,   702,   703,    32,   208,
     706,   495,   211,    64,   213,    66,   876,    56,   495,   218,
     383,   384,   882,   222,    48,   224,    56,   390,    52,    35,
     393,   394,   395,    39,   397,    56,   500,    61,   452,   518,
     454,    51,    31,    56,    33,    55,   501,   410,    72,   412,
     501,   414,   589,   416,   476,   418,    56,   420,    56,   422,
     333,   424,   425,    42,    53,   428,   603,   763,    34,   342,
     343,   495,    38,   495,   303,    64,    65,    66,    44,   308,
     353,   444,   587,   561,   447,   563,   508,   509,   229,   637,
      55,   513,    55,    56,    60,    59,   560,    55,    56,   462,
      31,   464,    53,   587,    35,   468,    72,   336,    39,   472,
     587,   474,   253,   312,   313,   256,    69,   258,    32,   260,
      34,    11,    36,   546,    38,    58,   590,    49,     1,   328,
     287,    55,    56,   496,    48,    33,   277,   500,    52,    37,
      55,   625,   283,    56,   285,   286,   481,    61,   625,   306,
     307,   561,   700,   563,   702,    53,    29,    56,    72,    32,
     583,    34,   585,   587,    43,   587,    64,    65,    66,    47,
     866,    42,   547,    55,    56,    48,   528,    55,    56,    52,
     532,   642,   534,    60,    47,    55,    56,    60,    61,    56,
     542,   554,    55,    56,   557,    55,    56,   560,   561,    72,
     563,   625,   657,   625,    34,    60,   657,   406,    38,    60,
     573,   690,   575,     1,    44,    60,   764,     1,   696,     3,
       4,     5,   770,    56,   761,    33,   589,   590,   776,   592,
      60,   768,    55,    56,    42,    47,   599,    55,    56,    54,
     603,    29,    51,   384,    32,   782,    34,   280,   281,   713,
     479,     1,   481,    70,   791,   528,    64,    65,    66,   532,
      48,   534,    47,    55,    52,    55,    56,   630,    70,   542,
      55,    56,    60,    61,   637,   638,   813,   418,    28,   420,
     788,    55,    56,    33,    72,    35,   696,    33,    42,    39,
      42,    41,    56,   748,   749,    43,    42,   748,   749,    59,
     499,    51,    13,    53,   788,    55,    56,    57,    70,   788,
     789,   788,    12,   676,    64,    65,    66,   676,    64,    65,
      66,    71,    55,    56,   523,    29,   525,    55,    56,   692,
      70,   694,   695,   696,    55,    56,   759,   700,    58,   702,
     703,    33,    32,   880,    34,    58,   709,   650,   885,    55,
     713,   550,    49,   552,   717,   496,   719,    42,    48,   722,
      56,    33,    52,    35,   788,    37,   788,    39,    55,    61,
      60,    61,    64,    65,    66,    55,    56,   740,   741,   742,
     743,   744,    72,    45,   862,    33,   615,   616,   617,    54,
      56,    54,    64,    65,    66,    54,     1,    53,   761,   762,
      33,   764,   765,    51,    56,   768,    56,   770,    53,    42,
     874,   774,   775,   776,    54,   778,    64,    65,    66,   782,
     561,    31,   563,    54,    29,   889,    47,    32,    54,    34,
      13,    64,    65,    66,    22,   798,    54,    56,   801,    56,
     803,    47,    58,    48,    33,    56,    54,    52,   589,    56,
     813,   814,   862,   862,   813,    60,    61,   820,   599,   658,
      54,    56,   603,    54,    53,    55,    57,    72,   609,    55,
      69,   612,    53,    31,   837,    64,    65,    66,    51,    54,
      49,    70,    70,    71,    72,    47,    56,    55,    76,    56,
      56,   854,    69,    15,   857,   858,    29,    30,    31,   862,
      33,    22,    35,   866,    22,    55,    39,   741,   742,   743,
     744,   874,     1,   876,    53,    48,    56,    50,    55,   882,
      53,    56,   885,    35,    57,    58,   889,    56,   496,    43,
      43,    64,    65,    66,    43,   676,    55,    69,    71,   127,
      33,   129,    35,   134,    33,    43,    35,    55,   747,    56,
      39,    56,    70,    43,   695,   696,    56,    54,    76,   147,
     148,    55,    51,   583,    53,   153,    55,    56,    57,   759,
     493,    64,    65,    66,   493,    64,    65,    66,   734,   793,
     168,    33,    71,    35,     1,   880,   495,    39,   625,    41,
     875,   179,   761,   782,   872,   600,   184,    54,   785,   187,
     741,   742,   743,   744,    56,   786,   194,   195,   801,   874,
     676,   810,    64,    65,    66,   384,    33,   288,    35,   425,
     761,   589,    39,    32,    41,    34,   657,   768,   288,    38,
     504,   599,   748,   774,   775,   603,    53,   778,   546,    48,
      57,   782,   511,    52,   235,   236,   348,    64,    65,    66,
     168,    60,    61,    31,    71,    33,    26,   798,    33,   214,
     801,   179,   516,    72,   255,    43,   184,   663,   660,   187,
     129,   405,   813,   814,   265,    53,   194,   134,    53,   820,
      25,   330,    -1,   382,   275,   551,    64,    65,    66,    64,
      65,    66,   706,    -1,   282,    -1,    -1,    -1,    -1,   290,
     288,   289,    -1,    32,   292,    34,    33,    36,    35,    38,
      37,    -1,    39,   854,    -1,   303,   857,   858,    45,    48,
     308,   862,   310,    52,    -1,    -1,    53,   695,    55,    -1,
      -1,    60,    61,    -1,    -1,   876,    -1,    64,    65,    66,
      -1,   882,    -1,    72,   885,   333,    -1,    -1,   336,    33,
     338,    35,    -1,    -1,   342,   343,    33,   345,    35,   347,
      -1,    45,    39,   351,    41,   353,   354,    -1,    -1,    53,
      -1,    55,    33,   741,   742,   743,   744,    -1,   235,   236,
      64,    65,    66,    -1,    -1,   303,    -1,    64,    65,    66,
     308,    -1,    53,   761,    -1,    33,    -1,    35,   255,   390,
     768,    39,    63,    64,    65,    66,   774,   775,   265,     1,
     778,    -1,    -1,    -1,   782,   333,    -1,   405,   336,   410,
      -1,   412,    -1,   414,   342,   343,    64,    65,    66,    -1,
     798,    -1,    -1,   801,    -1,   353,    28,    33,    -1,    35,
      -1,    33,    34,    35,   435,   813,   814,    39,    -1,    41,
      -1,    -1,   820,   444,    -1,    -1,    -1,    53,    -1,    51,
      -1,    53,    -1,    55,    56,    57,     1,    -1,    64,    65,
      66,   462,    64,    65,    66,    -1,    -1,   468,    -1,    71,
      -1,   472,    -1,    -1,    -1,    -1,   854,    -1,   476,   857,
     858,   479,    -1,   481,   485,    -1,    -1,    -1,    33,    -1,
      35,    -1,   490,   491,    39,    -1,    33,   495,   876,   497,
      -1,    -1,    -1,     1,   882,    -1,    -1,   885,    53,    -1,
     508,   509,    57,   511,    59,   513,    -1,    -1,   516,    64,
      65,    66,    -1,   390,    61,    -1,    71,    64,    65,    66,
     528,    29,    30,    31,   532,    33,   534,    35,    -1,    -1,
      -1,    39,    -1,   410,   542,   412,     1,   414,   546,   547,
      -1,   479,    50,   481,    -1,    53,   557,    -1,    56,    57,
      -1,    33,    -1,    35,    -1,    -1,    64,    65,    66,    -1,
      -1,    -1,   573,    71,   575,    -1,    -1,   444,    33,    -1,
      35,    53,   583,    -1,    39,    -1,    41,    -1,    -1,   587,
       1,    -1,    64,    65,    66,   462,    -1,    -1,    53,    -1,
     528,   468,   600,    -1,   532,   472,   534,     1,    -1,    64,
      65,    66,    -1,    -1,   542,    -1,    -1,   615,   616,   617,
     621,   619,    33,    -1,    35,   623,    22,   625,    39,    -1,
      41,    -1,    -1,    -1,    28,    -1,   637,   638,    -1,    33,
      34,    35,    53,    -1,    -1,    39,    57,    41,    -1,    -1,
      33,    -1,    -1,    64,    65,    66,    -1,    51,    -1,    53,
      71,    55,    56,    57,    -1,   663,    -1,    -1,    -1,    -1,
      64,    65,    66,    -1,    70,    71,    72,    71,    61,    -1,
      76,    64,    65,    66,    -1,     1,    -1,   615,   616,   617,
     557,    -1,    -1,    -1,    -1,     1,    -1,    -1,    -1,   700,
      -1,   702,   703,    -1,    -1,    -1,   573,    -1,   575,    -1,
      -1,    -1,    -1,    29,    30,    31,    -1,    33,   719,    35,
      -1,   722,    -1,    39,    -1,   726,    -1,    33,    -1,    35,
      -1,    -1,    -1,    39,    50,    41,   734,    53,   736,   737,
     738,    57,    -1,    -1,    -1,    -1,    -1,    53,    64,    65,
      66,   147,   148,    -1,    -1,    71,    -1,   153,    64,    65,
      66,    -1,    -1,   764,   765,    -1,   767,    -1,    -1,   770,
     637,   638,   168,    -1,     1,   776,    -1,    -1,    -1,    -1,
      -1,   779,   780,   179,    -1,    -1,    -1,    -1,   184,    -1,
     788,   187,    -1,   791,    -1,   793,    -1,    -1,   194,   797,
      -1,    28,   803,    -1,    -1,    -1,    33,    -1,    35,    -1,
      -1,    -1,    39,    -1,    41,   816,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    51,   229,    53,    -1,    55,    56,
      57,    -1,    -1,   700,    -1,   702,   703,    64,    65,    66,
      33,    22,    35,    -1,    71,    -1,    39,    -1,    -1,   253,
      -1,    -1,   719,    -1,    -1,   722,    -1,    -1,    51,    -1,
      53,    -1,    55,    56,    57,   866,    -1,    -1,     1,    -1,
      -1,    64,    65,    66,   872,    -1,    -1,   875,    71,   275,
      -1,    -1,   880,    -1,    -1,    -1,   887,    -1,    -1,    70,
      71,    72,   288,   289,    -1,    76,    -1,   764,   765,    -1,
      33,    -1,    35,   770,    -1,    -1,    39,   303,    41,   776,
      -1,    -1,   308,    -1,   310,    -1,    -1,    -1,     1,    52,
      53,    -1,    -1,    -1,    57,    -1,    -1,    -1,    -1,    -1,
      -1,    64,    65,    66,    -1,    -1,   803,   333,    71,    -1,
     336,    -1,   338,    -1,    -1,    28,   342,   343,    -1,   345,
      33,   347,    35,    -1,    -1,   351,    39,   353,   354,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   147,   148,    -1,    52,
      53,    -1,   153,    -1,    57,    -1,    -1,    -1,    -1,    -1,
     384,    64,    65,    66,    -1,    -1,    -1,   168,    71,    -1,
      -1,    -1,     1,    -1,    -1,    -1,    -1,     6,   179,   866,
      -1,    10,     1,   184,    -1,    14,   187,    -1,    -1,    -1,
      -1,    -1,    -1,   194,    23,    -1,    -1,    26,    27,    -1,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    -1,    33,    -1,    35,    46,    -1,    48,
      39,    50,    -1,    52,    53,    -1,    55,    56,    57,    -1,
      -1,    60,    61,    52,    53,    64,    65,    66,    57,    -1,
      -1,    -1,    71,    72,    -1,    64,    65,    66,    -1,    -1,
      -1,    33,    71,    35,    -1,    -1,    -1,    39,    -1,    -1,
     476,    -1,    -1,   479,    -1,   481,    -1,    -1,    -1,    51,
      -1,    53,   496,    55,    56,    57,    -1,    -1,    -1,   495,
      -1,    -1,    64,    65,    66,    -1,    -1,   288,   289,    71,
      -1,     1,   508,   509,    -1,   511,    -1,   513,    -1,    -1,
     516,    -1,   303,    -1,    -1,    -1,    -1,   308,    -1,   310,
      -1,    -1,   528,    -1,    -1,    -1,   532,    -1,   534,    -1,
      -1,    -1,    -1,    33,    -1,    35,   542,    -1,     1,    39,
      -1,   547,   333,    -1,    -1,   336,    -1,   338,    -1,    -1,
      -1,   342,   343,    53,   345,    -1,   347,    57,    -1,    -1,
     351,    -1,   353,   354,    64,    65,    66,    -1,    -1,    -1,
      33,    71,    35,    -1,    -1,   589,    39,   583,    41,   585,
      -1,   587,    -1,    -1,    -1,   599,    -1,    -1,    -1,   603,
      53,    -1,    -1,    -1,    -1,     1,    -1,    -1,     1,    -1,
       6,    64,    65,    66,    10,    -1,    -1,    -1,    14,   615,
     616,   617,    -1,    -1,     1,    -1,    -1,    23,    -1,   625,
      26,    27,    -1,    29,    30,    31,    -1,    33,    -1,    35,
      33,    37,    35,    39,    40,    41,    39,    -1,    41,    -1,
      46,    28,    48,    -1,    50,    -1,    33,    53,    35,    -1,
      53,    57,    39,    59,    41,    -1,    -1,   663,    64,    65,
      66,    64,    65,    66,    -1,    71,    53,    -1,    -1,    -1,
      57,    -1,    -1,    -1,    33,    34,    35,    64,    65,    66,
      39,    -1,   696,    -1,    71,   476,   700,    -1,   479,   703,
     481,    -1,    -1,    52,    53,    54,    -1,    -1,    57,    -1,
      -1,    60,    -1,    -1,   495,    64,    65,    66,    -1,    -1,
       1,    -1,    71,    -1,    -1,     6,    -1,   508,   509,    10,
     511,    -1,   513,    14,    -1,   516,    -1,   741,   742,   743,
     744,    -1,    23,    -1,    -1,    26,    27,   528,    29,    30,
      31,   532,    33,   534,    35,    -1,    37,   761,    39,    40,
      41,   542,    -1,   759,   768,    46,   547,    48,    -1,    50,
     774,   775,    53,    -1,   778,    28,    57,    -1,   782,    -1,
      33,    -1,    35,    64,    65,    66,    39,    -1,    41,    -1,
      71,    -1,   788,    -1,   798,    -1,    -1,   801,    -1,    33,
      53,    35,    -1,    -1,    57,    39,   587,    -1,    -1,   813,
     814,    64,    65,    66,    -1,    -1,    -1,    51,    71,    53,
      -1,    55,    56,    57,    -1,    -1,    -1,    -1,    -1,    -1,
      64,    65,    66,    -1,   615,   616,   617,    71,    -1,    -1,
      -1,    -1,    -1,    33,   625,    35,    -1,    -1,    -1,    39,
     854,    41,    -1,   857,   858,    -1,    -1,    -1,   862,    -1,
      -1,    -1,   866,    53,     1,    -1,    -1,    -1,    -1,     6,
     874,    -1,   876,    10,    64,    65,    66,    14,   882,    -1,
      -1,   885,   663,    -1,    -1,    -1,    23,    -1,    -1,    26,
      27,    -1,    29,    30,    31,    -1,    33,    -1,    35,    -1,
      37,    -1,    39,    40,    41,    -1,    -1,    -1,    -1,    46,
       1,    48,    -1,    50,    -1,     6,    53,    -1,    -1,    10,
      57,    -1,    59,    14,    -1,    -1,    -1,    64,    65,    66,
      -1,    -1,    23,    -1,    71,    26,    27,    -1,    29,    30,
      31,    -1,    33,    -1,    35,    -1,    37,    -1,    39,    40,
      41,    -1,    -1,    -1,    -1,    46,     1,    48,    -1,    50,
      -1,     6,    53,    -1,    -1,    10,    57,    -1,    59,    14,
      -1,    -1,    -1,    64,    65,    66,    -1,    -1,    23,    -1,
      71,    26,    27,    -1,    29,    30,    31,    -1,    33,    -1,
      35,    -1,    37,    -1,    39,    40,    41,    -1,    -1,     1,
      -1,    46,    -1,    48,    -1,    50,    -1,   788,    53,    -1,
      -1,    -1,    57,    -1,    16,    17,    18,    -1,    -1,    64,
      65,    66,    -1,    -1,    -1,    -1,    71,    29,    30,    31,
      -1,    33,    -1,    35,    33,    -1,    35,    39,    37,    41,
      39,    -1,     1,    -1,    -1,    -1,    48,    -1,    50,    -1,
      -1,    53,     1,    -1,    53,    57,    58,    16,    17,    18,
      -1,    -1,    64,    65,    66,    64,    65,    66,    70,    71,
      29,    30,    31,    -1,    33,    -1,    35,    -1,    -1,    28,
      39,    -1,    -1,    -1,    33,    -1,    35,     1,    -1,    48,
      39,    50,    -1,    -1,    53,    -1,    -1,    -1,    57,    58,
      -1,    -1,    -1,    52,    53,    64,    65,    66,    57,    -1,
      -1,    70,    71,    -1,    -1,    64,    65,    66,    -1,    33,
      -1,    35,    71,    -1,    -1,    39,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    53,
      -1,     6,    56,    57,    -1,    10,    -1,    -1,    -1,    14,
      64,    65,    66,    -1,    -1,    -1,    -1,    71,    23,    -1,
      -1,    26,    27,    -1,    29,    30,    31,    -1,    33,    -1,
      35,    -1,    37,    -1,    39,    40,    41,    -1,    -1,    -1,
      -1,    46,    -1,    48,    -1,    50,    -1,     6,    53,    -1,
      -1,    10,    57,    58,    -1,    14,    -1,    -1,    -1,    64,
      65,    66,    -1,    -1,    23,    -1,    71,    26,    27,    -1,
      29,    30,    31,    -1,    33,    -1,    35,    -1,    37,    -1,
      39,    40,    41,    -1,    -1,    -1,    -1,    46,    -1,    48,
      -1,    50,    -1,    -1,    53,    -1,     6,    56,    57,    -1,
      10,    -1,    -1,    -1,    14,    64,    65,    66,    -1,    -1,
      -1,    -1,    71,    23,    -1,    -1,    26,    27,    -1,    29,
      30,    31,    -1,    33,    -1,    35,    -1,    37,    -1,    39,
      40,    41,    -1,    -1,    -1,    -1,    46,    -1,    -1,    -1,
      50,    -1,    -1,    53,    -1,     6,    56,    57,    -1,    10,
      -1,    -1,    -1,    14,    64,    65,    66,    -1,    -1,    -1,
      -1,    71,    23,    -1,    -1,    26,    27,    -1,    29,    30,
      31,    -1,    33,    -1,    35,    -1,    37,    -1,    39,    40,
      41,    -1,    -1,    -1,    -1,    46,    -1,    48,    -1,    50,
      -1,     6,    53,    -1,    -1,    10,    57,    -1,    -1,    14,
      -1,    -1,    -1,    64,    65,    66,    -1,    -1,    23,    -1,
      71,    26,    27,    -1,    29,    30,    31,    -1,    33,    -1,
      35,    -1,    37,    -1,    39,    40,    41,    -1,    -1,    -1,
      -1,    46,    -1,    48,    -1,    50,    -1,     6,    53,    -1,
      -1,    10,    57,    -1,    -1,    14,    -1,    -1,    -1,    64,
      65,    66,    -1,    -1,    23,    -1,    71,    26,    27,    -1,
      29,    30,    31,    -1,    33,    -1,    35,    -1,    37,    -1,
      39,    40,    41,    -1,    -1,    -1,    -1,    46,    -1,    48,
      -1,    50,    -1,     6,    53,    -1,    -1,    10,    57,    -1,
      -1,    14,    -1,    -1,    -1,    64,    65,    66,    -1,    -1,
      23,    -1,    71,    26,    27,    -1,    29,    30,    31,    -1,
      33,    -1,    35,    -1,    37,    -1,    39,    40,    41,    -1,
      -1,    -1,    -1,    46,    -1,    48,    -1,    50,    -1,     6,
      53,    -1,    -1,    10,    57,    -1,    -1,    14,    -1,    -1,
      -1,    64,    65,    66,    -1,    -1,    23,    -1,    71,    26,
      27,    -1,    29,    30,    31,    -1,    33,    -1,    35,    -1,
      37,    -1,    39,    40,    41,    -1,    -1,    -1,    -1,    46,
      -1,    48,    -1,    50,    -1,     6,    53,    -1,    -1,    10,
      57,    -1,    -1,    14,    -1,    -1,    -1,    64,    65,    66,
      -1,    -1,    23,    -1,    71,    26,    27,    -1,    29,    30,
      31,    -1,    33,    -1,    35,    -1,    37,    -1,    39,    40,
      41,    -1,    -1,    -1,    -1,    46,    -1,    -1,    -1,    50,
      -1,    -1,    53,    -1,    -1,    -1,    57,    -1,    -1,    -1,
      -1,    -1,    -1,    64,    65,    66,     8,     9,    -1,    -1,
      71,    -1,    -1,    -1,    16,    17,    18,    19,    20,    21,
      -1,    -1,    24,    25,    -1,    -1,    -1,    29,    30,    31,
      -1,    33,    -1,    35,    -1,    -1,    -1,    39,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,    -1,
      -1,    53,    -1,    -1,    -1,    57,    58,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,     8,     9,    71,
      -1,    -1,    -1,    -1,    -1,    16,    17,    18,    19,    20,
      21,    -1,    -1,    24,    25,    -1,    -1,    -1,    29,    30,
      31,    -1,    33,    -1,    35,    -1,    -1,    -1,    39,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,
      -1,    -1,    53,    -1,    -1,    -1,    57,    -1,    -1,    -1,
      -1,    -1,    -1,    64,    65,    66,    67,    68,    -1,    27,
      71,    29,    30,    31,    -1,    33,    -1,    35,    -1,    37,
      -1,    39,    40,    41,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    50,    -1,    -1,    53,    -1,    -1,    -1,    57,
      -1,    -1,    -1,    -1,    -1,    -1,    64,    65,    66,    -1,
      -1,    -1,    -1,    71,    29,    30,    31,    32,    33,    34,
      35,    -1,    -1,    38,    39,    -1,    -1,    -1,    43,    44,
      -1,    -1,    -1,    48,    -1,    50,    -1,    52,    53,    -1,
      55,    -1,    57,    -1,    -1,    60,    61,    -1,    -1,    64,
      65,    66,    -1,    -1,    -1,    -1,    71,    72,    29,    30,
      31,    32,    33,    34,    35,    -1,    -1,    38,    39,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,
      -1,    52,    53,    -1,    55,    56,    57,    -1,    -1,    -1,
      61,    -1,    -1,    64,    65,    66,    -1,    -1,    -1,    -1,
      71,    72,    29,    30,    31,    32,    33,    34,    35,    -1,
      -1,    38,    39,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    -1,    50,    -1,    52,    53,    -1,    55,    56,
      57,    -1,    -1,    -1,    61,    -1,    -1,    64,    65,    66,
      -1,    -1,    -1,    -1,    71,    72,    29,    30,    31,    32,
      33,    34,    35,    -1,    -1,    38,    39,    -1,    -1,    -1,
      -1,    44,    -1,    -1,    -1,    48,    -1,    50,    -1,    52,
      53,    -1,    -1,    -1,    57,    -1,    -1,    60,    61,    -1,
      -1,    64,    65,    66,    -1,    -1,    -1,    -1,    71,    72,
      29,    30,    31,    -1,    33,    -1,    35,    -1,    -1,    -1,
      39,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      -1,    50,    -1,    -1,    53,    -1,    -1,    -1,    57,    -1,
      59,    -1,    -1,    -1,    -1,    64,    65,    66,    -1,    29,
      30,    31,    71,    33,    -1,    35,    -1,    -1,    -1,    39,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      50,    51,    -1,    53,    -1,    -1,    -1,    57,    -1,    -1,
      -1,    -1,    -1,    -1,    64,    65,    66,    -1,    29,    30,
      31,    71,    33,    -1,    35,    -1,    -1,    -1,    39,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,
      -1,    -1,    53,    -1,    -1,    -1,    57,    -1,    -1,    -1,
      -1,    -1,    -1,    64,    65,    66,    -1,    29,    30,    31,
      71,    33,    -1,    35,    -1,    -1,    -1,    39,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,    -1,
      -1,    53,    -1,    -1,    -1,    57,    -1,    -1,    -1,    -1,
      -1,    -1,    64,    65,    66,    -1,    29,    30,    31,    71,
      33,    -1,    35,    -1,    -1,    -1,    39,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    -1,    50,    -1,    -1,
      53,    -1,    -1,    -1,    57,    -1,    -1,    -1,    -1,    -1,
      -1,    64,    65,    66,    -1,    29,    30,    31,    71,    33,
      -1,    35,    -1,    -1,    -1,    39,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    50,    -1,    -1,    53,
      -1,    -1,    -1,    57,    -1,    -1,    -1,    -1,    -1,    -1,
      64,    65,    66,    -1,    29,    30,    31,    71,    33,    -1,
      35,    -1,    -1,    -1,    39,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    -1,    50,    -1,    -1,    53,    -1,
      -1,    -1,    57,    -1,    -1,    -1,    -1,    -1,    -1,    64,
      65,    66,    -1,    29,    30,    31,    71,    33,    -1,    35,
      -1,    -1,    -1,    39,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    50,    -1,    -1,    53,    -1,    -1,
      56,    57,    -1,    -1,    -1,    -1,    -1,    -1,    64,    65,
      66,    -1,    29,    30,    31,    71,    33,    -1,    35,    -1,
      -1,    -1,    39,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    -1,    50,    -1,    -1,    53,    -1,    -1,    -1,
      57,    -1,    -1,    -1,    -1,    -1,    -1,    64,    65,    66,
      -1,    29,    30,    31,    71,    33,    -1,    35,    33,    34,
      35,    39,    -1,    -1,    39,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    50,    -1,    -1,    53,    -1,    52,    53,    57,
      -1,    -1,    57,    -1,    -1,    60,    64,    65,    66,    64,
      65,    66,    33,    71,    35,    -1,    71,    -1,    39,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    33,    53,    35,    55,    56,    57,    39,    -1,    -1,
      -1,    -1,    -1,    64,    65,    66,    -1,    -1,    -1,    51,
      71,    53,    54,    -1,    -1,    57,    -1,    -1,    -1,    33,
      -1,    35,    64,    65,    66,    39,    -1,    -1,    42,    71,
      -1,    -1,    -1,    -1,    -1,    33,    -1,    35,    -1,    53,
      54,    39,    -1,    57,    -1,    -1,    -1,    -1,    -1,    -1,
      64,    65,    66,    51,    -1,    53,    54,    71,    -1,    57,
      -1,    -1,    -1,    33,    34,    35,    64,    65,    66,    39,
      -1,    -1,    -1,    71,    -1,    -1,    -1,    -1,    -1,    33,
      -1,    35,    33,    53,    35,    39,    -1,    57,    39,    -1,
      60,    -1,    -1,    -1,    64,    65,    66,    51,    -1,    53,
      51,    71,    53,    57,    -1,    -1,    57,    -1,    -1,    -1,
      64,    65,    66,    64,    65,    66,    33,    71,    35,    -1,
      71,    -1,    39,    -1,    -1,    42,    -1,    -1,    -1,    -1,
      -1,    33,    -1,    35,    -1,    -1,    53,    39,    -1,    -1,
      57,    -1,    -1,    -1,    -1,    -1,    -1,    64,    65,    66,
      -1,    53,    54,    -1,    71,    57,    -1,    -1,    -1,    33,
      -1,    35,    64,    65,    66,    39,    -1,    -1,    -1,    71,
      -1,    -1,    -1,    -1,    33,    -1,    35,    51,    -1,    53,
      39,    -1,    -1,    57,    -1,    -1,    -1,    -1,    -1,    -1,
      64,    65,    66,    52,    53,    -1,    -1,    71,    57,    -1,
      -1,    -1,    33,    -1,    35,    64,    65,    66,    39,    -1,
      -1,    -1,    71,    -1,    -1,    -1,    -1,    33,    -1,    35,
      -1,    52,    53,    39,    -1,    41,    57,    -1,    -1,    -1,
      -1,    -1,    -1,    64,    65,    66,    33,    53,    35,    -1,
      71,    57,    39,    -1,    -1,    -1,    -1,    -1,    64,    65,
      66,    33,    -1,    35,    51,    71,    53,    39,    -1,    -1,
      57,    -1,    -1,    -1,    -1,    -1,    -1,    64,    65,    66,
      33,    53,    35,    -1,    71,    57,    39,    -1,    -1,    -1,
      -1,    -1,    64,    65,    66,    -1,    -1,    -1,    -1,    71,
      53,    33,    -1,    35,    57,    37,    -1,    39,    -1,    -1,
      -1,    64,    65,    66,    -1,    -1,    -1,    -1,    71,    -1,
      -1,    53,    -1,    55,    56,    33,    -1,    35,    -1,    37,
      62,    39,    64,    65,    66,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    53,    -1,    -1,    56,    -1,
      -1,    -1,    -1,    -1,    62,    -1,    64,    65,    66
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,     4,     5,    74,     1,     6,    10,    14,
      23,    26,    27,    29,    30,    31,    33,    35,    37,    39,
      40,    41,    46,    48,    50,    53,    57,    64,    65,    66,
      71,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     199,   200,   220,   222,   224,   225,   226,   227,    35,    39,
      41,    53,   130,   132,   138,   222,   223,    62,    75,    76,
       0,   187,   187,    69,   164,    69,    69,    29,    30,    31,
      50,    53,    57,    71,   178,   179,   198,   220,   224,   227,
     194,   195,   200,    32,    34,    36,    38,    48,    52,    55,
      56,    60,    61,    72,   187,   194,   201,   202,   203,   221,
     222,   229,   231,   233,   234,   235,    59,   187,   201,   216,
      13,   163,    43,    32,    34,    36,    38,    48,    52,    61,
      72,   232,   233,   235,   237,   237,   200,    69,    44,    69,
      43,    56,   132,   133,   138,   141,    53,    57,    71,   139,
     140,   222,   223,    46,     1,    77,   223,    69,   238,     7,
      11,    58,   196,   165,   166,    15,    14,    58,   188,   210,
     211,   212,   210,   178,    29,    32,    34,    38,    48,    52,
      61,    72,   168,   169,   170,   171,   173,   174,   176,   177,
     179,   180,   185,   186,   220,   222,   224,    48,   168,   169,
     170,   181,    51,   178,    44,    69,    56,    56,    56,    56,
      56,    56,    35,    37,    39,   222,    56,    56,    55,    56,
     237,    55,    56,    47,    55,    56,    55,    56,    42,   189,
     190,   189,    45,    47,    55,   217,    59,   164,     1,    53,
     127,   129,   130,   134,   135,   137,   138,   140,   222,    48,
     194,   195,    48,   194,   195,    53,   213,   214,   215,   224,
     225,   200,   213,    53,   134,   138,    55,    56,    55,    56,
      55,    56,    51,    56,   135,   138,   141,   142,   143,   144,
     221,   222,    59,   134,   222,    53,    80,     8,     9,    16,
      17,    18,    19,    20,    21,    24,    25,    29,    53,    58,
      63,    67,    68,    79,    86,    88,    96,    97,   145,   148,
     152,   153,   154,   155,   170,   171,   174,   176,   224,    79,
      69,   187,    11,    12,    58,   197,     1,    41,    58,    70,
     152,   167,   239,    58,   239,   187,   164,   210,    49,   239,
      58,   239,    60,   235,     1,   175,   177,   178,    55,    56,
      56,    43,   235,   235,   178,    55,    56,    47,    55,    56,
     178,    42,    72,   235,    55,    59,   187,   178,   182,   183,
     184,   224,   225,    60,    60,    60,    60,   187,    56,   187,
     187,   203,   222,   187,    56,    56,   187,    14,   187,   218,
     219,   187,    47,    28,    53,    56,   126,   127,   131,   132,
     138,   141,   222,    51,    54,    51,   139,    51,   194,   195,
     194,   195,    36,    48,    70,    55,    42,    70,   132,   132,
     138,   132,   138,   132,   138,    56,    55,    56,    55,    56,
      55,    56,    55,    56,    47,    55,    56,    56,    43,    59,
      35,    39,    53,    55,    56,    62,    81,    82,   223,   225,
     227,    13,     1,   130,   138,     1,    35,    98,     1,    29,
     146,     1,   146,     1,   146,     1,    53,   113,   114,   224,
       1,   130,   138,     1,    53,     1,   115,   130,   138,     1,
     116,   130,   138,    48,    60,    72,   228,   231,   154,   155,
     170,   224,    79,     1,    31,    65,    78,   223,     1,    29,
      63,   224,    70,    58,    87,    58,    43,    55,     1,    42,
      43,    47,   156,   157,   158,   159,   178,   156,   228,   228,
      48,    72,   178,   230,   231,   239,    58,   168,   204,   205,
     206,   187,   187,    12,     1,    42,   187,   212,    48,   175,
     168,   134,    48,   175,    48,   175,   168,   168,   186,   222,
     168,    29,    48,   175,   168,    70,    55,    42,    56,   164,
      49,    55,    45,   218,   128,   222,   133,   138,   141,    56,
      54,    55,    56,    55,    56,   134,   134,   134,   134,   215,
     187,   134,   135,   138,   135,   138,   134,   134,   144,   222,
     134,    56,    78,    55,    56,    53,     1,    69,    54,    42,
      42,   222,    60,   147,   228,   234,   236,   147,   147,    43,
      55,    31,    54,    42,   117,   118,   134,    47,   119,    54,
      13,   162,    54,   171,   224,    56,    56,    56,    78,    53,
      64,    66,    89,   224,   224,    87,    88,    97,   152,     1,
      28,   123,   124,   125,   127,   130,   136,   137,   138,   224,
     187,   134,    14,   160,   161,   189,   162,   159,   171,   171,
      29,   172,   173,   224,   171,   204,     1,    47,    51,   207,
     208,   209,   239,    58,   187,   187,   175,   175,   175,    56,
     175,   184,   168,   187,   219,   187,    61,   222,    56,   134,
      56,    56,    82,    45,    55,    83,    84,    85,   225,   227,
      79,     1,    98,     1,    28,    52,    53,   101,   102,   104,
     105,   127,   137,   138,   226,   134,    55,   123,   114,    98,
     102,   107,    56,    55,     1,   120,   121,   122,   162,   138,
      69,   149,   138,   178,   178,   178,    66,    89,    35,    55,
      90,    91,    92,   224,    53,    78,    31,   224,    31,    96,
     128,    51,    54,    51,    51,   156,   164,    42,    55,    49,
     160,   187,   162,   209,   206,   129,    56,    56,    56,    55,
     239,    42,   128,   136,   137,   138,    34,    22,    47,   110,
      52,   127,   139,    60,   234,   234,    52,   127,   234,    69,
      15,   236,    42,   110,   134,    55,    51,   222,   150,   151,
      78,    53,    56,    55,    90,    89,   224,    31,    43,   224,
     224,    61,   125,   138,   125,   125,   125,   187,   161,   189,
      51,    85,   101,    61,   234,    56,    53,   223,   102,   139,
      52,   106,   127,   136,   106,   139,   106,    70,   108,   109,
     148,   224,    99,   100,   224,   107,   121,   122,    58,   152,
     239,    58,   239,    89,    45,    53,    55,    93,    94,    95,
     224,   226,    92,    56,    43,   224,   123,    43,    43,   124,
     187,   110,    53,   103,   104,   130,   138,   106,   111,   112,
     223,   136,    55,    70,    43,    55,    43,   110,    56,    56,
      55,   123,    43,   123,   123,    54,    56,    55,   109,    52,
     126,   134,   100,   123,    95,   123,   104,   223,   134
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *bottom, yytype_int16 *top)
#else
static void
yy_stack_print (bottom, top)
    yytype_int16 *bottom;
    yytype_int16 *top;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; bottom <= top; ++bottom)
    YYFPRINTF (stderr, " %d", *bottom);
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      fprintf (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      fprintf (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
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



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}


/* Prevent warnings from -Wmissing-prototypes.  */

#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */



/* The look-ahead symbol.  */
int yychar;

/* The semantic value of the look-ahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*----------.
| yyparse.  |
`----------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{
  
  int yystate;
  int yyn;
  int yyresult;
  /* Number of tokens to shift before error messages enabled.  */
  int yyerrstatus;
  /* Look-ahead token as an internal (translated) token number.  */
  int yytoken = 0;
#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

  /* Three stacks and their tools:
     `yyss': related to states,
     `yyvs': related to semantic values,
     `yyls': related to locations.

     Refer to the stacks thru separate pointers, to allow yyoverflow
     to reallocate them elsewhere.  */

  /* The state stack.  */
  yytype_int16 yyssa[YYINITDEPTH];
  yytype_int16 *yyss = yyssa;
  yytype_int16 *yyssp;

  /* The semantic value stack.  */
  YYSTYPE yyvsa[YYINITDEPTH];
  YYSTYPE *yyvs = yyvsa;
  YYSTYPE *yyvsp;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  YYSIZE_T yystacksize = YYINITDEPTH;

  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;


  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY;		/* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */

  yyssp = yyss;
  yyvsp = yyvs;

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;


	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),

		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss);
	YYSTACK_RELOCATE (yyvs);

#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;


      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

  goto yybackup;

/*-----------.
| yybackup.  |
`-----------*/
yybackup:

  /* Do appropriate processing given the current state.  Read a
     look-ahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to look-ahead token.  */
  yyn = yypact[yystate];
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a look-ahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid look-ahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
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
      if (yyn == 0 || yyn == YYTABLE_NINF)
	goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the look-ahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);

  /* Discard the shifted token unless it is eof.  */
  if (yychar != YYEOF)
    yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;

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
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 2:
#line 127 "parser.y"
    {inputExpr = letrec((yyvsp[(3) - (3)]),(yyvsp[(2) - (3)])); sp-=2;}
    break;

  case 3:
#line 128 "parser.y"
    {inputContext = (yyvsp[(2) - (2)]);	    sp-=1;}
    break;

  case 4:
#line 129 "parser.y"
    {valDefns  = (yyvsp[(2) - (2)]);	    sp-=1;}
    break;

  case 5:
#line 130 "parser.y"
    {syntaxError("input");}
    break;

  case 6:
#line 143 "parser.y"
    {
					 setExportList(singleton(ap(MODULEENT,mkCon(module(currentModule).text))));
					 (yyval) = gc3((yyvsp[(3) - (4)]));
					}
    break;

  case 7:
#line 147 "parser.y"
    {
					 setExportList(singleton(ap(MODULEENT,mkCon(module(currentModule).text))));
					 (yyval) = gc4((yyvsp[(3) - (4)]));
					}
    break;

  case 8:
#line 152 "parser.y"
    {setExportList((yyvsp[(3) - (7)]));   (yyval) = gc7((yyvsp[(6) - (7)]));}
    break;

  case 9:
#line 154 "parser.y"
    {syntaxError("declaration");}
    break;

  case 10:
#line 155 "parser.y"
    {syntaxError("module definition");}
    break;

  case 11:
#line 161 "parser.y"
    {startModule(conMain); 
					 (yyval) = gc0(NIL);}
    break;

  case 12:
#line 164 "parser.y"
    {startModule(mkCon(mkNestedQual((yyvsp[(1) - (1)])))); (yyval) = gc1(NIL);}
    break;

  case 13:
#line 166 "parser.y"
    {(yyval) = mkCon(mkNestedQual((yyvsp[(1) - (1)])));}
    break;

  case 14:
#line 167 "parser.y"
    { String modName = findPathname(textToStr(textOf((yyvsp[(1) - (1)]))));
					  if (modName) { /* fillin pathname if known */
					      (yyval) = mkStr(findText(modName));
					  } else {
					      (yyval) = (yyvsp[(1) - (1)]);
					  }
					}
    break;

  case 15:
#line 175 "parser.y"
    {(yyval) = gc0(NIL); }
    break;

  case 16:
#line 176 "parser.y"
    {(yyval) = gc2((yyvsp[(2) - (2)]));}
    break;

  case 17:
#line 177 "parser.y"
    {(yyval) = gc1((yyvsp[(1) - (1)]));}
    break;

  case 18:
#line 178 "parser.y"
    {(yyval) = gc2(NIL);}
    break;

  case 19:
#line 179 "parser.y"
    {(yyval) = gc4((yyvsp[(4) - (4)]));}
    break;

  case 20:
#line 184 "parser.y"
    {(yyval) = gc0(exportSelf());}
    break;

  case 21:
#line 185 "parser.y"
    {(yyval) = gc2(NIL);}
    break;

  case 22:
#line 186 "parser.y"
    {(yyval) = gc3(NIL);}
    break;

  case 23:
#line 187 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 24:
#line 188 "parser.y"
    {(yyval) = gc4((yyvsp[(2) - (4)]));}
    break;

  case 25:
#line 190 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 26:
#line 191 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 27:
#line 196 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 28:
#line 197 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 29:
#line 198 "parser.y"
    {(yyval) = gc4(pair((yyvsp[(1) - (4)]),DOTDOT));}
    break;

  case 30:
#line 199 "parser.y"
    {(yyval) = gc4(pair((yyvsp[(1) - (4)]),(yyvsp[(3) - (4)])));}
    break;

  case 31:
#line 200 "parser.y"
    {(yyval) = gc2(ap(MODULEENT,(yyvsp[(2) - (2)])));}
    break;

  case 32:
#line 202 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 33:
#line 203 "parser.y"
    {(yyval) = gc1(NIL);}
    break;

  case 34:
#line 204 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 35:
#line 205 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 36:
#line 207 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 37:
#line 208 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 38:
#line 210 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 39:
#line 211 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 40:
#line 216 "parser.y"
    {imps = cons((yyvsp[(3) - (3)]),imps); (yyval)=gc3(NIL);}
    break;

  case 41:
#line 217 "parser.y"
    {(yyval)   = gc2(NIL); }
    break;

  case 42:
#line 218 "parser.y"
    {imps = singleton((yyvsp[(1) - (1)])); (yyval)=gc1(NIL);}
    break;

  case 43:
#line 220 "parser.y"
    {if (chase(imps)) {
					     clearStack();
					     onto(imps);
					     done();
					     closeAnyInput();
					     return 0;
					 }
					 (yyval) = gc0(NIL);
					}
    break;

  case 44:
#line 231 "parser.y"
    {addUnqualImport((yyvsp[(2) - (3)]),NIL,(yyvsp[(3) - (3)]));
					 (yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 45:
#line 234 "parser.y"
    {addUnqualImport((yyvsp[(2) - (5)]),(yyvsp[(4) - (5)]),(yyvsp[(5) - (5)]));
					 (yyval) = gc5((yyvsp[(2) - (5)]));}
    break;

  case 46:
#line 237 "parser.y"
    {addQualImport((yyvsp[(3) - (6)]),(yyvsp[(5) - (6)]),(yyvsp[(6) - (6)]));
					 (yyval) = gc6((yyvsp[(3) - (6)]));}
    break;

  case 47:
#line 240 "parser.y"
    {addQualImport((yyvsp[(3) - (4)]),(yyvsp[(3) - (4)]),(yyvsp[(4) - (4)]));
					 (yyval) = gc4((yyvsp[(3) - (4)]));}
    break;

  case 48:
#line 242 "parser.y"
    {syntaxError("import declaration");}
    break;

  case 49:
#line 244 "parser.y"
    {(yyval) = gc0(DOTDOT);}
    break;

  case 50:
#line 245 "parser.y"
    {(yyval) = gc4(ap(HIDDEN,(yyvsp[(3) - (4)])));}
    break;

  case 51:
#line 246 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 52:
#line 248 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 53:
#line 249 "parser.y"
    {(yyval) = gc1(NIL);}
    break;

  case 54:
#line 250 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 55:
#line 251 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 56:
#line 253 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 57:
#line 254 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 58:
#line 256 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 59:
#line 257 "parser.y"
    {(yyval) = gc1(pair((yyvsp[(1) - (1)]),NONE));}
    break;

  case 60:
#line 258 "parser.y"
    {(yyval) = gc4(pair((yyvsp[(1) - (4)]),DOTDOT));}
    break;

  case 61:
#line 259 "parser.y"
    {(yyval) = gc4(pair((yyvsp[(1) - (4)]),(yyvsp[(3) - (4)])));}
    break;

  case 62:
#line 261 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 63:
#line 262 "parser.y"
    {(yyval) = gc1(NIL);}
    break;

  case 64:
#line 263 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 65:
#line 264 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 66:
#line 266 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 67:
#line 267 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 68:
#line 269 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 69:
#line 270 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 70:
#line 275 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 71:
#line 276 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (3)]));}
    break;

  case 72:
#line 277 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 73:
#line 278 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 74:
#line 279 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 75:
#line 284 "parser.y"
    {defTycon(4,(yyvsp[(3) - (4)]),(yyvsp[(2) - (4)]),(yyvsp[(4) - (4)]),SYNONYM);}
    break;

  case 76:
#line 286 "parser.y"
    {defTycon(6,(yyvsp[(3) - (6)]),(yyvsp[(2) - (6)]),
						    ap((yyvsp[(4) - (6)]),(yyvsp[(6) - (6)])),RESTRICTSYN);}
    break;

  case 77:
#line 288 "parser.y"
    {syntaxError("type declaration");}
    break;

  case 78:
#line 290 "parser.y"
    {defTycon(5,(yyvsp[(3) - (5)]),checkTyLhs((yyvsp[(2) - (5)])),
						    ap(rev((yyvsp[(4) - (5)])),(yyvsp[(5) - (5)])),DATATYPE);}
    break;

  case 79:
#line 293 "parser.y"
    {defTycon(7,(yyvsp[(5) - (7)]),(yyvsp[(4) - (7)]),
						  ap(qualify((yyvsp[(2) - (7)]),rev((yyvsp[(6) - (7)]))),
						     (yyvsp[(7) - (7)])),DATATYPE);}
    break;

  case 80:
#line 296 "parser.y"
    {defTycon(2,(yyvsp[(1) - (2)]),checkTyLhs((yyvsp[(2) - (2)])),
						    ap(NIL,NIL),DATATYPE);}
    break;

  case 81:
#line 298 "parser.y"
    {defTycon(4,(yyvsp[(1) - (4)]),(yyvsp[(4) - (4)]),
						  ap(qualify((yyvsp[(2) - (4)]),NIL),
						     NIL),DATATYPE);}
    break;

  case 82:
#line 301 "parser.y"
    {syntaxError("data declaration");}
    break;

  case 83:
#line 303 "parser.y"
    {defTycon(5,(yyvsp[(3) - (5)]),checkTyLhs((yyvsp[(2) - (5)])),
						    ap((yyvsp[(4) - (5)]),(yyvsp[(5) - (5)])),NEWTYPE);}
    break;

  case 84:
#line 306 "parser.y"
    {defTycon(7,(yyvsp[(5) - (7)]),(yyvsp[(4) - (7)]),
						  ap(qualify((yyvsp[(2) - (7)]),(yyvsp[(6) - (7)])),
						     (yyvsp[(7) - (7)])),NEWTYPE);}
    break;

  case 85:
#line 309 "parser.y"
    {syntaxError("newtype declaration");}
    break;

  case 86:
#line 310 "parser.y"
    {if (isInt((yyvsp[(2) - (2)]))) {
					     needPrims(intOf((yyvsp[(2) - (2)])), NULL);
					 } else {
					     syntaxError("needprims decl");
					 }
					 sp-=2;}
    break;

  case 87:
#line 316 "parser.y"
    {syntaxError("needprims decl");}
    break;

  case 88:
#line 318 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 89:
#line 319 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 90:
#line 320 "parser.y"
    {syntaxError("type defn lhs");}
    break;

  case 91:
#line 322 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 92:
#line 323 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 93:
#line 325 "parser.y"
    {(yyval) = gc3(sigdecl((yyvsp[(2) - (3)]),singleton((yyvsp[(1) - (3)])),
									(yyvsp[(3) - (3)])));}
    break;

  case 94:
#line 327 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 95:
#line 329 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 96:
#line 330 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 97:
#line 332 "parser.y"
    {(yyval) = gc4(ap(POLYTYPE,
						     pair(rev((yyvsp[(2) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 98:
#line 334 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 99:
#line 336 "parser.y"
    {(yyval) = gc3(qualify((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 100:
#line 337 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 101:
#line 339 "parser.y"
    {(yyval) = gc4(ap(ap((yyvsp[(3) - (4)]),bang((yyvsp[(2) - (4)]))),(yyvsp[(4) - (4)])));}
    break;

  case 102:
#line 340 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 103:
#line 341 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 104:
#line 342 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 105:
#line 343 "parser.y"
    {(yyval) = checkConstr((yyvsp[(1) - (1)]));}
    break;

  case 106:
#line 344 "parser.y"
    {(yyval) = checkConstr((yyvsp[(1) - (1)]));}
    break;

  case 107:
#line 345 "parser.y"
    {(yyval) = gc4(ap(LABC,pair((yyvsp[(1) - (4)]),rev((yyvsp[(3) - (4)])))));}
    break;

  case 108:
#line 346 "parser.y"
    {(yyval) = gc3(ap(LABC,pair((yyvsp[(1) - (3)]),NIL)));}
    break;

  case 109:
#line 347 "parser.y"
    {syntaxError("data type declaration");}
    break;

  case 110:
#line 349 "parser.y"
    {(yyval) = gc3(ap((yyvsp[(1) - (3)]),bang((yyvsp[(3) - (3)]))));}
    break;

  case 111:
#line 350 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 112:
#line 351 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 113:
#line 352 "parser.y"
    {(yyval) = gc3(ap((yyvsp[(1) - (3)]),bang((yyvsp[(3) - (3)]))));}
    break;

  case 114:
#line 353 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 115:
#line 354 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 116:
#line 356 "parser.y"
    {(yyval) = gc2(bang((yyvsp[(2) - (2)])));}
    break;

  case 117:
#line 357 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 118:
#line 358 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 119:
#line 360 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 120:
#line 362 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 121:
#line 363 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 122:
#line 365 "parser.y"
    {(yyval) = gc3(pair(rev((yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 123:
#line 366 "parser.y"
    {(yyval) = gc3(pair(rev((yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 124:
#line 367 "parser.y"
    {(yyval) = gc4(pair(rev((yyvsp[(1) - (4)])),bang((yyvsp[(4) - (4)]))));}
    break;

  case 125:
#line 369 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 126:
#line 370 "parser.y"
    {(yyval) = gc2(singleton((yyvsp[(2) - (2)])));}
    break;

  case 127:
#line 371 "parser.y"
    {(yyval) = gc4((yyvsp[(3) - (4)]));}
    break;

  case 128:
#line 373 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 129:
#line 374 "parser.y"
    {(yyval) = gc1(rev((yyvsp[(1) - (1)])));}
    break;

  case 130:
#line 376 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 131:
#line 377 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 132:
#line 382 "parser.y"
    {primDefn((yyvsp[(1) - (4)]),(yyvsp[(2) - (4)]),(yyvsp[(4) - (4)])); sp-=4;}
    break;

  case 133:
#line 384 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 134:
#line 385 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 135:
#line 386 "parser.y"
    {syntaxError("primitive defn");}
    break;

  case 136:
#line 388 "parser.y"
    {(yyval) = gc2(pair((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 137:
#line 389 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 138:
#line 395 "parser.y"
    {foreignImport((yyvsp[(1) - (7)]),(yyvsp[(3) - (7)]),NIL,(yyvsp[(4) - (7)]),(yyvsp[(5) - (7)]),(yyvsp[(7) - (7)])); sp-=7;}
    break;

  case 139:
#line 397 "parser.y"
    {foreignImport((yyvsp[(1) - (6)]),(yyvsp[(3) - (6)]),NIL,(yyvsp[(4) - (6)]),(yyvsp[(4) - (6)]),(yyvsp[(6) - (6)])); sp-=6;}
    break;

  case 140:
#line 399 "parser.y"
    {foreignImport((yyvsp[(1) - (8)]),(yyvsp[(3) - (8)]),(yyvsp[(4) - (8)]),(yyvsp[(5) - (8)]),(yyvsp[(6) - (8)]),(yyvsp[(8) - (8)])); sp-=8;}
    break;

  case 141:
#line 401 "parser.y"
    {foreignImport((yyvsp[(1) - (7)]),(yyvsp[(3) - (7)]),(yyvsp[(4) - (7)]),(yyvsp[(5) - (7)]),(yyvsp[(5) - (7)]),(yyvsp[(7) - (7)])); sp-=7;}
    break;

  case 142:
#line 403 "parser.y"
    {foreignExport((yyvsp[(1) - (7)]),(yyvsp[(2) - (7)]),(yyvsp[(3) - (7)]),(yyvsp[(4) - (7)]),(yyvsp[(5) - (7)]),(yyvsp[(7) - (7)])); sp-=7;}
    break;

  case 143:
#line 408 "parser.y"
    {classDefn(intOf((yyvsp[(1) - (4)])),(yyvsp[(2) - (4)]),(yyvsp[(4) - (4)]),(yyvsp[(3) - (4)])); sp-=4;}
    break;

  case 144:
#line 409 "parser.y"
    {instDefn(intOf((yyvsp[(1) - (3)])),(yyvsp[(2) - (3)]),(yyvsp[(3) - (3)]));  sp-=3;}
    break;

  case 145:
#line 410 "parser.y"
    {defaultDefn(intOf((yyvsp[(1) - (4)])),(yyvsp[(3) - (4)]));  sp-=4;}
    break;

  case 146:
#line 411 "parser.y"
    {syntaxError("class declaration");}
    break;

  case 147:
#line 412 "parser.y"
    {syntaxError("instance declaration");}
    break;

  case 148:
#line 413 "parser.y"
    {syntaxError("default declaration");}
    break;

  case 149:
#line 415 "parser.y"
    {(yyval) = gc3(pair((yyvsp[(1) - (3)]),checkPred((yyvsp[(3) - (3)]))));}
    break;

  case 150:
#line 416 "parser.y"
    {(yyval) = gc1(pair(NIL,checkPred((yyvsp[(1) - (1)]))));}
    break;

  case 151:
#line 418 "parser.y"
    {(yyval) = gc3(pair((yyvsp[(1) - (3)]),checkPred((yyvsp[(3) - (3)]))));}
    break;

  case 152:
#line 419 "parser.y"
    {(yyval) = gc1(pair(NIL,checkPred((yyvsp[(1) - (1)]))));}
    break;

  case 153:
#line 421 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 154:
#line 422 "parser.y"
    {(yyval) = gc1(rev((yyvsp[(1) - (1)])));}
    break;

  case 155:
#line 424 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 156:
#line 425 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 157:
#line 427 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 158:
#line 428 "parser.y"
    {h98DoesntSupport(row,"dependent parameters");
					 (yyval) = gc2(rev((yyvsp[(2) - (2)])));}
    break;

  case 159:
#line 431 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 160:
#line 432 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 161:
#line 434 "parser.y"
    {(yyval) = gc3(pair(rev((yyvsp[(1) - (3)])),rev((yyvsp[(3) - (3)]))));}
    break;

  case 162:
#line 435 "parser.y"
    {syntaxError("functional dependency");}
    break;

  case 163:
#line 437 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 164:
#line 438 "parser.y"
    {(yyval) = gc2(cons((yyvsp[(2) - (2)]),(yyvsp[(1) - (2)])));}
    break;

  case 165:
#line 443 "parser.y"
    {(yyval) = gc4(ap(POLYTYPE,
						     pair(rev((yyvsp[(2) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 166:
#line 445 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 167:
#line 447 "parser.y"
    {(yyval) = gc3(qualify((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 168:
#line 448 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 169:
#line 450 "parser.y"
    {(yyval) = gc3(fn((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 170:
#line 451 "parser.y"
    {(yyval) = gc3(fn((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 171:
#line 452 "parser.y"
    {(yyval) = gc3(fn((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 172:
#line 453 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 173:
#line 455 "parser.y"
    {(yyval) = gc4(ap(POLYTYPE,
						     pair(rev((yyvsp[(2) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 174:
#line 457 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 175:
#line 459 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 176:
#line 460 "parser.y"
    {(yyval) = gc5(qualify((yyvsp[(2) - (5)]),(yyvsp[(4) - (5)])));}
    break;

  case 177:
#line 462 "parser.y"
    {(yyval) = gc2(cons((yyvsp[(2) - (2)]),(yyvsp[(1) - (2)])));}
    break;

  case 178:
#line 463 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 179:
#line 465 "parser.y"
    {(yyval) = gc3(qualify((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 180:
#line 466 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 181:
#line 468 "parser.y"
    {(yyval) = gc2(NIL);}
    break;

  case 182:
#line 469 "parser.y"
    {(yyval) = gc1(singleton(checkPred((yyvsp[(1) - (1)]))));}
    break;

  case 183:
#line 470 "parser.y"
    {(yyval) = gc3(singleton(checkPred((yyvsp[(2) - (3)]))));}
    break;

  case 184:
#line 471 "parser.y"
    {(yyval) = gc3(checkCtxt(rev((yyvsp[(2) - (3)]))));}
    break;

  case 185:
#line 472 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 186:
#line 473 "parser.y"
    {(yyval) = gc3(checkCtxt(rev((yyvsp[(2) - (3)]))));}
    break;

  case 187:
#line 475 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 188:
#line 476 "parser.y"
    {(yyval) = gc3(checkCtxt(rev((yyvsp[(2) - (3)]))));}
    break;

  case 189:
#line 478 "parser.y"
    {
#if TREX
					 (yyval) = gc3(ap(mkExt(textOf((yyvsp[(3) - (3)]))),(yyvsp[(1) - (3)])));
#else
					 noTREX("a type context");
#endif
					}
    break;

  case 190:
#line 485 "parser.y"
    {
#if IPARAM
					 (yyval) = gc3(pair(mkIParam((yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));
#else
					 noIP("a type context");
#endif
					}
    break;

  case 191:
#line 493 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 192:
#line 494 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 193:
#line 495 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 194:
#line 496 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),cons((yyvsp[(1) - (3)]),NIL)));}
    break;

  case 195:
#line 497 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 196:
#line 500 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 197:
#line 501 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 198:
#line 503 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 199:
#line 504 "parser.y"
    {(yyval) = gc3(fn((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 200:
#line 505 "parser.y"
    {(yyval) = gc3(fn((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 201:
#line 506 "parser.y"
    {(yyval) = gc3(fn((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 202:
#line 507 "parser.y"
    {syntaxError("type expression");}
    break;

  case 203:
#line 509 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 204:
#line 510 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 205:
#line 512 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 206:
#line 513 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 207:
#line 515 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 208:
#line 516 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 209:
#line 518 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 210:
#line 519 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 211:
#line 521 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 212:
#line 522 "parser.y"
    {(yyval) = gc2(typeUnit);}
    break;

  case 213:
#line 523 "parser.y"
    {(yyval) = gc3(typeArrow);}
    break;

  case 214:
#line 524 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 215:
#line 525 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 216:
#line 526 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 217:
#line 527 "parser.y"
    {(yyval) = gc3(buildTuple((yyvsp[(2) - (3)])));}
    break;

  case 218:
#line 528 "parser.y"
    {(yyval) = gc3(buildTuple((yyvsp[(2) - (3)])));}
    break;

  case 219:
#line 529 "parser.y"
    {
#if TREX
					 (yyval) = gc3(revOnto((yyvsp[(2) - (3)]),typeNoRow));
#else
					 noTREX("a type");
#endif
					}
    break;

  case 220:
#line 536 "parser.y"
    {
#if TREX
					 (yyval) = gc5(revOnto((yyvsp[(2) - (5)]),(yyvsp[(4) - (5)])));
#else
					 noTREX("a type");
#endif
					}
    break;

  case 221:
#line 543 "parser.y"
    {(yyval) = gc3(ap(typeList,(yyvsp[(2) - (3)])));}
    break;

  case 222:
#line 544 "parser.y"
    {(yyval) = gc2(typeList);}
    break;

  case 223:
#line 545 "parser.y"
    {h98DoesntSupport(row,"anonymous type variables");
					 (yyval) = gc1(inventVar());}
    break;

  case 224:
#line 548 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 225:
#line 549 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),cons((yyvsp[(1) - (3)]),NIL)));}
    break;

  case 226:
#line 551 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),cons((yyvsp[(1) - (3)]),NIL)));}
    break;

  case 227:
#line 552 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),cons((yyvsp[(1) - (3)]),NIL)));}
    break;

  case 228:
#line 553 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 229:
#line 554 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 230:
#line 557 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 231:
#line 558 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 232:
#line 560 "parser.y"
    {h98DoesntSupport(row,"extensible records");
					 (yyval) = gc3(ap(mkExt(textOf((yyvsp[(1) - (3)]))),(yyvsp[(3) - (3)])));}
    break;

  case 233:
#line 567 "parser.y"
    {(yyval) = gc3(fixdecl((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]),NON_ASS,(yyvsp[(2) - (3)])));}
    break;

  case 234:
#line 568 "parser.y"
    {syntaxError("fixity decl");}
    break;

  case 235:
#line 569 "parser.y"
    {(yyval) = gc3(fixdecl((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]),LEFT_ASS,(yyvsp[(2) - (3)])));}
    break;

  case 236:
#line 570 "parser.y"
    {syntaxError("fixity decl");}
    break;

  case 237:
#line 571 "parser.y"
    {(yyval) = gc3(fixdecl((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]),RIGHT_ASS,(yyvsp[(2) - (3)])));}
    break;

  case 238:
#line 572 "parser.y"
    {syntaxError("fixity decl");}
    break;

  case 239:
#line 573 "parser.y"
    {(yyval) = gc3(sigdecl((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 240:
#line 574 "parser.y"
    {syntaxError("type signature");}
    break;

  case 241:
#line 576 "parser.y"
    {(yyval) = gc1(checkPrec((yyvsp[(1) - (1)])));}
    break;

  case 242:
#line 577 "parser.y"
    {(yyval) = gc0(mkInt(DEF_PREC));}
    break;

  case 243:
#line 579 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 244:
#line 580 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 245:
#line 582 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 246:
#line 583 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 247:
#line 585 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 248:
#line 586 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 249:
#line 588 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 250:
#line 589 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 251:
#line 590 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 252:
#line 592 "parser.y"
    {(yyval) = gc2(cons((yyvsp[(2) - (2)]),(yyvsp[(1) - (2)])));}
    break;

  case 253:
#line 594 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 254:
#line 595 "parser.y"
    {(yyval) = gc2(ap(FUNBIND,pair((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)]))));}
    break;

  case 255:
#line 596 "parser.y"
    {(yyval) = gc4(ap(FUNBIND,
						     pair((yyvsp[(1) - (4)]),ap(RSIGN,
								ap((yyvsp[(4) - (4)]),(yyvsp[(3) - (4)]))))));}
    break;

  case 256:
#line 599 "parser.y"
    {(yyval) = gc2(ap(PATBIND,pair((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)]))));}
    break;

  case 257:
#line 601 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 258:
#line 602 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 259:
#line 603 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 260:
#line 605 "parser.y"
    {(yyval) = gc3(ap2((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 261:
#line 606 "parser.y"
    {(yyval) = gc3(ap2((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 262:
#line 607 "parser.y"
    {(yyval) = gc3(ap2((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 263:
#line 608 "parser.y"
    {(yyval) = gc3(ap2((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 264:
#line 609 "parser.y"
    {(yyval) = gc3(ap2(varPlus,(yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 265:
#line 611 "parser.y"
    {(yyval) = gc4(ap((yyvsp[(2) - (4)]),(yyvsp[(4) - (4)])));}
    break;

  case 266:
#line 612 "parser.y"
    {(yyval) = gc4(ap((yyvsp[(2) - (4)]),(yyvsp[(4) - (4)])));}
    break;

  case 267:
#line 613 "parser.y"
    {(yyval) = gc4(ap((yyvsp[(2) - (4)]),(yyvsp[(4) - (4)])));}
    break;

  case 268:
#line 614 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 269:
#line 615 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 270:
#line 617 "parser.y"
    {(yyval) = gc2(pgWhere((yyvsp[(2) - (2)]),(yyvsp[(1) - (2)])));}
    break;

  case 271:
#line 618 "parser.y"
    {syntaxError("declaration");}
    break;

  case 272:
#line 620 "parser.y"
    {(yyval) = gc2(pair((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 273:
#line 621 "parser.y"
    {(yyval) = gc1(pgGuarded(rev((yyvsp[(1) - (1)]))));}
    break;

  case 274:
#line 623 "parser.y"
    {(yyval) = gc2(cons((yyvsp[(2) - (2)]),(yyvsp[(1) - (2)])));}
    break;

  case 275:
#line 624 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 276:
#line 626 "parser.y"
    {(yyval) = gc4(mkGuard((yyvsp[(3) - (4)]),rev((yyvsp[(2) - (4)])),(yyvsp[(4) - (4)])));}
    break;

  case 277:
#line 632 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 278:
#line 633 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 279:
#line 635 "parser.y"
    {(yyval) = gc3(ap(FROMQUAL,pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]))));}
    break;

  case 280:
#line 636 "parser.y"
    {(yyval) = gc1(ap(BOOLQUAL,(yyvsp[(1) - (1)])));}
    break;

  case 281:
#line 637 "parser.y"
    {(yyval) = gc2(ap(QWHERE,(yyvsp[(2) - (2)])));}
    break;

  case 282:
#line 639 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 283:
#line 640 "parser.y"
    {(yyval) = gc2((yyvsp[(2) - (2)]));}
    break;

  case 284:
#line 645 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 285:
#line 646 "parser.y"
    {(yyval) = gc2((yyvsp[(2) - (2)]));}
    break;

  case 286:
#line 649 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 287:
#line 650 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 288:
#line 653 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 289:
#line 654 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 290:
#line 655 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 291:
#line 658 "parser.y"
    {(yyval) = gc2(cons((yyvsp[(2) - (2)]),(yyvsp[(1) - (2)])));}
    break;

  case 292:
#line 660 "parser.y"
    {
#if IPARAM
				         (yyval) = gc3(pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));
#else
					 noIP("a binding");
#endif
					}
    break;

  case 293:
#line 667 "parser.y"
    {syntaxError("a binding");}
    break;

  case 294:
#line 668 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 295:
#line 673 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 296:
#line 674 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 297:
#line 676 "parser.y"
    {(yyval) = gc3(ap(ESIGN,pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]))));}
    break;

  case 298:
#line 677 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 299:
#line 679 "parser.y"
    {(yyval) = gc3(ap2(varPlus,(yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 300:
#line 681 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 301:
#line 682 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 302:
#line 683 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 303:
#line 685 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 304:
#line 686 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 305:
#line 688 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 306:
#line 689 "parser.y"
    {(yyval) = gc1(ap(INFIX,(yyvsp[(1) - (1)])));}
    break;

  case 307:
#line 691 "parser.y"
    {(yyval) = gc2(ap(NEG,only((yyvsp[(2) - (2)]))));}
    break;

  case 308:
#line 692 "parser.y"
    {syntaxError("pattern");}
    break;

  case 309:
#line 693 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),only((yyvsp[(1) - (3)]))),(yyvsp[(3) - (3)])));}
    break;

  case 310:
#line 694 "parser.y"
    {(yyval) = gc4(ap(NEG,ap2((yyvsp[(2) - (4)]),only((yyvsp[(1) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 311:
#line 695 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),only((yyvsp[(1) - (3)]))),(yyvsp[(3) - (3)])));}
    break;

  case 312:
#line 696 "parser.y"
    {(yyval) = gc4(ap(NEG,ap2((yyvsp[(2) - (4)]),only((yyvsp[(1) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 313:
#line 697 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),only((yyvsp[(1) - (3)]))),(yyvsp[(3) - (3)])));}
    break;

  case 314:
#line 698 "parser.y"
    {(yyval) = gc4(ap(NEG,ap2((yyvsp[(2) - (4)]),only((yyvsp[(1) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 315:
#line 699 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 316:
#line 700 "parser.y"
    {(yyval) = gc4(ap(NEG,ap(ap((yyvsp[(2) - (4)]),(yyvsp[(1) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 317:
#line 702 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 318:
#line 703 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 319:
#line 705 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 320:
#line 706 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 321:
#line 708 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 322:
#line 709 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 323:
#line 711 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 324:
#line 712 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 325:
#line 713 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 326:
#line 715 "parser.y"
    {(yyval) = gc3(ap(ASPAT,pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]))));}
    break;

  case 327:
#line 716 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 328:
#line 717 "parser.y"
    {(yyval) = gc4(ap(CONFLDS,pair((yyvsp[(1) - (4)]),(yyvsp[(3) - (4)]))));}
    break;

  case 329:
#line 718 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 330:
#line 719 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 331:
#line 720 "parser.y"
    {(yyval) = gc1(WILDCARD);}
    break;

  case 332:
#line 721 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 333:
#line 722 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 334:
#line 723 "parser.y"
    {(yyval) = gc3(buildTuple((yyvsp[(2) - (3)])));}
    break;

  case 335:
#line 724 "parser.y"
    {(yyval) = gc3(ap(FINLIST,rev((yyvsp[(2) - (3)]))));}
    break;

  case 336:
#line 725 "parser.y"
    {(yyval) = gc2(ap(LAZYPAT,(yyvsp[(2) - (2)])));}
    break;

  case 337:
#line 727 "parser.y"
    {
#if TREX
					 (yyval) = gc3(revOnto((yyvsp[(2) - (3)]),nameNoRec));
#else
					 (yyval) = gc3(NIL);
#endif
					}
    break;

  case 338:
#line 734 "parser.y"
    {(yyval) = gc5(revOnto((yyvsp[(2) - (5)]),(yyvsp[(4) - (5)])));}
    break;

  case 339:
#line 737 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 340:
#line 738 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),singleton((yyvsp[(1) - (3)]))));}
    break;

  case 341:
#line 740 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 342:
#line 741 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 343:
#line 743 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 344:
#line 744 "parser.y"
    {(yyval) = gc1(rev((yyvsp[(1) - (1)])));}
    break;

  case 345:
#line 746 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 346:
#line 747 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 347:
#line 749 "parser.y"
    {(yyval) = gc3(pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 348:
#line 750 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 349:
#line 753 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 350:
#line 754 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 351:
#line 756 "parser.y"
    {
#if TREX
					 (yyval) = gc3(ap(mkExt(textOf((yyvsp[(1) - (3)]))),(yyvsp[(3) - (3)])));
#else
					 noTREX("a pattern");
#endif
					}
    break;

  case 352:
#line 768 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 353:
#line 769 "parser.y"
    {syntaxError("expression");}
    break;

  case 354:
#line 771 "parser.y"
    {(yyval) = gc3(ap(ESIGN,pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]))));}
    break;

  case 355:
#line 772 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 356:
#line 774 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 357:
#line 775 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 358:
#line 777 "parser.y"
    {(yyval) = gc1(ap(INFIX,(yyvsp[(1) - (1)])));}
    break;

  case 359:
#line 778 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 360:
#line 780 "parser.y"
    {(yyval) = gc1(ap(INFIX,(yyvsp[(1) - (1)])));}
    break;

  case 361:
#line 781 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 362:
#line 783 "parser.y"
    {(yyval) = gc4(ap(NEG,ap(ap((yyvsp[(2) - (4)]),(yyvsp[(1) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 363:
#line 784 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 364:
#line 785 "parser.y"
    {(yyval) = gc2(ap(NEG,only((yyvsp[(2) - (2)]))));}
    break;

  case 365:
#line 786 "parser.y"
    {(yyval) = gc4(ap(NEG,
						     ap(ap((yyvsp[(2) - (4)]),only((yyvsp[(1) - (4)]))),(yyvsp[(4) - (4)]))));}
    break;

  case 366:
#line 788 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),only((yyvsp[(1) - (3)]))),(yyvsp[(3) - (3)])));}
    break;

  case 367:
#line 790 "parser.y"
    {(yyval) = gc4(ap(NEG,ap(ap((yyvsp[(2) - (4)]),(yyvsp[(1) - (4)])),(yyvsp[(4) - (4)]))));}
    break;

  case 368:
#line 791 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),(yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 369:
#line 792 "parser.y"
    {(yyval) = gc2(ap(NEG,only((yyvsp[(2) - (2)]))));}
    break;

  case 370:
#line 793 "parser.y"
    {(yyval) = gc4(ap(NEG,
						     ap(ap((yyvsp[(2) - (4)]),only((yyvsp[(1) - (4)]))),(yyvsp[(4) - (4)]))));}
    break;

  case 371:
#line 795 "parser.y"
    {(yyval) = gc3(ap(ap((yyvsp[(2) - (3)]),only((yyvsp[(1) - (3)]))),(yyvsp[(3) - (3)])));}
    break;

  case 372:
#line 797 "parser.y"
    {(yyval) = gc6(ap(CASE,pair((yyvsp[(2) - (6)]),rev((yyvsp[(5) - (6)])))));}
    break;

  case 373:
#line 798 "parser.y"
    {(yyval) = gc4(ap(DOCOMP,checkDo((yyvsp[(3) - (4)]))));}
    break;

  case 374:
#line 799 "parser.y"
    {
#if MUDO
					 (yyval) = gc4(ap(MDOCOMP, checkMDo((yyvsp[(3) - (4)]))));
#else
					 noMDo("an expression");
#endif
					}
    break;

  case 375:
#line 806 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 376:
#line 808 "parser.y"
    {(yyval) = gc4(ap(LAMBDA,      
						     pair(rev((yyvsp[(2) - (4)])),
							  pair((yyvsp[(3) - (4)]),(yyvsp[(4) - (4)])))));}
    break;

  case 377:
#line 811 "parser.y"
    {(yyval) = gc4(letrec((yyvsp[(2) - (4)]),(yyvsp[(4) - (4)])));}
    break;

  case 378:
#line 812 "parser.y"
    {(yyval) = gc4(ap(COND,triple((yyvsp[(2) - (4)]),(yyvsp[(3) - (4)]),(yyvsp[(4) - (4)]))));}
    break;

  case 379:
#line 817 "parser.y"
    {(yyval) = gc3((yyvsp[(3) - (3)]));}
    break;

  case 380:
#line 818 "parser.y"
    {(yyval) = gc2((yyvsp[(2) - (2)]));}
    break;

  case 381:
#line 820 "parser.y"
    {(yyval) = gc3((yyvsp[(3) - (3)]));}
    break;

  case 382:
#line 821 "parser.y"
    {(yyval) = gc2((yyvsp[(2) - (2)]));}
    break;

  case 383:
#line 824 "parser.y"
    {(yyval) = gc2(cons((yyvsp[(2) - (2)]),(yyvsp[(1) - (2)])));}
    break;

  case 384:
#line 825 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 385:
#line 827 "parser.y"
    {(yyval) = gc2(ap((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 386:
#line 828 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 387:
#line 830 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 388:
#line 831 "parser.y"
    {(yyval) = gc3(ap(ASPAT,pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]))));}
    break;

  case 389:
#line 832 "parser.y"
    {(yyval) = gc2(ap(LAZYPAT,(yyvsp[(2) - (2)])));}
    break;

  case 390:
#line 833 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 391:
#line 834 "parser.y"
    {(yyval) = gc1(WILDCARD);}
    break;

  case 392:
#line 835 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 393:
#line 836 "parser.y"
    {(yyval) = gc4(ap(CONFLDS,pair((yyvsp[(1) - (4)]),(yyvsp[(3) - (4)]))));}
    break;

  case 394:
#line 837 "parser.y"
    {(yyval) = gc4(ap(UPDFLDS,
						     triple((yyvsp[(1) - (4)]),NIL,(yyvsp[(3) - (4)]))));}
    break;

  case 395:
#line 839 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 396:
#line 840 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 397:
#line 841 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 398:
#line 842 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 399:
#line 843 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 400:
#line 844 "parser.y"
    {(yyval) = gc3(buildTuple((yyvsp[(2) - (3)])));}
    break;

  case 401:
#line 846 "parser.y"
    {
#if TREX
					 (yyval) = gc3(revOnto((yyvsp[(2) - (3)]),nameNoRec));
#else
					 (yyval) = gc3(NIL);
#endif
					}
    break;

  case 402:
#line 853 "parser.y"
    {(yyval) = gc5(revOnto((yyvsp[(2) - (5)]),(yyvsp[(4) - (5)])));}
    break;

  case 403:
#line 854 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 404:
#line 856 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 405:
#line 857 "parser.y"
    {(yyval) = gc4(ap((yyvsp[(3) - (4)]),(yyvsp[(2) - (4)])));}
    break;

  case 406:
#line 858 "parser.y"
    {(yyval) = gc4(ap(ap(nameFlip,(yyvsp[(2) - (4)])),(yyvsp[(3) - (4)])));}
    break;

  case 407:
#line 859 "parser.y"
    {(yyval) = gc4(ap(ap(nameFlip,(yyvsp[(2) - (4)])),(yyvsp[(3) - (4)])));}
    break;

  case 408:
#line 861 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 409:
#line 862 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),cons((yyvsp[(1) - (3)]),NIL)));}
    break;

  case 410:
#line 865 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 411:
#line 866 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 412:
#line 868 "parser.y"
    {
#if TREX
					 (yyval) = gc3(ap(mkExt(textOf((yyvsp[(1) - (3)]))),(yyvsp[(3) - (3)])));
#else
					 noTREX("an expression");
#endif
					}
    break;

  case 413:
#line 877 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 414:
#line 878 "parser.y"
    {(yyval) = gc2((yyvsp[(2) - (2)]));}
    break;

  case 415:
#line 880 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 416:
#line 881 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 417:
#line 882 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 418:
#line 884 "parser.y"
    {(yyval) = gc3(pair((yyvsp[(1) - (3)]),pgWhere((yyvsp[(3) - (3)]),(yyvsp[(2) - (3)]))));}
    break;

  case 419:
#line 886 "parser.y"
    {(yyval) = gc1(pgGuarded(rev((yyvsp[(1) - (1)]))));}
    break;

  case 420:
#line 887 "parser.y"
    {(yyval) = gc2(pair((yyvsp[(1) - (2)]),(yyvsp[(2) - (2)])));}
    break;

  case 421:
#line 888 "parser.y"
    {syntaxError("case expression");}
    break;

  case 422:
#line 890 "parser.y"
    {(yyval) = gc2(cons((yyvsp[(2) - (2)]),(yyvsp[(1) - (2)])));}
    break;

  case 423:
#line 891 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 424:
#line 893 "parser.y"
    {(yyval) = gc4(mkGuard((yyvsp[(3) - (4)]),rev((yyvsp[(2) - (4)])),(yyvsp[(4) - (4)])));}
    break;

  case 425:
#line 896 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 426:
#line 897 "parser.y"
    {(yyval) = gc2((yyvsp[(2) - (2)]));}
    break;

  case 427:
#line 899 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 428:
#line 900 "parser.y"
    {(yyval) = gc2((yyvsp[(1) - (2)]));}
    break;

  case 429:
#line 901 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 430:
#line 904 "parser.y"
    {(yyval) = gc3(ap(FROMQUAL,pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]))));}
    break;

  case 431:
#line 905 "parser.y"
    {(yyval) = gc2(ap(QWHERE,(yyvsp[(2) - (2)])));}
    break;

  case 432:
#line 907 "parser.y"
    {(yyval) = gc1(ap(DOQUAL,(yyvsp[(1) - (1)])));}
    break;

  case 433:
#line 909 "parser.y"
    {(yyval) = gc0(NIL);}
    break;

  case 434:
#line 910 "parser.y"
    {(yyval) = gc1(rev((yyvsp[(1) - (1)])));}
    break;

  case 435:
#line 912 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 436:
#line 913 "parser.y"
    {(yyval) = gc1(singleton((yyvsp[(1) - (1)])));}
    break;

  case 437:
#line 915 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 438:
#line 916 "parser.y"
    {(yyval) = gc3(pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)])));}
    break;

  case 439:
#line 921 "parser.y"
    {(yyval) = gc1(ap(FINLIST,cons((yyvsp[(1) - (1)]),NIL)));}
    break;

  case 440:
#line 922 "parser.y"
    {(yyval) = gc1(ap(FINLIST,rev((yyvsp[(1) - (1)]))));}
    break;

  case 441:
#line 923 "parser.y"
    {
#if ZIP_COMP
					 if (length((yyvsp[(2) - (2)]))==1) {
					     (yyval) = gc2(ap(COMP,pair((yyvsp[(1) - (2)]),hd((yyvsp[(2) - (2)])))));
					 } else {
					     if (haskell98)
						 syntaxError("list comprehension");
					     (yyval) = gc2(ap(ZCOMP,pair((yyvsp[(1) - (2)]),rev((yyvsp[(2) - (2)])))));
					 }
#else
					 if (length((yyvsp[(2) - (2)]))!=1) {
					     syntaxError("list comprehension");
					 }
					 (yyval) = gc2(ap(COMP,pair((yyvsp[(1) - (2)]),hd((yyvsp[(2) - (2)])))));
#endif
					}
    break;

  case 442:
#line 939 "parser.y"
    {(yyval) = gc3(ap(ap(nameFromTo,(yyvsp[(1) - (3)])),(yyvsp[(3) - (3)])));}
    break;

  case 443:
#line 940 "parser.y"
    {(yyval) = gc4(ap(ap(nameFromThen,(yyvsp[(1) - (4)])),(yyvsp[(3) - (4)])));}
    break;

  case 444:
#line 941 "parser.y"
    {(yyval) = gc2(ap(nameFrom,(yyvsp[(1) - (2)])));}
    break;

  case 445:
#line 942 "parser.y"
    {(yyval) = gc5(ap(ap(ap(nameFromThenTo,
								(yyvsp[(1) - (5)])),(yyvsp[(3) - (5)])),(yyvsp[(5) - (5)])));}
    break;

  case 446:
#line 945 "parser.y"
    {(yyval) = gc3(cons(rev((yyvsp[(3) - (3)])),(yyvsp[(1) - (3)])));}
    break;

  case 447:
#line 946 "parser.y"
    {(yyval) = gc2(cons(rev((yyvsp[(2) - (2)])),NIL));}
    break;

  case 448:
#line 948 "parser.y"
    {(yyval) = gc3(cons((yyvsp[(3) - (3)]),(yyvsp[(1) - (3)])));}
    break;

  case 449:
#line 949 "parser.y"
    {(yyval) = gc1(cons((yyvsp[(1) - (1)]),NIL));}
    break;

  case 450:
#line 951 "parser.y"
    {(yyval) = gc3(ap(FROMQUAL,pair((yyvsp[(1) - (3)]),(yyvsp[(3) - (3)]))));}
    break;

  case 451:
#line 952 "parser.y"
    {(yyval) = gc1(ap(BOOLQUAL,(yyvsp[(1) - (1)])));}
    break;

  case 452:
#line 953 "parser.y"
    {(yyval) = gc2(ap(QWHERE,(yyvsp[(2) - (2)])));}
    break;

  case 453:
#line 958 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 454:
#line 959 "parser.y"
    {(yyval) = gc2(nameUnit);}
    break;

  case 455:
#line 960 "parser.y"
    {(yyval) = gc2(nameNil);}
    break;

  case 456:
#line 961 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 457:
#line 963 "parser.y"
    {(yyval) = gc2(mkTuple(tupleOf((yyvsp[(1) - (2)]))+1));}
    break;

  case 458:
#line 964 "parser.y"
    {(yyval) = gc1(mkTuple(2));}
    break;

  case 459:
#line 966 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 460:
#line 967 "parser.y"
    {(yyval) = gc1(varHiding);}
    break;

  case 461:
#line 968 "parser.y"
    {(yyval) = gc1(varQualified);}
    break;

  case 462:
#line 969 "parser.y"
    {(yyval) = gc1(varAsMod);}
    break;

  case 463:
#line 971 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 464:
#line 972 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 465:
#line 974 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 466:
#line 975 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 467:
#line 976 "parser.y"
    {(yyval) = gc3(varPlus);}
    break;

  case 468:
#line 977 "parser.y"
    {(yyval) = gc3(varMinus);}
    break;

  case 469:
#line 978 "parser.y"
    {(yyval) = gc3(varBang);}
    break;

  case 470:
#line 979 "parser.y"
    {(yyval) = gc3(varDot);}
    break;

  case 471:
#line 981 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 472:
#line 982 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 473:
#line 983 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 474:
#line 985 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 475:
#line 986 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 476:
#line 988 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 477:
#line 989 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 478:
#line 990 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 479:
#line 992 "parser.y"
    {(yyval) = gc1(varPlus);}
    break;

  case 480:
#line 993 "parser.y"
    {(yyval) = gc1(varMinus);}
    break;

  case 481:
#line 994 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 482:
#line 996 "parser.y"
    {(yyval) = gc1(varPlus);}
    break;

  case 483:
#line 997 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 484:
#line 999 "parser.y"
    {(yyval) = gc1(varMinus);}
    break;

  case 485:
#line 1000 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 486:
#line 1002 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 487:
#line 1003 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 488:
#line 1004 "parser.y"
    {(yyval) = gc1(varBang);}
    break;

  case 489:
#line 1005 "parser.y"
    {(yyval) = gc1(varDot);}
    break;

  case 490:
#line 1007 "parser.y"
    {(yyval) = gc1(varMinus);}
    break;

  case 491:
#line 1008 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 492:
#line 1010 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 493:
#line 1011 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 494:
#line 1012 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 495:
#line 1015 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 496:
#line 1016 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 497:
#line 1018 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 498:
#line 1019 "parser.y"
    {(yyval) = gc3((yyvsp[(2) - (3)]));}
    break;

  case 499:
#line 1020 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 500:
#line 1022 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 501:
#line 1023 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 502:
#line 1025 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 503:
#line 1026 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 504:
#line 1031 "parser.y"
    {goOffside(startColumn);}
    break;

  case 505:
#line 1034 "parser.y"
    {(yyval) = (yyvsp[(1) - (1)]);}
    break;

  case 506:
#line 1035 "parser.y"
    {yyerrok; 
					 if (canUnOffside()) {
					     unOffside();
					     /* insert extra token on stack*/
					     push(NIL);
					     pushed(0) = pushed(1);
					     pushed(1) = mkInt(column);
					 }
					 else
					     syntaxError("declaration");
					}
    break;


/* Line 1267 of yacc.c.  */
#line 5654 "y.tab.c"
      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;


  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse look-ahead token after an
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

  /* Else will try to reuse look-ahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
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
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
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
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  *++yyvsp = yylval;


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#ifndef yyoverflow
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEOF && yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}


#line 1050 "parser.y"


static Cell local gcShadow(n,e)		/* keep parsed fragments on stack  */
Int  n;
Cell e; {
    /* If a look ahead token is held then the required stack transformation
     * is:
     *   pushed: n               1     0          1     0
     *           x1  |  ...  |  xn  |  la   ===>  e  |  la
     *                                top()            top()
     *
     * Othwerwise, the transformation is:
     *   pushed: n-1             0        0
     *           x1  |  ...  |  xn  ===>  e
     *                         top()     top()
     */
    if (yychar>=0) {
	pushed(n-1) = top();
	pushed(n)   = e;
    }
    else
	pushed(n-1) = e;
    sp -= (n-1);
    return e;
}

static Void local syntaxError(s)	/* report on syntax error	   */
String s; {
    ERRMSG(row) "Syntax error in %s (unexpected %s)", s, unexpected()
    EEND;
}

static String local unexpected() {     /* find name for unexpected token   */
    static char buffer[100];
    static char *fmt = "%s \"%s\"";
    static char *kwd = "keyword";

    switch (yychar) {
	case 0         : return "end of input";

#define keyword(kw) sprintf(buffer,fmt,kwd,kw); return buffer;
	case INFIXL    : keyword("infixl");
	case INFIXR    : keyword("infixr");
	case INFIXN    : keyword("infix");
	case TINSTANCE : keyword("instance");
	case TCLASS    : keyword("class");
	case PRIMITIVE : keyword("primitive");
	case CASEXP    : keyword("case");
	case OF        : keyword("of");
	case IF        : keyword("if");
	case THEN      : keyword("then");
	case ELSE      : keyword("else");
	case WHERE     : keyword("where");
	case TYPE      : keyword("type");
	case DATA      : keyword("data");
	case TNEWTYPE  : keyword("newtype");
	case LET       : keyword("let");
	case IN        : keyword("in");
	case DERIVING  : keyword("deriving");
	case DEFAULT   : keyword("default");
	case IMPORT    : keyword("import");
	case TMODULE   : keyword("module");
	case ALL       : keyword("forall");
#undef keyword

	case ARROW     : return "`->'";
	case '='       : return "`='";
	case COCO      : return "`::'";
	case '-'       : return "`-'";
	case '!'       : return "`!'";
	case ','       : return "comma";
	case '@'       : return "`@'";
	case '('       : return "`('";
	case ')'       : return "`)'";
	case '{'       : return "`{', possibly due to bad layout";
	case '}'       : return "`}', possibly due to bad layout";
	case '_'       : return "`_'";
	case '|'       : return "`|'";
	case '.'       : return "`.'";
	case ';'       : return "`;', possibly due to bad layout";
	case UPTO      : return "`..'";
	case '['       : return "`['";
	case ']'       : return "`]'";
	case FROM      : return "`<-'";
	case '\\'      : return "backslash (lambda)";
	case '~'       : return "tilde";
	case '`'       : return "backquote";
#if TREX
	case RECSELID  : sprintf(buffer,"selector \"#%s\"",
				 textToStr(extText(snd(yylval))));
			 return buffer;
#endif
#if IPARAM
	case IPVARID   : sprintf(buffer,"implicit parameter \"?%s\"",
				 textToStr(textOf(yylval)));
			 return buffer;
#endif
	case VAROP     :
	case VARID     :
	case CONOP     :
	case CONID     : sprintf(buffer,"symbol \"%s\"",
				 textToStr(textOf(yylval)));
			 return buffer;
	case QVAROP    :
	case QVARID    :
	case QCONOP    : 
	case QCONID    : sprintf(buffer,"symbol \"%s\"",
				 identToStr(yylval));
			 return buffer;
	case HIDING    : return "symbol \"hiding\"";
	case QUALIFIED : return "symbol \"qualified\"";
	case ASMOD     : return "symbol \"as\"";
	case NUMLIT    : return "numeric literal";
	case CHARLIT   : return "character literal";
	case STRINGLIT : return "string literal";
	case IMPLIES   : return "`=>'";
	default        : return "token";
    }
}

static Cell local checkPrec(p)		/* Check for valid precedence value*/
Cell p; {
    if (!isInt(p) || intOf(p)<MIN_PREC || intOf(p)>MAX_PREC) {
	ERRMSG(row) "Precedence value must be an integer in the range [%d..%d]",
		    MIN_PREC, MAX_PREC
	EEND;
    }
    return p;
}

static Cell local buildTuple(tup)	/* build tuple (x1,...,xn) from	   */
List tup; {				/* list [xn,...,x1]		   */
    Int  n = 0;
    Cell t = tup;
    Cell x;

    do {				/*    .                    .	   */
	x      = fst(t);		/*   / \                  / \	   */
	fst(t) = snd(t);		/*  xn  .                .   xn	   */
	snd(t) = x;			/*       .    ===>      .	   */
	x      = t;			/*        .            .	   */
	t      = fun(x);		/*         .          .		   */
	n++;				/*        / \        / \	   */
    } while (nonNull(t));		/*       x1  NIL   (n)  x1	   */
    fst(x) = mkTuple(n);
    return tup;
}

static List local checkCtxt(con)	/* validate context		   */
Type con; {
    mapOver(checkPred, con);
    return con;
}

static Cell local checkPred(c)		/* check that type expr is a valid */
Cell c; {				/* constraint			   */
    Cell cn = getHead(c);
#if TREX
    if (isExt(cn) && argCount==1)
	return c;
#endif
#if IPARAM
    if (isIP(cn))
	return c;
#endif
    if (!isQCon(cn) /*|| argCount==0*/)
	syntaxError("class expression");
    return c;
}

static Pair local checkDo(dqs)		/* convert reversed list of dquals */
List dqs; {				/* to an (expr,quals) pair         */
    if (isNull(dqs) || whatIs(hd(dqs))!=DOQUAL) {
	ERRMSG(row) "Last generator in do {...} must be an expression"
	EEND;
    }
    fst(dqs) = snd(fst(dqs));		/* put expression in fst of pair   */
    snd(dqs) = rev(snd(dqs));		/* & reversed list of quals in snd */
    return dqs;
}

/* --------------------------------------------------------------------------
 * Pattern guards (Haskell 2010).
 *
 * The rest of Hugs represents a guarded right hand side as a list of
 *   pair(line, pair(<boolean expr>, <body>))
 * and every phase that walks GUARDED nodes (static.c, type.c, compiler.c,
 * machine.c, output.c) assumes that first component is a single expression.
 * Rather than teach all of them about qualifier lists, a guard's qualifiers
 * are desugared here, at parse time, into constructs that already exist.
 *
 * The test and the body of a guarded rhs are two separate expressions, so
 * nothing typed inside one can constrain the other.  The qualifiers are
 * therefore matched exactly once, in a binding lifted out into the `where'
 * part that already wraps the whole guard chain; the guard then only asks
 * that binding whether it matched, and the body only asks it for its value.
 *
 *     | q1, ..., qk = rhs
 *  ==>
 *     | case v of { Just _ -> True; _ -> False }
 *	   = case v of { Just w -> w }
 *     where v = SEL(q1..qk, rhs)		-- v, w fresh
 *
 *     SEL([],          r) = Just r
 *     SEL(b : qs,      r) = if b then SEL(qs,r) else Nothing
 *     SEL(let ds : qs, r) = let ds in SEL(qs,r)
 *     SEL(p <- e : qs, r) = case e of { p -> SEL(qs,r); _ -> Nothing }
 *
 * Everything the qualifiers bind, and the body that uses it, now live in one
 * expression, so type information flows between them as it does in the source
 * program: `| [(n,"")] <- reads s = Just (n::Int)' resolves `reads' at Int
 * instead of leaving a `Read a' the guard alone cannot discharge.  Each
 * qualifier also appears once rather than twice, so a scrutinee is evaluated
 * once (v is a shared thunk, already in whnf by the time the body looks at
 * it) and no parse tree is shared between two binding sites -- bindPat and
 * depExpr in static.c rewrite trees in place, and binding the same pattern
 * cells twice used to loop.
 *
 * Guards that bind nothing keep the tree the old grammar built, so ordinary
 * boolean guards are bit-for-bit unaffected and cost no extra binding.
 *
 * mkGuard therefore returns pair(bindings, guard); pgGuarded collects the
 * bindings of a whole guard chain and pgWhere merges them into the where
 * part, giving exactly the LETREC(decls, GUARDED(...)) that a hand written
 * `where' produces.  The lifted binding is monomorphic (the monomorphism
 * restriction applies to it, and it is wanted: v must not be generalised
 * away from the guard that uses it), and it is in scope over the arguments
 * on the left hand side and over the other bindings of the where part,
 * exactly like anything else written there.
 *
 * Intermediate results are pushed on the Hugs stack because pair() garbage
 * collects when the free list runs dry and protects only its own arguments;
 * a subtree held solely in a C local would not survive the next allocation.
 * That covers the incoming qualifier list too: the grammar hands it over as
 * rev($2), and rev is destructive, so the parser's own shadow of $2 is left
 * on what is now the *last* spine cell and protects none of the rest.  Only
 * $3 and $4 -- the line and the rhs -- stay shadowed by the parser (see
 * gcShadow), so mkGuard pushes the list itself before it allocates anything.
 * Pushes are balanced so the parser's own use of sp (see gcShadow) is intact.
 *
 * Just and Nothing are Names linked by linkPreludeCM, which runs only once
 * the Prelude has been through checkDefns -- after it has been parsed.  A
 * pattern guard in the Prelude itself would therefore build ap(NIL,...) and
 * fail much later inside depExpr, so mkGuard rejects that case up front.  A
 * guard that binds nothing takes the early return above and never touches
 * these names, which is what keeps ordinary guards working while the Prelude
 * is being parsed.
 * ------------------------------------------------------------------------*/

static Cell local guardTest(qs)		/* conjunction of boolean guards    */
List qs; {				/* qs is in source order	    */
    Cell r = NIL;
    if (isNull(tl(qs)))
	return snd(hd(qs));		/* leave plain guards alone	    */
    push(guardTest(tl(qs)));
    r = ap(COND,triple(snd(hd(qs)),top(),nameFalse));
    drop();
    return r;
}

static Cell local guardSel(qs,rhs,line)	/* Just rhs if every qualifier	    */
List qs;				/* matches, Nothing otherwise	    */
Cell rhs;
Cell line; {
    Cell r = NIL;
    if (isNull(qs))
	return ap(nameJust,rhs);
    switch (whatIs(hd(qs))) {
	case BOOLQUAL : push(guardSel(tl(qs),rhs,line));
			r = ap(COND,triple(snd(hd(qs)),top(),nameNothing));
			drop();
			return r;

	case QWHERE   : push(guardSel(tl(qs),rhs,line));
			r = letrec(snd(hd(qs)),top());
			drop();
			return r;

	case FROMQUAL : push(guardSel(tl(qs),rhs,line));
			push(cons(pair(WILDCARD,pair(line,nameNothing)),NIL));
			push(cons(pair(fst(snd(hd(qs))),
				       pair(line,pushed(1))),
				  top()));
			r = ap(CASE,pair(snd(snd(hd(qs))),top()));
			drop(); drop(); drop();
			return r;
    }
    internal("guardSel");
    return NIL;/*NOTREACHED*/
}

static Cell local pgTest(t,line)	/* case v of {Just _ -> True;	    */
Text t;					/*	      _	     -> False}    */
Cell line; {
    Cell r = NIL;
    push(cons(pair(WILDCARD,pair(line,nameFalse)),NIL));
    push(pair(line,nameTrue));
    push(pair(ap(nameJust,WILDCARD),top()));
    push(cons(top(),pushed(2)));
    r = ap(CASE,pair(mkVar(t),top()));
    drop(); drop(); drop(); drop();
    return r;
}

static Cell local pgBody(t,line)	/* case v of {Just w -> w}	    */
Text t;
Cell line; {
    Cell r = NIL;
    Text w = inventText();		/* a fresh cell per occurrence: the */
					/* pattern and the body must not    */
    push(pair(line,mkVar(w)));		/* share cells (see above)	    */
    push(pair(ap(nameJust,mkVar(w)),top()));
    push(singleton(top()));
    r = ap(CASE,pair(mkVar(t),top()));
    drop(); drop(); drop();
    return r;
}

static Cell local mkGuard(line,qs,rhs)	/* one guarded rhs from qualifiers, */
Cell line;				/* as pair(bindings,guard)	    */
List qs;
Cell rhs; {
    Cell r    = NIL;
    Bool bind = FALSE;			/* does any qualifier bind names?   */
    Text t;
    List q;

    for (q=qs; nonNull(q); q=tl(q))
	if (whatIs(hd(q))!=BOOLQUAL)
	    bind = TRUE;

    if (!bind && isNull(tl(qs)))	/* | e = rhs : precisely the tree    */
	return pair(NIL,pair(line,pair(snd(hd(qs)),rhs)));/* the old grammar */
					                  /* built	    */
    h98DoesntSupport(intOf(line),	/* two distinct things are missing  */
		     bind ? "pattern guards"		     /* from H98,   */
			  : "guards with more than one qualifier");
					/* syntaxError would have blamed    */
					/* the lookahead token instead	    */

    if (isNull(nameJust) || isNull(nameFalse)) {
	ERRMSG(row) "Pattern guards cannot be used before the Prelude is loaded"
	EEND;				/* linkPreludeCM has not run, so    */
    }					/* the names below are still NIL    */

    push(qs);				/* rev() left the parser's shadow   */
					/* of the qualifiers on the last    */
					/* spine cell, so everything before  */
					/* it -- the wrappers, the patterns, */
					/* the scrutinees -- is reachable    */
					/* only from here.  ($3 and $4, the  */
					/* line and the rhs, are shadowed    */
					/* by the parser itself; see	    */
					/* gcShadow.)			    */
    if (!bind) {			/* only boolean qualifiers, so the  */
	push(guardTest(top()));		/* body needs nothing bound for it  */
	r = pair(NIL,pair(line,pair(top(),rhs)));
	drop(); drop();
	return r;
    }

    t = inventText();
    push(guardSel(top(),rhs,line));			     /* [qs,sel]    */
    push(pair(line,top()));				     /* [..,srhs]   */
    push(singleton(ap(PATBIND,pair(mkVar(t),top()))));	     /* [..,binds]  */
    push(pgTest(t,line));				     /* [..,test]   */
    push(pgBody(t,line));				     /* [..,body]   */
    r = pair(pushed(2),pair(line,pair(pushed(1),top())));
    drop(); drop(); drop(); drop(); drop(); drop();
    return r;
}

static Cell local pgGuarded(gs)		/* guarded rhs from a list of	    */
List gs; {				/* pair(bindings,guard)		    */
    Cell r  = NIL;
    List bs = NIL;
    List g;

    for (g=gs; nonNull(g); g=tl(g)) {	/* appendOnto does not allocate, so */
	bs    = appendOnto(bs,fst(hd(g)));/* nothing can collect in here    */
	hd(g) = snd(hd(g));
    }
    push(bs);				/* the bindings are unreachable from*/
    push(gs);				/* gs now, and gs from the parser   */
    r = letrec(pushed(1),grded(top()));
    drop(); drop();
    return r;
}

static Cell local pgWhere(bs,r)		/* attach a where part to a rhs,    */
List bs;				/* merging in whatever pgGuarded    */
Cell r; {				/* lifted out of its guards	    */
    if (whatIs(r)==LETREC) {
	fst(snd(r)) = appendOnto(fst(snd(r)),bs);
	return r;
    }
    return letrec(bs,r);
}

#if MUDO
static Pair local checkMDo(dqs)		/* convert reversed list of dquals */
List dqs; {				/* to an (expr,quals) pair         */
    if (isNull(dqs) || whatIs(hd(dqs))!=DOQUAL) {
	ERRMSG(row) "Last generator in mdo {...} must be an expression"
	EEND;
    }
    fst(dqs) = snd(fst(dqs));		/* put expression in fst of pair   */
    snd(dqs) = rev(snd(dqs));		/* & reversed list of quals in snd */
    return dqs;
}
#endif

static Cell local checkTyLhs(c)		/* check that lhs is of the form   */
Cell c; {				/* T a1 ... a			   */
    Cell tlhs = c;
    while (isAp(tlhs) && whatIs(arg(tlhs))==VARIDCELL) {
	tlhs = fun(tlhs);
    }
    if (whatIs(tlhs)!=CONIDCELL) {
	ERRMSG(row) "Illegal left hand side in data type declaration"
	EEND;
    }
    return c;
}

static Cell local checkConstr(c)	/* check that data constructor has */
Cell c; {				/* an unqualified conid as head    */
    Cell chd = c;
    while (isAp(chd)) {
	chd = fun(chd);
    }
    if (whatIs(chd)==QUALIDENT) {
	ERRMSG(row) "Qualified constructor in data type declaration"
	EEND;
    }
    return c;
}

#if !TREX
static Void local noTREX(where)
String where; {
    ERRMSG(row) "Attempt to use TREX records while parsing %s.\n", where ETHEN
    ERRTEXT     "(TREX is disabled in this build of Hugs)"
    EEND;
}
#endif
#if !IPARAM
static Void local noIP(where)
String where; {
    ERRMSG(row) "Attempt to use Implicit Parameters while parsing %s.\n", where ETHEN
    ERRTEXT     "(Implicit Parameters are disabled in this build of Hugs)"
    EEND;
}
#endif

#if !MUDO
/***
   Due to the way we implement this stuff, this function will actually
   never be called. When MUDO is not defined, the lexer thinks that mdo
   is just another identifier, and hence the MDO token is never returned
   to the parser: consequently the mdo production is never reduced, making 
   this code unreachable. The alternative is to let the lexer to 
   recognize "mdo" all the time, but that's not Haskell compliant. In any 
   case we keep this function here, even if just for documentation purposes.
***/
static Void local noMDo(where)
String where; {
    ERRMSG(row) "Attempt to use MDO while parsing %s.\n", where ETHEN
    ERRTEXT     "(Recursive monadic bindings are disabled in this build of Hugs)"
    EEND;
}
#endif

/*-------------------------------------------------------------------------*/

