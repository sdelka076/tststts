//
// Group: icu_58RBBISymbolTable
// Total functions: 8
//

//----- (00000000003A1540) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISymbolTable::lookupNode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = _uhash_get_58(*(a1 + 16), a2);
  if ( result )
    return *(result + 72);
  return result;
}

//----- (000000000045F1A8) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISymbolTable::lookup(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x8

  result = _uhash_get_58(*(a1 + 16), a2);
  if ( result )
  {
    v4 = *(*(result + 72) + 16LL);
    if ( *v4 )
    {
      *(a1 + 96) = 0;
      return v4 + 48;
    }
    else
    {
      *(a1 + 96) = *(*(v4 + 16) + 32LL);
      return a1 + 32;
    }
  }
  return result;
}

//----- (0000000000593620) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBISymbolTableC1EPNS_15RBBIRuleScannerERKNS_13UnicodeStringER10UErrorCode'
int32x2_t *__fastcall icu_58::RBBISymbolTable::RBBISymbolTable(_QWORD *a1, __int64 a2, __int64 a3, int *a4)
{
  int32x2_t *result; // x0

  a1[3] = a2;
  *a1 = off_D68618;
  a1[1] = a3;
  icu_58::UnicodeString::UnicodeString((a1 + 4), 0xFFFF);
  a1[2] = 0;
  a1[12] = 0;
  result = _uhash_open_58(_uhash_hashUnicodeString_58, _uhash_compareUnicodeString_58, 0, a4);
  a1[2] = result;
  if ( *a4 <= 0 )
    return _uhash_setValueDeleter_58(result, RBBISymbolTableEntry_deleter);
  return result;
}
// D68618: using guessed type void (__fastcall *[2])(icu_58::RBBISymbolTable *__hidden this);

//----- (00000000005E9B14) ----------------------------------------------------
void __usercall icu_58::RBBISymbolTable::parseReference(__int64 a1@<X1>, __int64 a2@<X2>, int a3@<W3>, __int64 a4@<X8>)
{
  unsigned int v5; // w21
  __int64 v8; // x25
  __int64 v9; // x26
  __int64 v10; // x27
  __int64 v11; // x23
  unsigned int v12; // w9
  int v13; // w8
  unsigned int v14; // w9
  __int64 v15; // x8
  unsigned int v16; // w24

  v5 = *(a2 + 8);
  v8 = 0;
  v9 = a1 + 10;
  v10 = a3;
  v11 = v5;
  *a4 = off_D73458;
  *(a4 + 8) = 2;
  if ( v5 >= a3 )
  {
LABEL_15:
    if ( v11 != v5 )
      goto LABEL_18;
    return;
  }
  while ( 1 )
  {
    v12 = *(a1 + 8);
    v13 = v12;
    v14 = v12 >> 5;
    if ( v13 < 0 )
      v14 = *(a1 + 12);
    if ( v14 <= v11 )
    {
      v16 = 0xFFFF;
      if ( v8 )
        goto LABEL_3;
    }
    else
    {
      if ( (v13 & 2) != 0 )
        v15 = v9;
      else
        v15 = *(a1 + 24);
      v16 = *(v15 + 2 * v11);
      if ( v8 )
        goto LABEL_3;
    }
    if ( !_u_isIDStart_58(v16) )
      goto LABEL_15;
LABEL_3:
    ++v11;
    --v8;
    if ( !_u_isIDPart_58(v16) )
      break;
    if ( v11 >= v10 )
      goto LABEL_15;
  }
  LODWORD(v11) = v11 - 1;
  if ( v11 != v5 )
  {
LABEL_18:
    *(a2 + 8) = v11;
    (*(*a1 + 24LL))(a1, v5, v11, a4);
  }
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000065C128) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISymbolTable::lookupMatcher(__int64 a1, int a2)
{
  __int64 result; // x0

  if ( a2 != 0xFFFF )
    return 0;
  result = *(a1 + 96);
  *(a1 + 96) = 0;
  return result;
}

//----- (00000000006B6944) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISymbolTable::addEntry(__int64 result, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // x21
  int v8; // w8
  __int64 v9; // x23
  __int64 v10; // x24

  if ( *a4 <= 0 )
  {
    v4 = result;
    result = _uhash_get_58(*(result + 16), a2);
    if ( result )
    {
      v8 = 66054;
    }
    else
    {
      result = icu_58::UMemory::operator new(0x50u);
      if ( result )
      {
        v9 = result;
        *(result + 8) = off_D73458;
        v10 = result + 8;
        *(result + 16) = 2;
        *(result + 72) = 0;
        icu_58::UnicodeString::operator=(result + 8, a2);
        *(v9 + 72) = a3;
        return _uhash_put_58(*(v4 + 16), v10, v9, a4);
      }
      v8 = 7;
    }
    *a4 = v8;
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000006BE914) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBISymbolTableD1Ev'
void __fastcall icu_58::RBBISymbolTable::~RBBISymbolTable(icu_58::SymbolTable *a1)
{
  char **v2; // x0

  v2 = *(a1 + 2);
  *a1 = off_D68618;
  _uhash_close_58(v2);
  icu_58::UnicodeString::~UnicodeString(a1 + 32);
  icu_58::SymbolTable::~SymbolTable(a1);
}
// 94BE54: using guessed type void icu_58::SymbolTable::~SymbolTable(icu_58::SymbolTable *__hidden this);
// D68618: using guessed type void (__fastcall *off_D68618[2])(icu_58::RBBISymbolTable *__hidden this);

//----- (00000000006D4C28) ----------------------------------------------------
void __fastcall icu_58::RBBISymbolTable::~RBBISymbolTable(icu_58::SymbolTable *a1)
{
  char **v2; // x0

  v2 = *(a1 + 2);
  *a1 = off_D68618;
  _uhash_close_58(v2);
  icu_58::UnicodeString::~UnicodeString(a1 + 32);
  icu_58::SymbolTable::~SymbolTable(a1);
  icu_58::UMemory::operator delete(a1);
}
// 94BE54: using guessed type void icu_58::SymbolTable::~SymbolTable(icu_58::SymbolTable *__hidden this);
// D68618: using guessed type void (__fastcall *off_D68618[2])(icu_58::RBBISymbolTable *__hidden this);
