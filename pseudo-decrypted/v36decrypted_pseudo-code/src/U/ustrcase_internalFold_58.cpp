//
// Group: ustrcase_internalFold_58
// Total functions: 1
//

//----- (0000000000572684) ----------------------------------------------------
__int64 __fastcall _ustrcase_internalFold_58(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, int *a6)
{
  __int64 v7; // x24
  int v8; // w25
  int v12; // w27
  int v13; // w9
  __int64 v14; // x8
  unsigned __int64 v15; // x1
  __int64 v16; // x19
  int v17; // w8
  int v18; // w0
  __int16 *v19; // x9
  int v20; // w8
  unsigned int v21; // w10
  __int64 v22; // x8
  __int64 v23; // x10
  __int64 v24; // x10
  __int16 v25; // t1
  __int64 v26; // x9
  __int128 *v27; // x13
  _OWORD *v28; // x12
  __int64 v29; // x14
  __int128 v30; // q0
  __int128 v31; // q1
  int v32; // w9
  __int64 v34; // [xsp+0h] [xbp-70h]
  __int64 v35; // [xsp+8h] [xbp-68h]
  __int16 *v37; // [xsp+18h] [xbp-58h] BYREF

  if ( a5 >= 1 )
  {
    v7 = *a1;
    v8 = *(a1 + 52);
    v12 = 0;
    v13 = 0;
    v35 = a2 + 2;
    v34 = a2 + 16;
    while ( 1 )
    {
      v15 = *(a4 + 2LL * v13);
      v16 = v13 + 1LL;
      if ( v16 != a5 && (v15 & 0xFC00) == 0xD800 )
      {
        v17 = *(a4 + 2 * v16);
        if ( (v17 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v16) = v13 + 2;
          v15 = (v17 + (v15 << 10) - 56613888);
        }
      }
      v18 = _ucase_toFullFolding_58(v7, v15, &v37, v8);
      if ( v12 >= a3 )
      {
        v19 = v37;
        if ( v18 < 0 )
        {
          v21 = ~v18;
LABEL_26:
          if ( v18 > 0xFFFEFFFF )
            v18 = 1;
          else
            v18 = 2;
          goto LABEL_29;
        }
        if ( v18 < 32 )
          goto LABEL_20;
      }
      else
      {
        if ( v18 < 0 )
        {
          v21 = ~v18;
          if ( v18 > -65537 )
          {
            LOWORD(v18) = ~v18;
LABEL_23:
            LODWORD(v14) = v12 + 1;
            *(a2 + 2LL * v12) = v18;
            goto LABEL_5;
          }
          v19 = v37;
          goto LABEL_26;
        }
        if ( (v18 - 32) >> 5 < 0x7FF )
          goto LABEL_23;
        v19 = v37;
        if ( v18 < 32 )
        {
LABEL_20:
          v21 = -1;
          goto LABEL_29;
        }
      }
      if ( v18 < 0x10000 )
        v20 = 1;
      else
        v20 = 2;
      v21 = v18;
      v18 = v20;
LABEL_29:
      if ( v18 > 0x7FFFFFFF - v12 )
        goto LABEL_59;
      if ( v12 >= a3 )
      {
        LODWORD(v14) = v18 + v12;
        goto LABEL_4;
      }
      if ( (v21 & 0x80000000) != 0 )
      {
        LODWORD(v14) = v18 + v12;
        if ( v18 + v12 > a3 )
          goto LABEL_4;
        v22 = (v18 - 1);
        if ( v18 >= 1 )
        {
          v23 = v22 + 1;
          if ( (v22 + 1) < 0x10 || a2 + 2LL * v12 < &v19[v22 + 1] && v19 < v35 + 2 * (v12 + v22) )
          {
            v14 = v12;
            goto LABEL_41;
          }
          v27 = (v19 + 8);
          v14 = (v23 & 0x1FFFFFFF0LL) + v12;
          v18 -= v23 & 0xFFFFFFF0;
          v19 += v23 & 0x1FFFFFFF0LL;
          v28 = (v34 + 2LL * v12);
          v29 = v23 & 0x1FFFFFFF0LL;
          do
          {
            v30 = *(v27 - 1);
            v31 = *v27;
            v29 -= 16;
            v27 += 2;
            *(v28 - 1) = v30;
            *v28 = v31;
            v28 += 2;
          }
          while ( v29 );
          if ( v23 != (v23 & 0x1FFFFFFF0LL) )
          {
LABEL_41:
            v24 = v14;
            do
            {
              v25 = *v19++;
              LODWORD(v14) = v24 + 1;
              --v18;
              *(a2 + 2 * v24++) = v25;
            }
            while ( v18 > 0 );
          }
LABEL_4:
          if ( (v14 & 0x80000000) != 0 )
            goto LABEL_59;
          goto LABEL_5;
        }
        LODWORD(v14) = v12;
        if ( v12 < 0 )
        {
LABEL_59:
          LODWORD(v14) = 0;
          v32 = 8;
LABEL_60:
          *a6 = v32;
          return v14;
        }
      }
      else if ( HIWORD(v21) )
      {
        if ( HIWORD(v21) > 0x10u || (v26 = v12 + 1LL, v26 >= a3) )
        {
          LODWORD(v14) = v18 + v12;
          if ( v18 + v12 < 0 )
            goto LABEL_59;
        }
        else
        {
          *(a2 + 2LL * v12) = (v21 >> 10) - 10304;
          LODWORD(v14) = v12 + 2;
          *(a2 + 2 * v26) = v21 & 0x3FF | 0xDC00;
          if ( v12 + 2 < 0 )
            goto LABEL_59;
        }
      }
      else
      {
        LODWORD(v14) = v12 + 1;
        *(a2 + 2LL * v12) = v21;
        if ( v12 + 1 < 0 )
          goto LABEL_59;
      }
LABEL_5:
      v12 = v14;
      v13 = v16;
      if ( v16 >= a5 )
        goto LABEL_57;
    }
  }
  LODWORD(v14) = 0;
LABEL_57:
  if ( v14 > a3 )
  {
    v32 = 15;
    goto LABEL_60;
  }
  return v14;
}
