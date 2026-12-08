//
// Group: ubidi_setLine_58
// Total functions: 1
//

//----- (00000000002A438C) ----------------------------------------------------
__int64 __fastcall _ubidi_setLine_58(__int64 result, int a2, int a3, __int64 a4, int *a5)
{
  __int64 v6; // x20
  int v7; // w8
  int v10; // w25
  int Paragraph_58; // w24
  __int64 v13; // x8
  int v14; // w8
  __int64 v15; // x8
  int v16; // w9
  __int64 v17; // x11
  unsigned __int16 *v18; // x12
  unsigned int v19; // w14
  unsigned int v20; // w14
  __int64 v21; // x13
  __int64 v22; // x9
  int v23; // w11
  unsigned int v24; // w11
  __int64 v25; // x12
  __int64 v26; // x15
  __int64 v27; // x17
  bool v28; // zf
  __int64 v29; // x12
  int v30; // w10
  __int64 v31; // x8
  _BYTE *v32; // x9
  int v33; // w9
  char v34; // w8

  if ( a5 && *a5 <= 0 )
  {
    v6 = result;
    if ( !result || *result != result )
    {
      v7 = 27;
LABEL_16:
      *a5 = v7;
      return result;
    }
    if ( a2 < 0
      || (v10 = a3 - a2, a3 <= a2)
      || a3 < 0
      || *(result + 28) < a3
      || !a4
      || (Paragraph_58 = _ubidi_getParagraph_58(result, a2, 0, 0, 0, a5),
          result = _ubidi_getParagraph_58(v6, a3 - 1, 0, 0, 0, a5),
          Paragraph_58 != result) )
    {
      v7 = 1;
      goto LABEL_16;
    }
    *a4 = 0;
    v13 = *(v6 + 16);
    *(a4 + 24) = v10;
    *(a4 + 28) = v10;
    *(a4 + 32) = v10;
    *(a4 + 16) = v13 + 2LL * a2;
    if ( *(v6 + 150) && **(v6 + 216) <= a2 )
      result = _ubidi_getParaLevelAtIndex_58(v6, a2);
    else
      result = *(v6 + 149);
    *(a4 + 149) = result;
    v14 = *(v6 + 208);
    *(a4 + 312) = 0;
    *(a4 + 196) = 0;
    *(a4 + 208) = v14;
    v15 = *(v6 + 140);
    *(a4 + 448) = 0;
    *(a4 + 140) = v15;
    if ( *(v6 + 448) >= 1 )
    {
      v16 = 0;
      v17 = a3 - a2;
      v18 = (*(v6 + 16) + 2LL * a2);
      do
      {
        v19 = *v18;
        if ( v19 >> 2 == 2051 || (v20 = v19 - 8234, v20 <= 0x3F) && ((1LL << v20) & 0xF00000000000001FLL) != 0 )
          *(a4 + 448) = ++v16;
        --v17;
        ++v18;
      }
      while ( v17 );
      *(a4 + 32) -= v16;
    }
    v21 = *(v6 + 120);
    *(a4 + 120) = v21 + a2;
    v22 = *(v6 + 128);
    *(a4 + 304) = -1;
    *(a4 + 128) = v22 + a2;
    v23 = *(v6 + 192);
    if ( v23 == 2 )
    {
      v24 = *(a4 + 28);
      v25 = v24;
      if ( *(v24 + v21 + a2 - 1) != 7 )
      {
        v26 = v24 << 32;
        do
        {
          v27 = v26;
          if ( v25 < 1 )
            break;
          v26 -= 0x100000000LL;
          v28 = ((1LL << *(a2 + v21 - 1 + v25--)) & 0x7DDB80) == 0;
        }
        while ( !v28 );
        v29 = v27 >> 32;
        do
        {
          v24 = v29;
          if ( v29 < 1 )
            break;
          v28 = *(a2 + v22 - 1 + v29--) == result;
        }
        while ( v28 );
      }
      *(a4 + 204) = v24;
      if ( v24 )
      {
        v30 = *(v22 + a2) & 1;
        if ( v24 < v10 && (result & 1) != v30 )
        {
LABEL_47:
          *(a4 + 192) = 2;
LABEL_54:
          *a4 = v6;
          return result;
        }
        if ( v24 != 1 )
        {
          v31 = v24 - 1LL;
          v32 = (a2 + v22 + 1);
          while ( (*v32 & 1) == v30 )
          {
            --v31;
            ++v32;
            if ( !v31 )
              goto LABEL_49;
          }
          goto LABEL_47;
        }
      }
      else
      {
        v30 = result & 1;
      }
LABEL_49:
      *(a4 + 192) = v30;
      if ( v30 )
        v34 = result | 1;
      else
        v34 = (result + 1) & 0xFE;
      *(a4 + 149) = v34;
    }
    else
    {
      *(a4 + 192) = v23;
      v33 = *(v6 + 204);
      if ( v33 > a2 )
      {
        if ( v33 >= a3 )
          *(a4 + 204) = v10;
        else
          *(a4 + 204) = v33 - a2;
        goto LABEL_54;
      }
    }
    *(a4 + 204) = 0;
    goto LABEL_54;
  }
  return result;
}
