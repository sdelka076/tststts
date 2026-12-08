//
// Group: ucdn_compose
// Total functions: 1
//

//----- (00000000007ED13C) ----------------------------------------------------
bool __fastcall _ucdn_compose(int *a1, unsigned int a2, unsigned int a3)
{
  int v3; // w8
  int *v4; // x9
  int v5; // t1
  int v6; // w8
  int v7; // w8
  int v8; // w9
  int *i; // x10
  int v10; // t1
  int v11; // w8
  int v13; // w9

  if ( a3 - 4449 > 0x61 || a2 - 4352 >= 0x13 && (a2 - 44032) >> 2 > 0xAE8 )
  {
    if ( a2 < 0x3C )
    {
LABEL_8:
      v6 = -1;
      if ( a3 >= 0x300 )
        goto LABEL_13;
    }
    else
    {
      v3 = 60;
      v4 = &unk_BA38B4;
      while ( v3 + *(v4 - 2) < a2 )
      {
        v5 = *v4;
        v4 += 2;
        v3 = v5;
        if ( v5 - 1 >= a2 )
          goto LABEL_8;
      }
      v6 = a2 - v3 + *(v4 - 1);
      if ( a3 >= 0x300 )
      {
LABEL_13:
        v8 = 768;
        for ( i = &unk_B9F14C; v8 + *(i - 2) < a3; i += 2 )
        {
          v10 = *i;
          v8 = v10;
          if ( v10 - 1 >= a3 )
            return 0;
        }
        v13 = a3 - v8 + *(i - 1);
        if ( ((v13 | v6) & 0x80000000) == 0 )
        {
          v11 = comp_data[(v13 + 62 * v6) & 1LL
                        | (2LL * comp_index1[((v13 + 62 * v6) >> 1) & 3 | (4LL * comp_index0[(v13 + 62 * v6) >> 3])])];
          *a1 = v11;
          return v11 != 0;
        }
      }
    }
    return 0;
  }
  if ( a2 >> 10 < 0x2B )
    v7 = 28 * a3 + 588 * a2 - 2639516;
  else
    v7 = a2 + a3 - 4519;
  *a1 = v7;
  return 1;
}
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// E05E04: using guessed type _DWORD comp_data[1464];
// 105CB20: using guessed type unsigned __int16 comp_index1[2260];
