//
// Group: sub_A301B4
// Total functions: 1
//

//----- (0000000000A301B4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_A301B4(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 *v4; // x11
  unsigned __int64 v5; // x12
  __int64 result; // x0
  unsigned int v7; // w12
  __int64 v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x14
  unsigned __int64 v16; // x15
  unsigned __int64 v17; // x13
  int v18; // [xsp-144Ch] [xbp-144Ch]
  unsigned __int64 v19; // [xsp-1448h] [xbp-1448h]
  unsigned __int64 v20; // [xsp-1440h] [xbp-1440h]
  unsigned __int64 v21; // [xsp-1438h] [xbp-1438h]
  bool v22; // [xsp-142Ah] [xbp-142Ah]
  unsigned __int64 v23; // [xsp-1428h] [xbp-1428h]
  unsigned __int64 v24; // [xsp-1420h] [xbp-1420h]

  v4[35] = v3;
  v4[32] = v5;
  result = *a3;
  v7 = a3[1] - result + 1;
  if ( ((a3 * (a3 - 1)) & 1) != (a3[1] == result) )
    return result;
  if ( a3[1] - result == -1 )
    JUMPOUT(0xA3425C);
  v8 = __clz(v7);
  v9 = 31;
  if ( ((0x7FFFFFFFu >> v8) & v7) != 0 )
    v9 = 32;
  v10 = v9 - v8;
  v20 = v10;
  v11 = v10 >> 5;
  if ( (v10 & 0x1F) != 0 )
    ++v11;
  v12 = v10 / v11;
  v4[2] = v12;
  v13 = (-1LL << v12) & 0x100000000LL;
  if ( v12 >= 0x40 )
    v13 = 0;
  v4[4] = v13;
  if ( 0x100000000LL - v13 > v13 / v11 )
  {
    v24 = v11 + 1;
    v19 = v20 / (v11 + 1);
    if ( v19 < 0x40 )
    {
      v18 = 1;
      goto LABEL_15;
    }
    v17 = v20 / (v11 + 1);
    v16 = v11 + 1;
    v15 = v24 + v19 * v24 - v20;
  }
  else
  {
    while ( 1 )
    {
      v4[3] = v13;
      *v4 = v12;
      v23 = v11;
      v21 = v11 + v20 / v11 * v11 - v20;
      v22 = v12 < 0x3F;
      v18 = 2;
LABEL_15:
      if ( v18 + 1 >= 3 )
        break;
      v12 = v19;
      v13 = (-1LL << v19) & 0x100000000LL;
      v4[1] = v19;
      v11 = v24;
    }
    v15 = v21;
    v16 = v23;
    v17 = *v4;
    if ( v22 )
    {
      v17 = *v4;
      v14 = 0xFFFFFFFFFFFFFFFFLL >> (63 - *v4);
      v15 = v21;
      v16 = v23;
      goto LABEL_24;
    }
  }
  v14 = -1;
LABEL_24:
  v4[18] = v16;
  v4[12] = v14;
  if ( v15 )
  {
    if ( v17 < 0x20 )
      JUMPOUT(0xA318BC);
    JUMPOUT(0xA32E0C);
  }
  if ( v16 )
  {
    if ( v17 < 0x1F )
      JUMPOUT(0xA32390);
    JUMPOUT(0xA302D8);
  }
  return *a3;
}
// A322FC: positive sp value 14A8 has been found
// A302D4: control flows out of bounds to A302D8
// A318B8: control flows out of bounds to A318BC
// A3238C: control flows out of bounds to A32390
// A32E08: control flows out of bounds to A32E0C
// A34258: control flows out of bounds to A3425C
// A32D68: conditional instruction was optimized away because w12.4!=0
// A301B8: variable 'v3' is possibly undefined
// A301B8: variable 'v4' is possibly undefined
// A301BC: variable 'v5' is possibly undefined
// A31770: variable 'v21' is possibly undefined
// A3177C: variable 'v23' is possibly undefined
// A31788: variable 'v22' is possibly undefined
// A32DD4: variable 'v19' is possibly undefined
// A32DE8: variable 'v24' is possibly undefined
