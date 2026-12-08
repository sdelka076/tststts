//
// Group: uscript_getScriptExtensions_58
// Total functions: 1
//

//----- (0000000000697D54) ----------------------------------------------------
__int64 __fastcall _uscript_getScriptExtensions_58(unsigned int a1, unsigned int *a2, int a3, int *a4)
{
  __int64 result; // x0
  int v5; // w8
  int v6; // w9
  int v7; // w9
  __int64 v8; // x9
  unsigned int v9; // w8
  unsigned int v10; // w9
  unsigned __int16 *v11; // x8
  signed __int16 v12; // w11
  __int64 v13; // x10

  if ( !a4 || *a4 > 0 )
    return 0;
  if ( a3 < 0 || !a2 && a3 )
  {
    result = 0;
    v5 = 1;
LABEL_8:
    *a4 = v5;
    return result;
  }
  if ( a1 >> 11 > 0x1A )
  {
    if ( HIWORD(a1) )
    {
      if ( HIWORD(a1) > 0x10u )
      {
        v8 = 4972;
        goto LABEL_21;
      }
      v6 = ((a1 >> 5) & 0x3F) + propsVectorsTrie_index[(a1 >> 11) + 2080];
    }
    else
    {
      if ( a1 >= 56320 )
        v7 = 0;
      else
        v7 = 320;
      v6 = v7 + (a1 >> 5);
    }
  }
  else
  {
    v6 = a1 >> 5;
  }
  v8 = (a1 & 0x1F) + 4LL * propsVectorsTrie_index[v6];
LABEL_21:
  v9 = propsVectors[propsVectorsTrie_index[v8]];
  v10 = v9 & 0xC000FF;
  if ( ((v9 >> 22) & 3) != 0 )
  {
    v11 = &scriptExtensions[v9];
    if ( v10 > 0xBFFFFF )
      v11 = &scriptExtensions[v11[1]];
    result = 0;
    do
    {
      v12 = v11[result];
      v13 = result;
      if ( result < a3 )
        a2[result] = v12 & 0x7FFF;
      ++result;
    }
    while ( (v12 & 0x80000000) == 0 );
    if ( v13 >= a3 )
    {
      v5 = 15;
      goto LABEL_8;
    }
  }
  else
  {
    if ( a3 )
      *a2 = v10;
    else
      *a4 = 15;
    return 1;
  }
  return result;
}
// D928BC: using guessed type _DWORD propsVectors[6195];
// DB34A0: using guessed type unsigned __int16 propsVectorsTrie_index[4844];
// E01110: using guessed type unsigned __int16 scriptExtensions[194];
