//
// Group: ustrcase_internalToTitle_58
// Total functions: 1
//

//----- (000000000029DF08) ----------------------------------------------------
__int64 __fastcall _ustrcase_internalToTitle_58(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, int *a6)
{
  int v6; // w28
  _QWORD *v7; // x27
  int v8; // w8
  __int64 v11; // x24
  int v12; // w20
  char v13; // w8
  __int64 v14; // x9
  int v15; // w25
  int v16; // w0
  unsigned int v18; // w27
  __int64 v19; // x23
  int v20; // w8
  int v21; // w24
  __int64 v22; // x26
  int v23; // w0
  __int16 *v24; // x8
  unsigned int v25; // w9
  __int64 *v26; // x10
  int v27; // w8
  int v28; // w10
  __int64 v29; // x19
  __int64 v30; // x23
  int CaseLocale_58; // w0
  __int64 v32; // x11
  int v33; // w2
  __int64 v34; // x8
  int v35; // w25
  int v36; // w27
  __int64 v37; // x28
  __int64 v38; // x9
  int v39; // w1
  __int64 v40; // x23
  int v41; // w8
  int v42; // w0
  char *v43; // x8
  int v44; // w9
  unsigned int v45; // w10
  __int64 v46; // x9
  __int64 v47; // x10
  __int64 v48; // x10
  __int16 v49; // t1
  __int64 v50; // x8
  __int128 *v51; // x13
  _OWORD *v52; // x12
  __int64 v53; // x14
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // x10
  __int64 v57; // x9
  __int64 v58; // x14
  __int64 v59; // x8
  int v60; // w2
  int v61; // w23
  __int128 *v62; // x12
  _OWORD *v63; // x11
  __int64 v64; // x13
  __int128 v65; // q0
  __int128 v66; // q1
  __int64 v67; // x9
  __int16 v68; // t1
  int v69; // w8
  int *v70; // x9
  __int64 v72; // [xsp+8h] [xbp-E8h]
  __int64 v73; // [xsp+10h] [xbp-E0h]
  __int64 v74; // [xsp+18h] [xbp-D8h]
  __int64 v75; // [xsp+20h] [xbp-D0h]
  _QWORD *v78; // [xsp+40h] [xbp-B0h]
  _BYTE *v80; // [xsp+50h] [xbp-A0h]
  unsigned __int64 v82; // [xsp+60h] [xbp-90h] BYREF
  char *v83; // [xsp+68h] [xbp-88h] BYREF
  _QWORD v84[2]; // [xsp+70h] [xbp-80h] BYREF
  __int64 v85; // [xsp+80h] [xbp-70h]
  __int64 v86; // [xsp+88h] [xbp-68h]
  int v87; // [xsp+90h] [xbp-60h] BYREF
  int v88; // [xsp+94h] [xbp-5Ch] BYREF
  __int64 v89; // [xsp+98h] [xbp-58h]

  v89 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a6 > 0 )
    return 0;
  v7 = *(a1 + 8);
  v8 = *(a1 + 48);
  v11 = a1;
  v86 = 0;
  v84[0] = a4;
  v84[1] = 0;
  v87 = v8;
  v85 = a5;
  if ( a5 >= 1 )
  {
    v80 = (a1 + 16);
    v12 = 0;
    v13 = 0;
    v6 = 0;
    v75 = a2 + 2;
    v78 = v7;
    v74 = a2 + 16;
    while ( 1 )
    {
      v14 = *v7;
      v15 = v12;
      if ( (v13 & 1) != 0 )
        v16 = (*(v14 + 104))(v7);
      else
        v16 = (*(v14 + 80))(v7);
      if ( v16 > a5 || v16 == -1 )
        v12 = a5;
      else
        v12 = v16;
      if ( v15 >= v12 )
        goto LABEL_6;
      v18 = *(a4 + 2LL * v15);
      v19 = v15 + 1LL;
      if ( v19 != v12 && (v18 & 0xFC00) == 0xD800 )
      {
        v20 = *(a4 + 2 * v19);
        if ( (v20 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v19) = v15 + 2;
          v18 = (v18 << 10) - 56613888 + v20;
        }
      }
      if ( (*(v11 + 53) & 2) != 0 || _ucase_getType_58(*v11, v18) )
      {
        v21 = v15;
        LODWORD(v22) = v19;
      }
      else
      {
        v21 = v12;
        LODWORD(v22) = v12;
        if ( v19 != v12 )
        {
          while ( 1 )
          {
            v18 = *(a4 + 2LL * v19);
            v22 = v19 + 1LL;
            if ( v22 == v12 )
            {
              v26 = a1;
            }
            else
            {
              v26 = a1;
              if ( (v18 & 0xFC00) == 0xD800 )
              {
                v27 = *(a4 + 2 * v22);
                if ( (v27 & 0xFC00) == 0xDC00 )
                {
                  LODWORD(v22) = v19 + 2;
                  v18 = (v18 << 10) - 56613888 + v27;
                }
              }
            }
            if ( _ucase_getType_58(*v26, v18) )
              break;
            LODWORD(v19) = v22;
            if ( v22 == v12 )
            {
              v21 = v12;
              LODWORD(v22) = v12;
              goto LABEL_134;
            }
          }
          v21 = v19;
        }
LABEL_134:
        v60 = v21 - v15;
        if ( v21 - v15 < 1 )
        {
          if ( v6 < 0 )
            goto LABEL_166;
        }
        else
        {
          if ( 0x7FFFFFFF - v6 < v60 )
            goto LABEL_166;
          v61 = v60 + v6;
          if ( v60 + v6 <= a3 )
            _u_memcpy_58((a2 + 2LL * v6), (a4 + 2LL * v15), v60);
          v6 = v61;
          if ( v61 < 0 )
            goto LABEL_166;
        }
      }
      if ( v21 >= v22 )
      {
        v11 = a1;
        v7 = v78;
        goto LABEL_6;
      }
      HIDWORD(v85) = v21;
      LODWORD(v86) = v22;
      v23 = _ucase_toFullTitle_58(*a1, v18, utf16_caseContextIterator, v84, &v82, v80, &v87);
      v24 = v82;
      if ( v23 < 0 )
      {
        v25 = ~v23;
        if ( v23 > 0xFFFEFFFF )
          v23 = 1;
        else
          v23 = 2;
      }
      else if ( v23 >= 32 )
      {
        if ( v23 < 0x10000 )
          v28 = 1;
        else
          v28 = 2;
        v25 = v23;
        v23 = v28;
      }
      else
      {
        v25 = -1;
      }
      v7 = v78;
      if ( v23 > 0x7FFFFFFF - v6 )
      {
LABEL_166:
        v6 = 0;
        v69 = 8;
        goto LABEL_167;
      }
      if ( v6 >= a3 )
        break;
      if ( (v25 & 0x80000000) != 0 )
      {
        LODWORD(v29) = v23 + v6;
        if ( v23 + v6 > a3 )
          goto LABEL_51;
        v56 = (v23 - 1);
        if ( v23 >= 1 )
        {
          v57 = v56 + 1;
          if ( (v56 + 1) < 0x10 )
          {
            v58 = a2;
            v29 = v6;
            goto LABEL_159;
          }
          v58 = a2;
          if ( a2 + 2LL * v6 < v82 + 2LL * v56 + 2 && v82 < v75 + 2 * (v6 + v56) )
          {
            v29 = v6;
            goto LABEL_159;
          }
          v62 = (v82 + 16);
          v29 = (v57 & 0x1FFFFFFF0LL) + v6;
          v23 -= v57 & 0xFFFFFFF0;
          v24 = (v82 + 2 * (v57 & 0x1FFFFFFF0LL));
          v63 = (v74 + 2LL * v6);
          v64 = v57 & 0x1FFFFFFF0LL;
          do
          {
            v65 = *(v62 - 1);
            v66 = *v62;
            v64 -= 16;
            v62 += 2;
            *(v63 - 1) = v65;
            *v63 = v66;
            v63 += 2;
          }
          while ( v64 );
          if ( v57 != (v57 & 0x1FFFFFFF0LL) )
          {
LABEL_159:
            v67 = v29;
            do
            {
              v68 = *v24++;
              LODWORD(v29) = v67 + 1;
              --v23;
              *(v58 + 2 * v67++) = v68;
            }
            while ( v23 > 0 );
          }
LABEL_51:
          if ( (v29 & 0x80000000) != 0 )
            goto LABEL_166;
          goto LABEL_52;
        }
        LODWORD(v29) = v6;
        if ( v6 < 0 )
          goto LABEL_166;
      }
      else if ( HIWORD(v25) )
      {
        if ( HIWORD(v25) > 0x10u || (v59 = v6 + 1LL, v59 >= a3) )
        {
          LODWORD(v29) = v23 + v6;
          if ( v23 + v6 < 0 )
            goto LABEL_166;
        }
        else
        {
          *(a2 + 2LL * v6) = (v25 >> 10) - 10304;
          LODWORD(v29) = v6 + 2;
          *(a2 + 2 * v59) = v25 & 0x3FF | 0xDC00;
          if ( v6 + 2 < 0 )
            goto LABEL_166;
        }
      }
      else
      {
        LODWORD(v29) = v6 + 1;
        *(a2 + 2LL * v6) = v25;
        if ( v6 + 1 < 0 )
          goto LABEL_166;
      }
LABEL_52:
      v30 = v21 + 1LL;
      if ( v30 >= v12 )
      {
        v32 = a2;
        v11 = a1;
      }
      else
      {
        CaseLocale_58 = _ucase_getCaseLocale_58(v80, &v87);
        v32 = a2;
        if ( CaseLocale_58 != 5 || (*(a4 + 2LL * v21) | 0x20) != 0x69 )
        {
          v11 = a1;
          v33 = v12 - v22;
          if ( v12 <= v22 )
            goto LABEL_146;
          goto LABEL_60;
        }
        v11 = a1;
        if ( (*(a4 + 2 * v30) | 0x20) == 0x6A )
        {
          if ( v29 >= a3 )
          {
            if ( v29 == 0x7FFFFFFF )
              goto LABEL_166;
          }
          else
          {
            *(a2 + 2LL * v29) = 74;
          }
          LODWORD(v29) = v29 + 1;
          LODWORD(v22) = v22 + 1;
          v33 = v12 - v22;
          if ( v12 <= v22 )
            goto LABEL_146;
          goto LABEL_60;
        }
      }
      v33 = v12 - v22;
      if ( v12 <= v22 )
        goto LABEL_146;
LABEL_60:
      if ( (*(v11 + 53) & 1) != 0 )
      {
        if ( v33 < 1 )
        {
LABEL_146:
          v6 = v29;
          goto LABEL_6;
        }
        if ( 0x7FFFFFFF - v29 >= v33 )
        {
          v6 = v33 + v29;
          if ( v33 + v29 <= a3 )
            _u_memcpy_58((a2 + 2LL * v29), (a4 + 2LL * v22), v33);
          if ( (v6 & 0x80000000) == 0 )
            goto LABEL_6;
        }
        goto LABEL_166;
      }
      v34 = 2LL * v29;
      v35 = 0;
      v88 = *(v11 + 48);
      v36 = a3 - v29;
      v37 = v32 + v34;
      v72 = v74 + v34;
      v73 = v75 + v34;
      do
      {
        HIDWORD(v85) = v22;
        v39 = *(a4 + 2LL * v22);
        v40 = v22 + 1LL;
        if ( v40 != v12 && (v39 & 0xFC00) == 0xD800 )
        {
          v41 = *(a4 + 2 * v40);
          if ( (v41 & 0xFC00) == 0xDC00 )
          {
            LODWORD(v40) = v22 + 2;
            v39 = (v39 << 10) - 56613888 + v41;
          }
        }
        LODWORD(v86) = v40;
        v42 = _ucase_toFullLower_58(*v11, v39, utf16_caseContextIterator, v84, &v83, v80, &v88);
        if ( v35 >= v36 )
        {
          v43 = v83;
          if ( v42 < 0 )
          {
            v45 = ~v42;
LABEL_85:
            if ( v42 > 0xFFFEFFFF )
              v42 = 1;
            else
              v42 = 2;
            goto LABEL_88;
          }
          if ( v42 < 32 )
            goto LABEL_79;
        }
        else
        {
          if ( v42 < 0 )
          {
            v45 = ~v42;
            if ( v42 > -65537 )
            {
              LOWORD(v42) = ~v42;
LABEL_82:
              *(v37 + 2LL * v35++) = v42;
              goto LABEL_64;
            }
            v43 = v83;
            goto LABEL_85;
          }
          if ( (v42 - 32) >> 5 < 0x7FF )
            goto LABEL_82;
          v43 = v83;
          if ( v42 < 32 )
          {
LABEL_79:
            v45 = -1;
            goto LABEL_88;
          }
        }
        if ( v42 < 0x10000 )
          v44 = 1;
        else
          v44 = 2;
        v45 = v42;
        v42 = v44;
LABEL_88:
        if ( v42 > 0x7FFFFFFF - v35 )
          goto LABEL_165;
        if ( v35 >= v36 )
        {
          LODWORD(v38) = v42 + v35;
          goto LABEL_63;
        }
        if ( (v45 & 0x80000000) != 0 )
        {
          LODWORD(v38) = v42 + v35;
          if ( v42 + v35 > v36 )
            goto LABEL_63;
          v46 = (v42 - 1);
          if ( v42 >= 1 )
          {
            v47 = v46 + 1;
            if ( (v46 + 1) < 0x10 || v37 + 2LL * v35 < &v43[2 * v46 + 2] && v43 < v73 + 2 * (v35 + v46) )
            {
              v38 = v35;
              goto LABEL_100;
            }
            v51 = (v43 + 16);
            v38 = (v47 & 0x1FFFFFFF0LL) + v35;
            v42 -= v47 & 0xFFFFFFF0;
            v43 += 2 * (v47 & 0x1FFFFFFF0LL);
            v52 = (v72 + 2LL * v35);
            v53 = v47 & 0x1FFFFFFF0LL;
            do
            {
              v54 = *(v51 - 1);
              v55 = *v51;
              v53 -= 16;
              v51 += 2;
              *(v52 - 1) = v54;
              *v52 = v55;
              v52 += 2;
            }
            while ( v53 );
            if ( v47 != (v47 & 0x1FFFFFFF0LL) )
            {
LABEL_100:
              v48 = v38;
              do
              {
                v49 = *v43;
                v43 += 2;
                LODWORD(v38) = v48 + 1;
                --v42;
                *(v37 + 2 * v48++) = v49;
              }
              while ( v42 > 0 );
            }
LABEL_63:
            v35 = v38;
            if ( (v38 & 0x80000000) != 0 )
              goto LABEL_165;
            goto LABEL_64;
          }
          if ( v35 < 0 )
          {
LABEL_165:
            v70 = a6;
            v69 = 8;
            v6 = v29;
            goto LABEL_168;
          }
        }
        else if ( HIWORD(v45) )
        {
          if ( HIWORD(v45) > 0x10u || (v50 = v35 + 1LL, v50 >= v36) )
          {
            v35 += v42;
            if ( v35 < 0 )
              goto LABEL_165;
          }
          else
          {
            *(v37 + 2LL * v35) = (v45 >> 10) - 10304;
            *(v37 + 2 * v50) = v45 & 0x3FF | 0xDC00;
            v35 += 2;
            if ( v35 < 0 )
              goto LABEL_165;
          }
        }
        else
        {
          *(v37 + 2LL * v35++) = v45;
          if ( v35 < 0 )
            goto LABEL_165;
        }
LABEL_64:
        LODWORD(v22) = v40;
      }
      while ( v40 < v12 );
      if ( v35 > v36 )
      {
        v7 = v78;
        v6 = v35 + v29;
        *a6 = 15;
        *a6 = 0;
        goto LABEL_6;
      }
      v7 = v78;
      v6 = v35 + v29;
      if ( *a6 == 15 )
      {
        *a6 = 0;
        goto LABEL_6;
      }
      if ( *a6 >= 1 )
        return v6;
LABEL_6:
      v13 = 1;
      if ( v12 >= a5 )
        goto LABEL_163;
    }
    LODWORD(v29) = v23 + v6;
    goto LABEL_51;
  }
  v6 = 0;
LABEL_163:
  if ( v6 <= a3 )
    return v6;
  v69 = 15;
LABEL_167:
  v70 = a6;
LABEL_168:
  *v70 = v69;
  return v6;
}
