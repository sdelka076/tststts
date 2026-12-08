//
// Group: utrie2_internalU8PrevIndex_58
// Total functions: 1
//

//----- (00000000002D7B60) ----------------------------------------------------
__int64 __fastcall _utrie2_internalU8PrevIndex_58(__int64 *a1, char a2, __int64 a3, __int64 a4)
{
  int v4; // w20
  __int64 v6; // x8
  unsigned __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x9
  unsigned int v10; // w10
  int v11; // w10
  int v12; // w9
  int v13; // w9
  int v15; // [xsp+Ch] [xbp-14h] BYREF

  v4 = a4 - a3;
  if ( a4 - a3 > 7 )
  {
    v4 = 7;
    v6 = a4 - 7;
  }
  else
  {
    v6 = a3;
  }
  v15 = v4;
  v7 = _utf8_prevCharSafeBody_58(v6, 0, &v15, a2, 0xFFu);
  v8 = v4 - v15;
  v15 = v4 - v15;
  if ( v7 >> 11 <= 0x1A )
  {
    v9 = *a1;
    v10 = v7 >> 5;
LABEL_11:
    v12 = *(v9 + 2LL * v10);
LABEL_12:
    v13 = (v7 & 0x1F) + 4 * v12;
    return v8 | (8 * v13);
  }
  if ( !WORD1(v7) )
  {
    v9 = *a1;
    if ( v7 >= 56320 )
      v11 = 0;
    else
      v11 = 320;
    v10 = v11 + (v7 >> 5);
    goto LABEL_11;
  }
  if ( v7 < 0x110000 )
  {
    if ( *(a1 + 11) <= v7 )
    {
      v13 = *(a1 + 12);
      return v8 | (8 * v13);
    }
    v12 = *(*a1 + 2 * (((v7 >> 5) & 0x3F) + *(*a1 + 2LL * ((v7 >> 11) + 2080))));
    goto LABEL_12;
  }
  if ( a1[2] )
    v13 = 128;
  else
    v13 = *(a1 + 6) + 128;
  return v8 | (8 * v13);
}
