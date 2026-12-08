//
// Group: unistrTextReplace
// Total functions: 1
//

//----- (0000000000554CA8) ----------------------------------------------------
__int64 __fastcall unistrTextReplace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int *a6)
{
  __int64 result; // x0
  __int64 v7; // x20
  int v11; // w25
  int v12; // w9
  int Char32Start; // w24
  int v14; // w8
  int v15; // w23
  unsigned int v16; // w8
  unsigned int v17; // w8
  __int64 v18; // x9

  if ( *a6 > 0 )
    return 0;
  v7 = *(a1 + 72);
  if ( !a4 && a5 )
    *a6 = 1;
  if ( a2 <= a3 )
  {
    if ( *(v7 + 8) < 0 )
      v11 = *(v7 + 12);
    else
      v11 = *(v7 + 8) >> 5;
    if ( v11 >= a2 )
      v12 = a2;
    else
      v12 = v11;
    if ( a2 >= 0 )
      Char32Start = v12;
    else
      Char32Start = 0;
    if ( v11 >= a3 )
      v14 = a3;
    else
      v14 = v11;
    if ( a3 >= 0 )
      v15 = v14;
    else
      v15 = 0;
    if ( v11 > Char32Start )
      Char32Start = icu_58::UnicodeString::getChar32Start(v7, Char32Start);
    if ( v11 > v15 )
      v15 = icu_58::UnicodeString::getChar32Start(v7, v15);
    icu_58::UnicodeString::doReplace(v7, Char32Start, v15 - Char32Start, a4, 0, a5);
    v16 = *(v7 + 8);
    if ( v16 < 0 )
      v17 = *(v7 + 12);
    else
      v17 = v16 >> 5;
    if ( (*(v7 + 8) & 0x11) != 0 )
    {
      v18 = 0;
    }
    else if ( (*(v7 + 8) & 2) != 0 )
    {
      v18 = v7 + 10;
    }
    else
    {
      v18 = *(v7 + 24);
    }
    *(a1 + 48) = v18;
    result = v17 - v11;
    *(a1 + 16) = v17;
    *(a1 + 40) = result + v15;
    *(a1 + 44) = v17;
    *(a1 + 28) = v17;
  }
  else
  {
    *a6 = 8;
    return 0;
  }
  return result;
}
