//
// Group: icu_58PatternProps
// Total functions: 7
//

//----- (000000000022423C) ----------------------------------------------------
bool __fastcall icu_58::PatternProps::isWhiteSpace(int a1)
{
  if ( a1 < 0 )
    return 0;
  if ( a1 <= 255 )
    return (icu_58::latin1[a1] >> 2) & 1;
  return (a1 - 8206) <= 0x1B && (a1 - 8208) > 0x17;
}
// D90E06: using guessed type unsigned __int8 icu_58::latin1[256];

//----- (000000000040AC48) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::PatternProps::skipWhiteSpace(unsigned __int16 *result, int a2)
{
  unsigned int v2; // w11

  if ( a2 >= 1 )
  {
    do
    {
      v2 = *result;
      if ( v2 > 0xFF )
      {
        if ( v2 - 8206 > 0x1B || v2 - 8208 <= 0x17 )
          return result;
      }
      else if ( ((icu_58::latin1[*result] >> 2) & 1) == 0 )
      {
        return result;
      }
      --a2;
      ++result;
    }
    while ( a2 > 0 );
  }
  return result;
}
// D90E06: using guessed type unsigned __int8 icu_58::latin1[256];

//----- (000000000048126C) ----------------------------------------------------
bool __fastcall icu_58::PatternProps::isSyntax(int a1)
{
  if ( a1 < 0 )
    return 0;
  if ( a1 <= 255 )
    return (icu_58::latin1[a1] >> 1) & 1;
  if ( a1 < 8208 )
    return 0;
  if ( a1 <= 12336 )
    return (icu_58::syntax2000[icu_58::index2000[(a1 - 0x2000) >> 5]] >> a1) & 1;
  return (a1 - 64830) <= 0x108 && (a1 - 64832) > 0x104;
}
// D90E06: using guessed type unsigned __int8 icu_58::latin1[256];
// DCCA88: using guessed type _DWORD icu_58::syntax2000[10];
// DD7637: using guessed type unsigned __int8 icu_58::index2000[130];

//----- (000000000054E888) ----------------------------------------------------
bool __fastcall icu_58::PatternProps::isSyntaxOrWhiteSpace(int a1)
{
  if ( a1 < 0 )
    return 0;
  if ( a1 <= 255 )
    return icu_58::latin1[a1] & 1;
  if ( a1 < 8206 )
    return 0;
  if ( a1 <= 12336 )
    return (icu_58::syntaxOrWhiteSpace2000[icu_58::index2000[(a1 - 0x2000) >> 5]] >> a1) & 1;
  return (a1 - 64830) <= 0x108 && (a1 - 64832) > 0x104;
}
// D90E06: using guessed type unsigned __int8 icu_58::latin1[256];
// DD7637: using guessed type unsigned __int8 icu_58::index2000[130];
// 10759CC: using guessed type _DWORD icu_58::syntaxOrWhiteSpace2000[10];

//----- (000000000068CB5C) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::PatternProps::skipIdentifier(unsigned __int16 *result, int a2)
{
  __int64 v2; // x15

  if ( a2 >= 1 )
  {
    do
    {
      v2 = *result;
      if ( v2 <= 0xFF )
      {
        if ( (icu_58::latin1[v2] & 1) != 0 )
          return result;
      }
      else if ( v2 >= 0x200E )
      {
        if ( v2 > 0x3030 )
        {
          if ( (v2 - 64830) <= 0x108 && (v2 - 64832) > 0x104 )
            return result;
        }
        else if ( ((icu_58::syntaxOrWhiteSpace2000[icu_58::index2000[(v2 - 0x2000) >> 5]] >> v2) & 1) != 0 )
        {
          return result;
        }
      }
      --a2;
      ++result;
    }
    while ( a2 > 0 );
  }
  return result;
}
// D90E06: using guessed type unsigned __int8 icu_58::latin1[256];
// DD7637: using guessed type unsigned __int8 icu_58::index2000[130];
// 10759CC: using guessed type _DWORD icu_58::syntaxOrWhiteSpace2000[10];

//----- (000000000076EF40) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::PatternProps::trimWhiteSpace(unsigned __int16 *result, unsigned int *a2)
{
  __int64 v2; // x9
  unsigned __int64 v3; // x10
  unsigned int v4; // w11
  __int64 i; // x12
  unsigned __int16 *v6; // x13
  int v7; // w15
  unsigned int v8; // w15
  int v9; // w11

  v2 = *a2;
  if ( v2 < 1 )
    return result;
  v3 = *result;
  if ( v3 > 0xFF )
  {
    if ( (v3 - 8206) > 0x1B || (v3 - 8208) <= 0x17 )
    {
LABEL_7:
      v4 = result[v2 - 1];
      if ( v4 > 0xFF )
      {
        if ( v4 - 8206 > 0x1B || v4 - 8208 <= 0x17 )
          return result;
      }
      else if ( ((icu_58::latin1[result[v2 - 1]] >> 2) & 1) == 0 )
      {
        return result;
      }
    }
  }
  else if ( ((icu_58::latin1[v3] >> 2) & 1) == 0 )
  {
    goto LABEL_7;
  }
  for ( i = 1; ; ++i )
  {
    if ( v3 > 0xFFu )
    {
      if ( v3 - 8206 > 0x1B || v3 - 8208 <= 0x17 )
      {
LABEL_19:
        v6 = &result[v2 - 1];
        while ( 1 )
        {
          v8 = *v6;
          v9 = v2;
          if ( v8 <= 0xFF )
          {
            v7 = (icu_58::latin1[*v6] >> 2) & 1;
          }
          else
          {
            if ( v8 - 8206 > 0x1B )
            {
LABEL_25:
              LODWORD(v2) = i - 1;
              goto LABEL_27;
            }
            v7 = v8 - 8208 > 0x17;
          }
          LODWORD(v2) = v2 - 1;
          --v6;
          if ( !v7 )
            goto LABEL_25;
        }
      }
    }
    else if ( ((icu_58::latin1[v3] >> 2) & 1) == 0 )
    {
      goto LABEL_19;
    }
    if ( v2 == i )
      break;
    LOWORD(v3) = result[i];
  }
  v9 = *a2;
LABEL_27:
  *a2 = v9 - v2;
  result += v2;
  return result;
}
// D90E06: using guessed type unsigned __int8 icu_58::latin1[256];

//----- (00000000007D9D20) ----------------------------------------------------
__int64 __fastcall icu_58::PatternProps::isIdentifier(unsigned __int16 *a1, int a2)
{
  unsigned __int16 *v2; // x8
  __int64 v3; // x16
  unsigned int v4; // t1

  if ( a2 < 1 )
    return 0;
  v2 = &a1[a2];
  do
  {
    v4 = *a1++;
    v3 = v4;
    if ( v4 <= 0xFF )
    {
      if ( (icu_58::latin1[v3] & 1) != 0 )
        return 0;
    }
    else if ( v3 >= 0x200E )
    {
      if ( v3 > 0x3030 )
      {
        if ( (v3 - 64830) <= 0x108 && (v3 - 64832) > 0x104 )
          return 0;
      }
      else if ( ((icu_58::syntaxOrWhiteSpace2000[icu_58::index2000[(v3 - 0x2000) >> 5]] >> v3) & 1) != 0 )
      {
        return 0;
      }
    }
  }
  while ( a1 < v2 );
  return 1;
}
// D90E06: using guessed type unsigned __int8 icu_58::latin1[256];
// DD7637: using guessed type unsigned __int8 icu_58::index2000[130];
// 10759CC: using guessed type _DWORD icu_58::syntaxOrWhiteSpace2000[10];
