//
// Group: uscript_hasScript_58
// Total functions: 1
//

//----- (00000000002510A8) ----------------------------------------------------
bool __fastcall _uscript_hasScript_58(unsigned int a1, int a2)
{
  unsigned int v2; // w9
  int v3; // w9
  __int64 v4; // x9
  unsigned int v5; // w8
  unsigned int v6; // w9
  char *v8; // x8
  __int16 v9; // w9
  int v10; // t1

  if ( a1 >> 11 > 0x1A )
  {
    if ( HIWORD(a1) )
    {
      if ( HIWORD(a1) > 0x10u )
      {
        v4 = 4972;
        goto LABEL_12;
      }
      v2 = ((a1 >> 5) & 0x3F) + propsVectorsTrie_index[(a1 >> 11) + 2080];
    }
    else
    {
      if ( a1 >= 56320 )
        v3 = 0;
      else
        v3 = 320;
      v2 = v3 + (a1 >> 5);
    }
  }
  else
  {
    v2 = a1 >> 5;
  }
  v4 = (a1 & 0x1F) + 4LL * propsVectorsTrie_index[v2];
LABEL_12:
  v5 = propsVectors[propsVectorsTrie_index[v4]];
  v6 = v5 & 0xC000FF;
  if ( ((v5 >> 22) & 3) == 0 )
    return v6 == a2;
  v8 = &scriptExtensions + 2 * v5;
  if ( v6 > 0xBFFFFF )
    v8 = &scriptExtensions + 2 * *(v8 + 1);
  if ( a2 > 174 )
    return 0;
  do
  {
    v10 = *v8;
    v8 += 2;
    v9 = v10;
  }
  while ( v10 < a2 );
  return (v9 & 0x7FFF) == a2;
}
// D928BC: using guessed type _DWORD propsVectors[6195];
// DB34A0: using guessed type unsigned __int16 propsVectorsTrie_index[4844];
