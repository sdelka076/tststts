//
// Group: ucase_toFullFolding_58
// Total functions: 1
//

//----- (0000000000191E24) ----------------------------------------------------
__int64 __fastcall _ucase_toFullFolding_58(__int64 a1, unsigned __int64 a2, _QWORD *a3, char a4)
{
  __int64 v4; // x8
  unsigned int v5; // w9
  int v6; // w9
  int v7; // w9
  unsigned __int64 v8; // x9
  unsigned int v9; // w8
  unsigned __int16 *v10; // x8
  unsigned __int16 *v11; // x8
  unsigned int v12; // w9
  unsigned int v13; // t1
  __int64 v14; // x11
  unsigned __int16 *v15; // x12
  unsigned __int16 *v16; // x11
  __int64 result; // x0
  char v18; // w11
  __int64 v19; // x10

  v4 = *(a1 + 32);
  if ( a2 >> 11 <= 0x1A )
  {
    v5 = a2 >> 5;
LABEL_8:
    v7 = *(v4 + 2LL * v5);
    goto LABEL_9;
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v6 = 0;
    else
      v6 = 320;
    v5 = v6 + (a2 >> 5);
    goto LABEL_8;
  }
  if ( a2 >= 0x110000 )
  {
    v8 = *(v4 + 2LL * (*(a1 + 56) + 128));
    if ( (v8 & 0x10) != 0 )
      goto LABEL_14;
LABEL_10:
    v9 = a2;
    if ( (v8 & 2) != 0 )
      v9 = a2 + (v8 >> 7);
    goto LABEL_41;
  }
  if ( *(a1 + 76) <= a2 )
  {
    v8 = *(v4 + 2LL * *(a1 + 80));
    if ( (v8 & 0x10) != 0 )
      goto LABEL_14;
    goto LABEL_10;
  }
  v7 = *(v4 + 2 * (((a2 >> 5) & 0x3F) + *(v4 + 2LL * ((a2 >> 11) + 2080))));
LABEL_9:
  v8 = *(v4 + 2LL * ((a2 & 0x1F) + 4 * v7));
  if ( (v8 & 0x10) == 0 )
    goto LABEL_10;
LABEL_14:
  v10 = (*(a1 + 16) + ((v8 >> 4) & 0xFFE));
  v13 = *v10;
  v11 = v10 + 1;
  v12 = v13;
  if ( (v13 & 0x8000) != 0 )
  {
    if ( a4 )
    {
      if ( a2 == 73 )
        return 305;
      if ( a2 == 304 )
        return 105;
    }
    else
    {
      if ( a2 == 73 )
        return 105;
      if ( a2 == 304 )
      {
        *a3 = iDot;
        return 2;
      }
    }
  }
  else if ( (v12 & 0x80) != 0 )
  {
    v14 = flagsOffset[v12 & 0x7F];
    v15 = &v11[v14];
    v16 = &v11[2 * v14 + 1];
    if ( (v12 & 0x100) == 0 )
      v16 = v15;
    result = *v16 >> 4;
    if ( *v16 >> 4 )
    {
      *a3 = &v16[(*v16 & 0xF) + 1];
      return result;
    }
  }
  if ( (v12 & 2) != 0 )
  {
    v18 = 1;
  }
  else
  {
    if ( (v12 & 1) == 0 )
      return ~a2;
    v18 = 0;
  }
  v19 = flagsOffset[~(-1 << v18) & v12];
  if ( (v12 & 0x100) != 0 )
    v9 = v11[2 * v19 + 1] | (v11[2 * v19] << 16);
  else
    v9 = v11[v19];
LABEL_41:
  if ( v9 == a2 )
    return ~v9;
  else
    return v9;
}
// 105B36B: using guessed type unsigned __int8 flagsOffset[256];
