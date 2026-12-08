//
// Group: ubidi_getLogicalRun_58
// Total functions: 1
//

//----- (00000000005E43F0) ----------------------------------------------------
__int64 __fastcall _ubidi_getLogicalRun_58(__int64 result, int a2, int *a3, _BYTE *a4)
{
  __int64 v5; // x21
  _QWORD *v6; // x8
  int v9; // w8
  unsigned int *v10; // x12
  __int64 v11; // x9
  unsigned int v12; // w8
  unsigned int v13; // w11
  int v14; // w10
  int *v15; // x12
  __int64 v16; // x13
  unsigned int v17; // w14
  bool v18; // cc
  unsigned int v19; // w8
  int v20; // [xsp+Ch] [xbp-24h] BYREF

  v20 = 0;
  if ( a2 < 0 || (v5 = result, *(result + 28) <= a2) )
  {
    v9 = 1;
    goto LABEL_8;
  }
  v6 = *result;
  if ( *result != result && (!v6 || *v6 != v6) )
  {
    v9 = 27;
LABEL_8:
    v20 = v9;
    return result;
  }
  result = _ubidi_getRuns_58(result, &v20);
  if ( v20 <= 0 )
  {
    v10 = *(v5 + 312);
    v11 = *(v5 + 304);
    v12 = *v10;
    if ( v11 < 1 )
    {
      v14 = 0;
    }
    else
    {
      v13 = v10[1];
      v14 = v13 + (v12 & 0x7FFFFFFF);
      if ( (v14 <= a2 || (v12 & 0x7FFFFFFF) > a2) && v11 != 1 )
      {
        v15 = (v10 + 4);
        v16 = 2;
        do
        {
          v12 = *(v15 - 1);
          v17 = *v15;
          v14 = *v15 - v13 + (v12 & 0x7FFFFFFF);
          if ( v14 > a2 && (v12 & 0x7FFFFFFF) <= a2 )
            break;
          v18 = v16++ < v11;
          v15 += 3;
          v13 = v17;
        }
        while ( v18 );
      }
    }
    if ( a3 )
      *a3 = v14;
    if ( a4 )
    {
      if ( *(v5 + 140) == 3 )
      {
        v19 = v12 >> 31;
      }
      else if ( *(v5 + 192) == 2 && *(v5 + 204) > a2 )
      {
        LOBYTE(v19) = *(*(v5 + 128) + a2);
      }
      else
      {
        if ( *(v5 + 150) && **(v5 + 216) <= a2 )
        {
          result = _ubidi_getParaLevelAtIndex_58(v5, a2);
          *a4 = result;
          return result;
        }
        LOBYTE(v19) = *(v5 + 149);
      }
      *a4 = v19;
    }
  }
  return result;
}
