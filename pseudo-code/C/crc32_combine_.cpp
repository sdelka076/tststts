//
// Group: crc32_combine_
// Total functions: 1
//

//----- (000000000070D808) ----------------------------------------------------
unsigned __int64 __fastcall _crc32_combine_(unsigned __int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x11
  __int64 v5; // x12
  _QWORD *v6; // x13
  __int64 v7; // x8
  unsigned __int64 v8; // x12
  __int64 v9; // x11
  _QWORD *v10; // x13
  __int64 v11; // x10
  unsigned __int64 v12; // x12
  __int64 v13; // x11
  _QWORD *v14; // x13
  unsigned __int64 v15; // x10
  _QWORD *v16; // x11
  __int64 v17; // x11
  unsigned __int64 v18; // x13
  __int64 v19; // x12
  _QWORD *v20; // x14
  _QWORD *v21; // x11
  _OWORD v22[16]; // [xsp+0h] [xbp-210h] BYREF
  _QWORD v23[32]; // [xsp+100h] [xbp-110h] BYREF

  if ( a3 < 1 )
    return result;
  v22[0] = xmmword_B9A4B0;
  v22[1] = xmmword_B9A4C0;
  v22[2] = xmmword_B9A4D0;
  v22[3] = xmmword_B9A4E0;
  v22[8] = xmmword_B9A530;
  v22[9] = xmmword_B9A540;
  v22[10] = xmmword_B9A550;
  v22[11] = xmmword_B9A560;
  v22[12] = xmmword_B9A570;
  v22[13] = xmmword_B9A580;
  v3 = 0;
  v4 = 3988292384LL;
  v22[4] = xmmword_B9A4F0;
  v22[5] = xmmword_B9A500;
  v22[6] = xmmword_B9A510;
  v22[7] = xmmword_B9A520;
  v22[14] = xmmword_B9A590;
  v22[15] = xmmword_B9A5A0;
  v5 = 0;
LABEL_3:
  v6 = v22;
  if ( (v4 & 1) != 0 )
    goto LABEL_6;
  while ( 1 )
  {
    v4 >>= 1;
    ++v6;
    if ( !v4 )
      break;
    if ( (v4 & 1) != 0 )
LABEL_6:
      v5 ^= *v6;
  }
  while ( 1 )
  {
    v23[v3++] = v5;
    if ( v3 == 32 )
      break;
    v4 = *(v22 + v3);
    v5 = 0;
    if ( v4 )
      goto LABEL_3;
  }
  v7 = 0;
  v8 = v23[0];
  if ( v23[0] )
    goto LABEL_14;
LABEL_11:
  v9 = 0;
  while ( 1 )
  {
    *(v22 + v7++) = v9;
    if ( v7 == 32 )
      break;
    v8 = v23[v7];
    if ( !v8 )
      goto LABEL_11;
LABEL_14:
    v9 = 0;
    v10 = v23;
    if ( (v8 & 1) != 0 )
LABEL_17:
      v9 ^= *v10;
    while ( 1 )
    {
      v8 >>= 1;
      ++v10;
      if ( !v8 )
        break;
      if ( (v8 & 1) != 0 )
        goto LABEL_17;
    }
  }
LABEL_21:
  v11 = 0;
  v12 = *&v22[0];
  if ( !*&v22[0] )
    goto LABEL_22;
  while ( 1 )
  {
    v13 = 0;
    v14 = v22;
    if ( (v12 & 1) != 0 )
      goto LABEL_28;
    while ( 1 )
    {
      v12 >>= 1;
      ++v14;
      if ( !v12 )
        break;
      if ( (v12 & 1) != 0 )
LABEL_28:
        v13 ^= *v14;
    }
LABEL_23:
    v23[v11++] = v13;
    if ( v11 == 32 )
      break;
    v12 = *(v22 + v11);
    if ( !v12 )
    {
LABEL_22:
      v13 = 0;
      goto LABEL_23;
    }
  }
  if ( (a3 & 1) != 0 )
  {
    v15 = 0;
    if ( result )
    {
      v16 = v23;
      if ( (result & 1) != 0 )
        goto LABEL_35;
      while ( 1 )
      {
        result >>= 1;
        ++v16;
        if ( !result )
          break;
        if ( (result & 1) != 0 )
LABEL_35:
          v15 ^= *v16;
      }
    }
  }
  else
  {
    v15 = result;
  }
  if ( a3 >= 2 )
  {
    v17 = 0;
    v18 = v23[0];
    if ( !v23[0] )
      goto LABEL_38;
    while ( 1 )
    {
      v19 = 0;
      v20 = v23;
      if ( (v18 & 1) != 0 )
        goto LABEL_44;
      while ( 1 )
      {
        v18 >>= 1;
        ++v20;
        if ( !v18 )
          break;
        if ( (v18 & 1) != 0 )
LABEL_44:
          v19 ^= *v20;
      }
      while ( 2 )
      {
        *(v22 + v17++) = v19;
        if ( v17 == 32 )
        {
          if ( (a3 & 2) != 0 )
          {
            result = 0;
            if ( v15 )
            {
              v21 = v22;
              if ( (v15 & 1) == 0 )
                goto LABEL_48;
LABEL_50:
              result ^= *v21;
LABEL_48:
              while ( 1 )
              {
                v15 >>= 1;
                ++v21;
                if ( !v15 )
                  break;
                if ( (v15 & 1) != 0 )
                  goto LABEL_50;
              }
            }
          }
          else
          {
            result = v15;
          }
          a3 >>= 2;
          if ( !a3 )
            goto LABEL_52;
          goto LABEL_21;
        }
        v18 = v23[v17];
        if ( !v18 )
        {
LABEL_38:
          v19 = 0;
          continue;
        }
        break;
      }
    }
  }
  result = v15;
LABEL_52:
  result ^= a2;
  return result;
}
// B9A4B0: using guessed type __int128 xmmword_B9A4B0;
// B9A4C0: using guessed type __int128 xmmword_B9A4C0;
// B9A4D0: using guessed type __int128 xmmword_B9A4D0;
// B9A4E0: using guessed type __int128 xmmword_B9A4E0;
// B9A4F0: using guessed type __int128 xmmword_B9A4F0;
// B9A500: using guessed type __int128 xmmword_B9A500;
// B9A510: using guessed type __int128 xmmword_B9A510;
// B9A520: using guessed type __int128 xmmword_B9A520;
// B9A530: using guessed type __int128 xmmword_B9A530;
// B9A540: using guessed type __int128 xmmword_B9A540;
// B9A550: using guessed type __int128 xmmword_B9A550;
// B9A560: using guessed type __int128 xmmword_B9A560;
// B9A570: using guessed type __int128 xmmword_B9A570;
// B9A580: using guessed type __int128 xmmword_B9A580;
// B9A590: using guessed type __int128 xmmword_B9A590;
// B9A5A0: using guessed type __int128 xmmword_B9A5A0;
