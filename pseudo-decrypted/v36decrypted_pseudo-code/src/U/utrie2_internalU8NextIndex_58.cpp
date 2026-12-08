//
// Group: utrie2_internalU8NextIndex_58
// Total functions: 1
//

//----- (000000000024C2A4) ----------------------------------------------------
__int64 __fastcall _utrie2_internalU8NextIndex_58(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // w2
  unsigned __int64 v7; // x0
  __int64 v8; // x9
  unsigned int v9; // w10
  int v10; // w10
  int v11; // w9
  int v12; // w9
  int v14; // [xsp+Ch] [xbp-4h] BYREF

  if ( a4 - a3 >= 8 )
    v6 = 7;
  else
    v6 = a4 - a3;
  v14 = 0;
  v7 = _utf8_nextCharSafeBody_58(a3, &v14, v6, a2, 0xFFu);
  if ( v7 >> 11 <= 0x1A )
  {
    v8 = *a1;
    v9 = v7 >> 5;
LABEL_11:
    v11 = *(v8 + 2LL * v9);
LABEL_12:
    v12 = (v7 & 0x1F) + 4 * v11;
    return v14 | (8 * v12);
  }
  if ( !WORD1(v7) )
  {
    v8 = *a1;
    if ( v7 >= 56320 )
      v10 = 0;
    else
      v10 = 320;
    v9 = v10 + (v7 >> 5);
    goto LABEL_11;
  }
  if ( v7 < 0x110000 )
  {
    if ( *(a1 + 11) <= v7 )
    {
      v12 = *(a1 + 12);
      return v14 | (8 * v12);
    }
    v11 = *(*a1 + 2 * (((v7 >> 5) & 0x3F) + *(*a1 + 2LL * ((v7 >> 11) + 2080))));
    goto LABEL_12;
  }
  if ( a1[2] )
    v12 = 128;
  else
    v12 = *(a1 + 6) + 128;
  return v14 | (8 * v12);
}
