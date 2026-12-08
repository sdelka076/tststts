//
// Group: ubidi_getParagraphByIndex_58
// Total functions: 1
//

//----- (00000000006DB324) ----------------------------------------------------
__int64 *__fastcall _ubidi_getParagraphByIndex_58(__int64 *result, int a2, _DWORD *a3, _DWORD *a4, _BYTE *a5, int *a6)
{
  __int64 *v6; // x9
  int v7; // w8
  _DWORD *v8; // x10
  __int64 v9; // x9
  __int64 v10; // x11
  int *v11; // x12
  int v12; // t1

  if ( !a6 || *a6 > 0 )
    return result;
  if ( !result || (v6 = *result, *result != result) && (!v6 || *v6 != v6) )
  {
    *a6 = 27;
    return result;
  }
  if ( a2 < 0 || *(result + 52) <= a2 )
  {
    *a6 = 1;
    return result;
  }
  if ( !a2 )
  {
    v7 = 0;
    if ( !a3 )
      goto LABEL_17;
    goto LABEL_16;
  }
  v7 = *(v6[27] + 8LL * a2 - 8);
  if ( a3 )
LABEL_16:
    *a3 = v7;
LABEL_17:
  if ( a4 )
    *a4 = *(v6[27] + 8LL * a2);
  if ( a5 )
  {
    if ( !*(v6 + 150) || (v8 = v6[27], v7 < *v8) )
    {
      *a5 = *(v6 + 149);
      return result;
    }
    v9 = *(v6 + 52);
    if ( v9 >= 1 )
    {
      if ( *v8 > v7 )
      {
        LODWORD(v10) = 0;
LABEL_31:
        *a5 = v8[2 * v10 + 1];
        return result;
      }
      v10 = 0;
      v11 = v8 + 2;
      while ( v9 - 1 != v10 )
      {
        v12 = *v11;
        v11 += 2;
        ++v10;
        if ( v12 > v7 )
          goto LABEL_31;
      }
    }
    LODWORD(v10) = v9 - 1;
    goto LABEL_31;
  }
  return result;
}
