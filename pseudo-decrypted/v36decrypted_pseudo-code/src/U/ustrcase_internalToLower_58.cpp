//
// Group: ustrcase_internalToLower_58
// Total functions: 1
//

//----- (000000000038D818) ----------------------------------------------------
__int64 __fastcall _ustrcase_internalToLower_58(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, int *a6)
{
  int v11; // w28
  int v12; // w9
  _BYTE *v13; // x25
  __int64 v14; // x8
  int v15; // w1
  __int64 v16; // x27
  int v17; // w8
  int v18; // w0
  char *v19; // x9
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
  __int64 v34; // [xsp+8h] [xbp-A8h]
  __int64 v35; // [xsp+10h] [xbp-A0h]
  char *v37; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v38[2]; // [xsp+30h] [xbp-80h] BYREF
  __int64 v39; // [xsp+40h] [xbp-70h]
  __int64 v40; // [xsp+48h] [xbp-68h]
  int v41; // [xsp+54h] [xbp-5Ch] BYREF
  __int64 v42; // [xsp+58h] [xbp-58h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v40 = 0;
  v38[0] = a4;
  v38[1] = 0;
  v39 = a5;
  v41 = *(a1 + 48);
  if ( a5 >= 1 )
  {
    v11 = 0;
    v12 = 0;
    v13 = (a1 + 16);
    v35 = a2 + 2;
    v34 = a2 + 16;
    while ( 1 )
    {
      HIDWORD(v39) = v12;
      v15 = *(a4 + 2LL * v12);
      v16 = v12 + 1LL;
      if ( v16 != a5 && (v15 & 0xFC00) == 0xD800 )
      {
        v17 = *(a4 + 2 * v16);
        if ( (v17 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v16) = v12 + 2;
          v15 = v17 + (v15 << 10) - 56613888;
        }
      }
      LODWORD(v40) = v16;
      v18 = _ucase_toFullLower_58(*a1, v15, utf16_caseContextIterator, v38, &v37, v13, &v41);
      if ( v11 >= a3 )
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
            LODWORD(v14) = v11 + 1;
            *(a2 + 2LL * v11) = v18;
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
      if ( v18 > 0x7FFFFFFF - v11 )
        goto LABEL_56;
      if ( v11 >= a3 )
      {
        LODWORD(v14) = v18 + v11;
        goto LABEL_4;
      }
      if ( (v21 & 0x80000000) != 0 )
      {
        LODWORD(v14) = v18 + v11;
        if ( v18 + v11 > a3 )
          goto LABEL_4;
        v22 = (v18 - 1);
        if ( v18 >= 1 )
        {
          v23 = v22 + 1;
          if ( (v22 + 1) < 0x10 || a2 + 2LL * v11 < &v19[2 * v22 + 2] && v19 < v35 + 2 * (v11 + v22) )
          {
            v14 = v11;
            goto LABEL_41;
          }
          v27 = (v19 + 16);
          v14 = (v23 & 0x1FFFFFFF0LL) + v11;
          v18 -= v23 & 0xFFFFFFF0;
          v19 += 2 * (v23 & 0x1FFFFFFF0LL);
          v28 = (v34 + 2LL * v11);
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
              v25 = *v19;
              v19 += 2;
              LODWORD(v14) = v24 + 1;
              --v18;
              *(a2 + 2 * v24++) = v25;
            }
            while ( v18 > 0 );
          }
LABEL_4:
          if ( (v14 & 0x80000000) != 0 )
            goto LABEL_56;
          goto LABEL_5;
        }
        LODWORD(v14) = v11;
        if ( v11 < 0 )
        {
LABEL_56:
          LODWORD(v14) = 0;
          v32 = 8;
          goto LABEL_60;
        }
      }
      else if ( HIWORD(v21) )
      {
        if ( HIWORD(v21) > 0x10u || (v26 = v11 + 1LL, v26 >= a3) )
        {
          LODWORD(v14) = v18 + v11;
          if ( v18 + v11 < 0 )
            goto LABEL_56;
        }
        else
        {
          *(a2 + 2LL * v11) = (v21 >> 10) - 10304;
          LODWORD(v14) = v11 + 2;
          *(a2 + 2 * v26) = v21 & 0x3FF | 0xDC00;
          if ( v11 + 2 < 0 )
            goto LABEL_56;
        }
      }
      else
      {
        LODWORD(v14) = v11 + 1;
        *(a2 + 2LL * v11) = v21;
        if ( v11 + 1 < 0 )
          goto LABEL_56;
      }
LABEL_5:
      v11 = v14;
      v12 = v16;
      if ( v16 >= a5 )
        goto LABEL_58;
    }
  }
  LODWORD(v14) = 0;
LABEL_58:
  if ( v14 > a3 )
  {
    v32 = 15;
LABEL_60:
    *a6 = v32;
  }
  return v14;
}
