//
// Group: ustrcase_internalToUpper_58
// Total functions: 1
//

//----- (000000000093DE18) ----------------------------------------------------
__int64 __fastcall _ustrcase_internalToUpper_58(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, int *a6)
{
  _BYTE *v6; // x25
  __int64 v13; // x8
  int v14; // w19
  int v15; // w9
  unsigned int v16; // w1
  __int64 v17; // x28
  int v18; // w8
  int v19; // w0
  __int16 *v20; // x9
  int v21; // w8
  unsigned int v22; // w10
  __int64 v23; // x8
  __int64 v24; // x10
  __int64 v25; // x10
  __int16 v26; // t1
  __int64 v27; // x9
  __int128 *v28; // x13
  _OWORD *v29; // x12
  __int64 v30; // x14
  __int128 v31; // q0
  __int128 v32; // q1
  int *v33; // x10
  int v34; // w9
  int *v36; // [xsp+10h] [xbp-90h]
  __int16 *v37; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v38[2]; // [xsp+20h] [xbp-80h] BYREF
  __int64 v39; // [xsp+30h] [xbp-70h]
  __int64 v40; // [xsp+38h] [xbp-68h]
  int v41; // [xsp+40h] [xbp-60h] BYREF
  int v42; // [xsp+44h] [xbp-5Ch] BYREF
  __int64 v43; // [xsp+48h] [xbp-58h]

  v6 = (a1 + 16);
  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v41 = *(a1 + 48);
  if ( _ucase_getCaseLocale_58((a1 + 16), &v41) == 4 )
  {
    LODWORD(v13) = icu_58::GreekUpper::toUpper(a1, a2, a3, a4, a5, a6);
    return v13;
  }
  v40 = 0;
  v38[0] = a4;
  v38[1] = 0;
  v39 = a5;
  v36 = a6;
  v42 = *(a1 + 48);
  if ( a5 >= 1 )
  {
    v14 = 0;
    v15 = 0;
    while ( 1 )
    {
      HIDWORD(v39) = v15;
      v16 = *(a4 + 2LL * v15);
      v17 = v15 + 1LL;
      if ( v17 != a5 && (v16 & 0xFC00) == 0xD800 )
      {
        v18 = *(a4 + 2 * v17);
        if ( (v18 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v17) = v15 + 2;
          v16 = v18 + (v16 << 10) - 56613888;
        }
      }
      LODWORD(v40) = v17;
      v19 = _ucase_toFullUpper_58(*a1, v16, utf16_caseContextIterator, v38, &v37, v6, &v42);
      if ( v14 >= a3 )
      {
        v20 = v37;
        if ( v19 < 0 )
        {
          v22 = ~v19;
LABEL_28:
          if ( v19 > 0xFFFEFFFF )
            v19 = 1;
          else
            v19 = 2;
          goto LABEL_31;
        }
        if ( v19 < 32 )
          goto LABEL_22;
      }
      else
      {
        if ( v19 < 0 )
        {
          v22 = ~v19;
          if ( v19 > -65537 )
          {
            LOWORD(v19) = ~v19;
LABEL_25:
            LODWORD(v13) = v14 + 1;
            *(a2 + 2LL * v14) = v19;
            goto LABEL_7;
          }
          v20 = v37;
          goto LABEL_28;
        }
        if ( (v19 - 32) >> 5 < 0x7FF )
          goto LABEL_25;
        v20 = v37;
        if ( v19 < 32 )
        {
LABEL_22:
          v22 = -1;
          goto LABEL_31;
        }
      }
      if ( v19 < 0x10000 )
        v21 = 1;
      else
        v21 = 2;
      v22 = v19;
      v19 = v21;
LABEL_31:
      if ( v19 > 0x7FFFFFFF - v14 )
        goto LABEL_58;
      if ( v14 >= a3 )
      {
        LODWORD(v13) = v19 + v14;
        goto LABEL_6;
      }
      if ( (v22 & 0x80000000) != 0 )
      {
        LODWORD(v13) = v19 + v14;
        if ( v19 + v14 > a3 )
          goto LABEL_6;
        v23 = (v19 - 1);
        if ( v19 >= 1 )
        {
          v24 = v23 + 1;
          if ( (v23 + 1) < 0x10 || a2 + 2LL * v14 < &v20[v23 + 1] && v20 < a2 + 2 + 2 * (v14 + v23) )
          {
            v13 = v14;
            goto LABEL_43;
          }
          v28 = (v20 + 8);
          v13 = (v24 & 0x1FFFFFFF0LL) + v14;
          v19 -= v24 & 0xFFFFFFF0;
          v20 += v24 & 0x1FFFFFFF0LL;
          v29 = (a2 + 16 + 2LL * v14);
          v30 = v24 & 0x1FFFFFFF0LL;
          do
          {
            v31 = *(v28 - 1);
            v32 = *v28;
            v30 -= 16;
            v28 += 2;
            *(v29 - 1) = v31;
            *v29 = v32;
            v29 += 2;
          }
          while ( v30 );
          if ( v24 != (v24 & 0x1FFFFFFF0LL) )
          {
LABEL_43:
            v25 = v13;
            do
            {
              v26 = *v20++;
              LODWORD(v13) = v25 + 1;
              --v19;
              *(a2 + 2 * v25++) = v26;
            }
            while ( v19 > 0 );
          }
LABEL_6:
          if ( (v13 & 0x80000000) != 0 )
            goto LABEL_58;
          goto LABEL_7;
        }
        LODWORD(v13) = v14;
        if ( v14 < 0 )
        {
LABEL_58:
          v33 = v36;
          LODWORD(v13) = 0;
          v34 = 8;
          goto LABEL_62;
        }
      }
      else if ( HIWORD(v22) )
      {
        if ( HIWORD(v22) > 0x10u || (v27 = v14 + 1LL, v27 >= a3) )
        {
          LODWORD(v13) = v19 + v14;
          if ( v19 + v14 < 0 )
            goto LABEL_58;
        }
        else
        {
          *(a2 + 2LL * v14) = (v22 >> 10) - 10304;
          LODWORD(v13) = v14 + 2;
          *(a2 + 2 * v27) = v22 & 0x3FF | 0xDC00;
          if ( v14 + 2 < 0 )
            goto LABEL_58;
        }
      }
      else
      {
        LODWORD(v13) = v14 + 1;
        *(a2 + 2LL * v14) = v22;
        if ( v14 + 1 < 0 )
          goto LABEL_58;
      }
LABEL_7:
      v14 = v13;
      v15 = v17;
      if ( v17 >= a5 )
        goto LABEL_60;
    }
  }
  LODWORD(v13) = 0;
LABEL_60:
  v33 = v36;
  if ( v13 > a3 )
  {
    v34 = 15;
LABEL_62:
    *v33 = v34;
  }
  return v13;
}
