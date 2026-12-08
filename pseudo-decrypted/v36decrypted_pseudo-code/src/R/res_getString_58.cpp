//
// Group: res_getString_58
// Total functions: 1
//

//----- (000000000069D09C) ----------------------------------------------------
unsigned __int16 *__fastcall _res_getString_58(__int64 a1, unsigned int a2, int *a3)
{
  int v4; // w8
  __int64 v5; // x10
  bool v6; // vf
  int v7; // w8
  __int64 v8; // x10
  unsigned __int16 *v9; // x20
  unsigned int v10; // w8
  int v11; // w0
  _DWORD *v12; // x20
  int v13; // t1
  unsigned __int16 v14; // w9
  unsigned __int16 v16; // w8
  unsigned __int16 v17; // w0

  if ( a2 >> 28 == 6 )
  {
    v4 = *(a1 + 48);
    v5 = 16;
    v6 = __OFSUB__(a2 & 0xFFFFFFF, v4);
    v7 = (a2 & 0xFFFFFFF) - v4;
    if ( v7 < 0 != v6 )
      v5 = 40;
    v8 = *(a1 + v5);
    if ( v7 < 0 != v6 )
      v7 = a2 & 0xFFFFFFF;
    v9 = (v8 + 2LL * v7);
    v10 = *v9;
    if ( (v10 & 0xFC00) == 0xDC00 )
    {
      if ( v10 > 0xDFEE )
      {
        if ( v10 > 0xDFFE )
        {
          v16 = v9[1];
          v17 = v9[2];
          v9 += 3;
          v11 = v17 | (v16 << 16);
          if ( !a3 )
            return v9;
        }
        else
        {
          v14 = v9[1];
          v9 += 2;
          v11 = (v14 | (v10 << 16)) + 537985024;
          if ( !a3 )
            return v9;
        }
      }
      else
      {
        v11 = v10 & 0x3FF;
        ++v9;
        if ( !a3 )
          return v9;
      }
    }
    else
    {
      v11 = _u_strlen_58(v9);
      if ( !a3 )
        return v9;
    }
    goto LABEL_22;
  }
  if ( a2 >> 28 )
  {
    v11 = 0;
    v9 = 0;
    if ( !a3 )
      return v9;
    goto LABEL_22;
  }
  if ( a2 )
  {
    v12 = (*(a1 + 8) + 4LL * a2);
    v13 = *v12;
    v9 = (v12 + 1);
    v11 = v13;
    if ( !a3 )
      return v9;
    goto LABEL_22;
  }
  v9 = &unk_B9FFF0;
  v11 = 0;
  if ( a3 )
LABEL_22:
    *a3 = v11;
  return v9;
}
// B9FFEC: using guessed type int ZL12gEmptyString_15936;
