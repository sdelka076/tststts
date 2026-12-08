//
// Group: ucase_toFullLower_58
// Total functions: 1
//

//----- (000000000072B680) ----------------------------------------------------
__int64 __fastcall _ucase_toFullLower_58(
        __int64 a1,
        int a2,
        __int64 (__fastcall *a3)(__int64, __int64),
        __int64 a4,
        char **a5,
        _BYTE *a6,
        _DWORD *a7)
{
  __int64 v7; // x8
  unsigned int v13; // w9
  int v14; // w9
  int v15; // w9
  unsigned __int64 v16; // x9
  unsigned int v17; // w8
  __int64 v18; // x8
  __int64 v19; // x9
  unsigned __int16 *v20; // x25
  __int16 v21; // w26
  __int64 v22; // x8
  unsigned __int16 *v23; // x9
  unsigned __int16 *v24; // x8
  __int64 result; // x0
  int CaseLocale_58; // w24
  __int64 v27; // x1
  unsigned __int64 v28; // x8
  int v29; // w8
  unsigned __int64 v30; // x0
  __int64 v31; // x8
  int v32; // w9
  int v33; // w9
  char *v34; // x8
  __int64 v35; // x1
  unsigned __int64 v36; // x8
  unsigned __int64 v37; // x0
  __int64 v38; // x8
  unsigned int v39; // w9
  int v40; // w9
  int v41; // w9
  __int64 i; // x1
  unsigned __int64 v43; // x8
  unsigned __int64 v44; // x0
  __int64 v45; // x8
  int v46; // w9
  int v47; // w9
  __int64 v48; // x1
  int v49; // w9
  __int16 v50; // w8
  unsigned __int64 v51; // x0
  __int64 v52; // x8
  unsigned int v53; // w9
  int v54; // w9
  int v55; // w9
  char *v56; // x8
  __int64 v57; // x1
  int v58; // w9
  __int16 v59; // w8
  unsigned __int64 v60; // x0
  __int64 v61; // x8
  unsigned int v62; // w9
  int v63; // w9
  int v64; // w9

  v7 = *(a1 + 32);
  if ( a2 >> 11 <= 0x1A )
  {
    v13 = a2 >> 5;
LABEL_8:
    v15 = *(v7 + 2LL * v13);
    goto LABEL_9;
  }
  if ( !HIWORD(a2) )
  {
    if ( a2 >= 56320 )
      v14 = 0;
    else
      v14 = 320;
    v13 = v14 + (a2 >> 5);
    goto LABEL_8;
  }
  if ( a2 >= 0x110000 )
  {
    v16 = *(v7 + 2LL * (*(a1 + 56) + 128));
    if ( (v16 & 0x10) != 0 )
      goto LABEL_14;
LABEL_10:
    v17 = a2;
    if ( (v16 & 2) != 0 )
      v17 = a2 + (v16 >> 7);
LABEL_165:
    if ( v17 == a2 )
      return ~v17;
    else
      return v17;
  }
  if ( *(a1 + 76) > a2 )
  {
    v15 = *(v7 + 2 * (((a2 >> 5) & 0x3F) + *(v7 + 2LL * ((a2 >> 11) + 2080))));
LABEL_9:
    v16 = *(v7 + 2LL * ((a2 & 0x1F) + 4 * v15));
    if ( (v16 & 0x10) == 0 )
      goto LABEL_10;
    goto LABEL_14;
  }
  v16 = *(v7 + 2LL * *(a1 + 80));
  if ( (v16 & 0x10) == 0 )
    goto LABEL_10;
LABEL_14:
  v18 = *(a1 + 16);
  v19 = (v16 >> 4) & 0xFFE;
  v20 = (v18 + v19 + 2);
  v21 = *(v18 + v19);
  if ( (v21 & 0x4000) == 0 )
  {
    if ( (v21 & 0x80) != 0 )
    {
      v22 = flagsOffset[v21 & 0x7F];
      v23 = &v20[v22];
      v24 = &v20[2 * v22 + 1];
      if ( (v21 & 0x100) == 0 )
        v24 = v23;
      result = *v24 & 0xF;
      if ( (*v24 & 0xF) != 0 )
      {
        *a5 = (v24 + 1);
        return result;
      }
    }
    goto LABEL_161;
  }
  CaseLocale_58 = _ucase_getCaseLocale_58(a6, a7);
  if ( CaseLocale_58 != 3 )
    goto LABEL_64;
  if ( a2 > 295 )
  {
    if ( a2 > 303 )
      goto LABEL_116;
    if ( a2 == 296 )
    {
      v34 = &iDotTilde;
      goto LABEL_173;
    }
    if ( a2 != 302 )
      goto LABEL_161;
  }
  else if ( (a2 - 73) >= 2 )
  {
    if ( a2 == 204 )
      goto LABEL_138;
    if ( a2 != 205 )
      goto LABEL_161;
LABEL_172:
    v34 = iDotAcute;
    goto LABEL_173;
  }
  if ( !a3 )
  {
LABEL_60:
    if ( a2 == 204 )
      goto LABEL_138;
    if ( a2 == 205 )
      goto LABEL_172;
LABEL_64:
    if ( a2 == 304 && CaseLocale_58 == 2 )
      return 105;
    if ( a2 == 775 && CaseLocale_58 == 2 )
    {
      if ( a3 )
      {
        v35 = 255;
        while ( 1 )
        {
          v37 = a3(a4, v35);
          if ( (v37 & 0x80000000) != 0 )
            goto LABEL_92;
          if ( v37 == 73 )
            return 0;
          v38 = *(a1 + 32);
          if ( v37 >> 11 <= 0x1A )
            break;
          if ( !WORD1(v37) )
          {
            if ( v37 >= 56320 )
              v40 = 0;
            else
              v40 = 320;
            v39 = v40 + (v37 >> 5);
            goto LABEL_82;
          }
          if ( v37 <= 0x10FFFF )
          {
            if ( *(a1 + 76) > v37 )
            {
              v41 = *(v38 + 2 * (((v37 >> 5) & 0x3F) + *(v38 + 2LL * ((v37 >> 11) + 2080))));
LABEL_83:
              v36 = *(v38 + 2LL * ((v37 & 0x1F) + 4 * v41));
              if ( (v36 & 0x10) == 0 )
                goto LABEL_72;
              goto LABEL_71;
            }
            v36 = *(v38 + 2LL * *(a1 + 80));
            if ( (v36 & 0x10) == 0 )
              goto LABEL_72;
          }
          else
          {
            v36 = *(v38 + 2LL * (*(a1 + 56) + 128));
            if ( (v36 & 0x10) == 0 )
              goto LABEL_72;
          }
LABEL_71:
          LODWORD(v36) = *(*(a1 + 16) + ((v36 >> 4) & 0xFFE)) >> 7;
LABEL_72:
          v35 = 0;
          if ( (~v36 & 0x60) != 0 )
            goto LABEL_92;
        }
        v39 = v37 >> 5;
LABEL_82:
        v41 = *(v38 + 2LL * v39);
        goto LABEL_83;
      }
      goto LABEL_116;
    }
LABEL_92:
    if ( a2 == 73 && CaseLocale_58 == 2 )
    {
      if ( !a3 )
        return 305;
      for ( i = 1; ; i = 0 )
      {
        v44 = a3(a4, i);
        if ( (v44 & 0x80000000) != 0 )
          return 305;
        if ( v44 == 775 )
          goto LABEL_116;
        v45 = *(a1 + 32);
        if ( v44 >> 11 <= 0x1A )
        {
          v46 = *(v45 + 2LL * (v44 >> 5));
          goto LABEL_112;
        }
        if ( !WORD1(v44) )
          break;
        if ( v44 > 0x10FFFF )
        {
          v43 = *(v45 + 2LL * (*(a1 + 56) + 128));
          if ( (v43 & 0x10) == 0 )
            goto LABEL_97;
          goto LABEL_96;
        }
        if ( *(a1 + 76) > v44 )
        {
          v46 = *(v45 + 2 * (((v44 >> 5) & 0x3F) + *(v45 + 2LL * ((v44 >> 11) + 2080))));
          goto LABEL_112;
        }
        v43 = *(v45 + 2LL * *(a1 + 80));
        if ( (v43 & 0x10) == 0 )
          goto LABEL_97;
LABEL_96:
        LODWORD(v43) = *(*(a1 + 16) + ((v43 >> 4) & 0xFFE)) >> 7;
LABEL_97:
        result = 305;
        if ( (~v43 & 0x60) != 0 )
          return result;
      }
      if ( v44 >= 56320 )
        v47 = 0;
      else
        v47 = 320;
      v46 = *(v45 + 2LL * (v47 + (v44 >> 5)));
LABEL_112:
      v43 = *(v45 + 2LL * ((v44 & 0x1F) + 4 * v46));
      if ( (v43 & 0x10) == 0 )
        goto LABEL_97;
      goto LABEL_96;
    }
LABEL_116:
    if ( a2 == 304 )
      goto LABEL_136;
    if ( a2 != 931 || !a3 )
      goto LABEL_161;
    v48 = 1;
    while ( 1 )
    {
      v51 = a3(a4, v48);
      if ( (v51 & 0x80000000) != 0 )
        goto LABEL_141;
      v52 = *(a1 + 32);
      if ( v51 >> 11 <= 0x1A )
        break;
      if ( !WORD1(v51) )
      {
        if ( v51 >= 56320 )
          v54 = 0;
        else
          v54 = 320;
        v53 = v54 + (v51 >> 5);
        goto LABEL_130;
      }
      if ( v51 <= 0x10FFFF )
      {
        if ( *(a1 + 76) <= v51 )
        {
          v49 = *(a1 + 80);
          goto LABEL_121;
        }
        v55 = *(v52 + 2 * (((v51 >> 5) & 0x3F) + *(v52 + 2LL * ((v51 >> 11) + 2080))));
        goto LABEL_131;
      }
      v49 = *(a1 + 56) + 128;
LABEL_121:
      v50 = *(v52 + 2LL * v49);
      v48 = 0;
      if ( (v50 & 4) == 0 )
      {
        if ( (v50 & 7) != 0 )
        {
LABEL_161:
          v17 = a2;
          if ( (v21 & 1) != 0 )
          {
            if ( (v21 & 0x100) != 0 )
              v17 = v20[1] | (*v20 << 16);
            else
              v17 = *v20;
          }
          goto LABEL_165;
        }
LABEL_141:
        v57 = 255;
        while ( 2 )
        {
          v60 = a3(a4, v57);
          if ( (v60 & 0x80000000) != 0 )
            goto LABEL_161;
          v61 = *(a1 + 32);
          if ( v60 >> 11 <= 0x1A )
          {
            v62 = v60 >> 5;
            goto LABEL_152;
          }
          if ( WORD1(v60) )
          {
            if ( v60 > 0x10FFFF )
            {
              v58 = *(a1 + 56) + 128;
            }
            else
            {
              if ( *(a1 + 76) > v60 )
              {
                v64 = *(v61 + 2 * (((v60 >> 5) & 0x3F) + *(v61 + 2LL * ((v60 >> 11) + 2080))));
                goto LABEL_153;
              }
              v58 = *(a1 + 80);
            }
          }
          else
          {
            if ( v60 >= 56320 )
              v63 = 0;
            else
              v63 = 320;
            v62 = v63 + (v60 >> 5);
LABEL_152:
            v64 = *(v61 + 2LL * v62);
LABEL_153:
            v58 = (v60 & 0x1F) + 4 * v64;
          }
          v59 = *(v61 + 2LL * v58);
          v57 = 0;
          if ( (v59 & 4) == 0 )
          {
            if ( (v59 & 7) == 0 )
              goto LABEL_161;
            return 962;
          }
          continue;
        }
      }
    }
    v53 = v51 >> 5;
LABEL_130:
    v55 = *(v52 + 2LL * v53);
LABEL_131:
    v49 = (v51 & 0x1F) + 4 * v55;
    goto LABEL_121;
  }
  v27 = 1;
  do
  {
    v30 = a3(a4, v27);
    if ( (v30 & 0x80000000) != 0 )
      goto LABEL_60;
    v31 = *(a1 + 32);
    if ( v30 >> 11 <= 0x1A )
    {
      v32 = *(v31 + 2LL * (v30 >> 5));
      goto LABEL_48;
    }
    if ( !WORD1(v30) )
    {
      if ( v30 >= 56320 )
        v33 = 0;
      else
        v33 = 320;
      v32 = *(v31 + 2LL * (v33 + (v30 >> 5)));
LABEL_48:
      v28 = *(v31 + 2LL * ((v30 & 0x1F) + 4 * v32));
      if ( (v28 & 0x10) != 0 )
        goto LABEL_33;
      goto LABEL_34;
    }
    if ( v30 > 0x10FFFF )
    {
      v28 = *(v31 + 2LL * (*(a1 + 56) + 128));
      if ( (v28 & 0x10) != 0 )
        goto LABEL_33;
      goto LABEL_34;
    }
    if ( *(a1 + 76) > v30 )
    {
      v32 = *(v31 + 2 * (((v30 >> 5) & 0x3F) + *(v31 + 2LL * ((v30 >> 11) + 2080))));
      goto LABEL_48;
    }
    v28 = *(v31 + 2LL * *(a1 + 80));
    if ( (v28 & 0x10) != 0 )
LABEL_33:
      LODWORD(v28) = *(*(a1 + 16) + ((v28 >> 4) & 0xFFE)) >> 7;
LABEL_34:
    v29 = v28 & 0x60;
    v27 = 0;
  }
  while ( v29 == 96 );
  if ( v29 != 64 )
    goto LABEL_60;
  result = 0;
  if ( a2 <= 204 )
  {
    if ( a2 != 73 )
    {
      if ( a2 != 74 )
      {
        if ( a2 != 204 )
          return result;
LABEL_138:
        v34 = iDotGrave;
LABEL_173:
        *a5 = v34;
        return 3;
      }
      v56 = jDot;
LABEL_137:
      *a5 = v56;
      return 2;
    }
LABEL_136:
    v56 = iDot;
    goto LABEL_137;
  }
  if ( a2 == 205 )
    goto LABEL_172;
  if ( a2 == 302 )
  {
    v56 = &iOgonekDot;
    goto LABEL_137;
  }
  return result;
}
// 72B92C: conditional instruction was optimized away because w19.4 is in (<CCu|CE..127|==12E|<0)
// 72BD34: conditional instruction was optimized away because w19.4 is in (CE..127|==12E)
// 105B36B: using guessed type unsigned __int8 flagsOffset[256];
