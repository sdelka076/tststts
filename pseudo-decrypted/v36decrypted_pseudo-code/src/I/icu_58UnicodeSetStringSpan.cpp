//
// Group: icu_58UnicodeSetStringSpan
// Total functions: 12
//

//----- (00000000001B55B8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::spanNot(_QWORD *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // w23
  __int64 v6; // x24
  int v7; // w19
  int v8; // w0
  int v9; // w26
  int v10; // w28
  unsigned __int16 *v11; // x25
  unsigned int v12; // w1
  int v13; // w8
  int v14; // w22
  __int64 v15; // x23
  __int64 v16; // x0
  int v17; // w8
  unsigned __int16 *v18; // x9
  int v19; // w8
  unsigned __int16 *v20; // x10
  int v21; // w11
  __int64 v24; // [xsp+8h] [xbp-58h]

  v3 = a3;
  v6 = *(a1[13] + 8LL);
  v7 = 0;
  v24 = (a1 + 1);
  do
  {
    v8 = icu_58::UnicodeSet::span(a1[12], a2 + 2LL * v7, v3, 0);
    v9 = v3 - v8;
    if ( v3 == v8 )
      break;
    v10 = v8 + v7;
    v11 = (a2 + 2LL * (v8 + v7));
    v12 = *v11;
    if ( v12 >> 11 >= 0x1B && v9 >= 2 && v12 >> 10 <= 0x36 )
    {
      v13 = v11[1];
      if ( (v13 & 0xFC00) == 0xDC00 )
      {
        if ( icu_58::UnicodeSet::contains(v24, v13 + (v12 << 10) - 56613888) )
          return v10;
        v14 = -2;
        if ( v6 < 1 )
          goto LABEL_2;
LABEL_13:
        v15 = 0;
        while ( 2 )
        {
          if ( *(a1[15] + v15) != 255 )
          {
            v16 = icu_58::UVector::elementAt(a1[13], v15);
            v17 = *(v16 + 8);
            if ( (v17 & 0x11) != 0 )
            {
              v18 = 0;
              if ( (v17 & 0x80000000) == 0 )
                goto LABEL_18;
LABEL_24:
              v19 = *(v16 + 12);
              if ( v19 <= v9 )
                goto LABEL_25;
            }
            else
            {
              if ( (v17 & 2) != 0 )
              {
                v18 = (v16 + 10);
                if ( v17 < 0 )
                  goto LABEL_24;
              }
              else
              {
                v18 = *(v16 + 24);
                if ( v17 < 0 )
                  goto LABEL_24;
              }
LABEL_18:
              v19 = v17 >> 5;
              if ( v19 <= v9 )
              {
LABEL_25:
                v20 = (a2 + 2LL * v10);
                v21 = v19;
                while ( *v20 == *v18 )
                {
                  --v21;
                  ++v18;
                  ++v20;
                  if ( v21 <= 0 )
                  {
                    if ( v10 >= 1 && *(v11 - 1) >> 10 == 54 && *v11 >> 10 == 55
                      || (a3 - v10) > v19 && v11[v19 - 1] >> 10 == 54 && v11[v19] >> 10 == 55 )
                    {
                      break;
                    }
                    return v10;
                  }
                }
              }
            }
          }
          if ( ++v15 == v6 )
            goto LABEL_2;
          continue;
        }
      }
    }
    if ( icu_58::UnicodeSet::contains(v24, v12) )
      return v10;
    v14 = -1;
    if ( v6 >= 1 )
      goto LABEL_13;
LABEL_2:
    v3 = v14 + v9;
    v7 = v10 - v14;
  }
  while ( v14 + v9 );
  return a3;
}
// 8C94E8: using guessed type __int64 __fastcall icu_58::UnicodeSet::span(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (000000000022A190) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::spanNotUTF8(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // w19
  __int64 v4; // x25
  int v7; // w8
  __int64 v8; // x22
  __int64 v9; // x28
  int v10; // w23
  __int64 v11; // x24
  int v12; // w0
  int v13; // w23
  __int64 v14; // x27
  __int64 v15; // x24
  int v16; // w3
  int v17; // w8
  unsigned int v18; // w8
  unsigned int v19; // w9
  int v20; // w1
  unsigned int v21; // w8
  unsigned __int8 v22; // w0
  unsigned __int8 *v23; // x9
  __int64 v24; // x11
  int v25; // w12
  unsigned __int8 *v26; // x13
  unsigned __int8 *v27; // x14
  int v28; // w15
  int v30; // [xsp+Ch] [xbp-54h] BYREF

  v3 = a3;
  v4 = *(*(a1 + 104) + 8LL);
  v7 = 0;
  v8 = a1 + 8;
  if ( *(a1 + 148) )
    v9 = *(a1 + 120) + 2LL * v4;
  else
    v9 = *(a1 + 120);
  v10 = a3;
  while ( 1 )
  {
    v11 = v7;
    v12 = icu_58::UnicodeSet::spanUTF8(*(a1 + 96), (a2 + v7));
    v13 = v10 - v12;
    if ( !v13 )
      return v3;
    v14 = v11 + v12;
    v15 = a2 + v14;
    v16 = *(a2 + v14);
    if ( *(a2 + v14) < 0 )
      break;
    if ( icu_58::UnicodeSet::contains(v8, *(a2 + v14)) )
      return v14;
    v17 = -1;
    if ( v4 < 1 )
      goto LABEL_33;
LABEL_24:
    v23 = *(a1 + 128);
    v24 = 0;
    v25 = **(a1 + 112);
    if ( v25 )
      goto LABEL_27;
    while ( 1 )
    {
      ++v24;
      v23 += v25;
      if ( v24 == v4 )
        break;
      v25 = *(*(a1 + 112) + 4 * v24);
      if ( v25 )
      {
LABEL_27:
        if ( v25 <= v13 && *(v9 + v24) != 255 )
        {
          v26 = (a2 + v14);
          v27 = v23;
          v28 = v25;
          while ( *v26 == *v27 )
          {
            --v28;
            ++v27;
            ++v26;
            if ( v28 <= 0 )
              return v14;
          }
        }
      }
    }
LABEL_33:
    v10 = v17 + v13;
    v7 = v14 - v17;
    if ( !v10 )
      return v3;
  }
  v30 = 1;
  if ( v13 < 3 || (v16 + 31) > 0xBu )
  {
    if ( v13 != 1 && (v16 + 62) <= 0x1Du )
    {
      v21 = *(v15 + 1) ^ 0x80;
      if ( v21 <= 0x3F )
      {
        v20 = ((v16 & 0x1F) << 6) | v21;
        v30 = 2;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v18 = *(v15 + 1) ^ 0x80;
    if ( v18 <= 0x3F )
    {
      v19 = *(v15 + 2) ^ 0x80;
      if ( v19 <= 0x3F )
      {
        v20 = ((v16 & 0xF) << 12) | (v18 << 6) | v19;
        v30 = 3;
        goto LABEL_20;
      }
    }
  }
  v20 = _utf8_nextCharSafeBody_58(a2 + v14, &v30, v13, v16, 0xFDu);
LABEL_20:
  v22 = icu_58::UnicodeSet::contains(v8, v20);
  v17 = v30;
  if ( !v22 )
    v17 = -v30;
  if ( v17 <= 0 )
  {
    if ( v4 < 1 )
      goto LABEL_33;
    goto LABEL_24;
  }
  return v14;
}

//----- (00000000002CB9E4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::spanNotBackUTF8(__int64 a1, char *a2)
{
  __int64 v4; // x23
  __int64 v5; // x21
  __int64 v6; // x24
  unsigned int v7; // w22
  __int64 v8; // x8
  char v9; // w3
  int v10; // w8
  int CharSafeBody_58; // w0
  int v12; // w26
  unsigned __int8 *v13; // x10
  __int64 i; // x9
  int v15; // w14
  __int64 v16; // x13
  char *v17; // x15
  unsigned __int8 *j; // x16
  unsigned int v20; // [xsp+Ch] [xbp-44h] BYREF

  v4 = *(*(a1 + 104) + 8LL);
  v5 = a1 + 8;
  if ( *(a1 + 148) )
    v6 = *(a1 + 120) + 3LL * v4;
  else
    v6 = *(a1 + 120);
  while ( 1 )
  {
    v7 = icu_58::UnicodeSet::spanBackUTF8(*(a1 + 96), a2);
    if ( !v7 )
      return v7;
    v8 = v7 - 1LL;
    v9 = a2[v8];
    if ( v9 < 0 )
    {
      v20 = v7 - 1;
      CharSafeBody_58 = _utf8_prevCharSafeBody_58(a2, 0, &v20, v9, 0xFDu);
      v12 = v7 - v20;
      if ( icu_58::UnicodeSet::contains(v5, CharSafeBody_58) )
        v10 = v12;
      else
        v10 = -v12;
      if ( v10 > 0 )
        return v7;
      if ( v4 < 1 )
        goto LABEL_23;
    }
    else
    {
      if ( icu_58::UnicodeSet::contains(v5, a2[v8]) )
        return v7;
      v10 = -1;
      if ( v4 < 1 )
        goto LABEL_23;
    }
    v13 = *(a1 + 128);
    for ( i = 0; i != v4; ++i )
    {
      v15 = *(*(a1 + 112) + 4 * i);
      v16 = v15;
      if ( v15 && v15 <= v7 && *(v6 + i) != 255 )
      {
        v17 = &a2[v7 - v15];
        for ( j = v13; *v17 == *j; ++j )
        {
          --v15;
          ++v17;
          if ( v15 <= 0 )
            return v7;
        }
      }
      v13 += v16;
    }
LABEL_23:
    if ( !(v10 + v7) )
      return 0;
  }
}

//----- (00000000002D9458) ----------------------------------------------------
// Alternative name is '_ZN6icu_5820UnicodeSetStringSpanC1ERKNS_10UnicodeSetERKNS_7UVectorEj'
__int64 __fastcall icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  const icu_58::UnicodeSet *v4; // x21
  __int64 result; // x0
  __int64 v10; // x28
  char v11; // w25
  int i; // w26
  __int64 v13; // x0
  int v14; // w8
  unsigned __int16 *v15; // x22
  int v16; // w23
  int v17; // w11
  bool v18; // cc
  int v19; // w8
  int v20; // w8
  int v21; // w9
  __int64 v22; // x27
  __int64 v23; // x9
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x8
  __int64 v27; // x0
  int v28; // w8
  unsigned __int16 *v29; // x24
  int v30; // w25
  char v31; // w9
  char v32; // w8
  char *v33; // x26
  int v34; // w1
  int v35; // w27
  _BYTE *v36; // x0
  int v37; // w1
  int v38; // w8
  char v39; // w8
  int v40; // w8
  int v41; // w26
  int v42; // w8
  __int64 v43; // x8
  __int64 v44; // x9
  int v45; // w25
  int v46; // w8
  __int64 v47; // [xsp+0h] [xbp-A0h]
  __int64 v48; // [xsp+8h] [xbp-98h]
  __int64 *v49; // [xsp+10h] [xbp-90h]
  __int64 v50; // [xsp+20h] [xbp-80h]
  int v51; // [xsp+2Ch] [xbp-74h]
  __int64 v52; // [xsp+30h] [xbp-70h] BYREF
  __int64 v53; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v54[2]; // [xsp+40h] [xbp-60h] BYREF

  v4 = (a1 + 8);
  v54[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::UnicodeSet::UnicodeSet(a1 + 8, 0, 1114111);
  *(a1 + 112) = 0u;
  *(a1 + 96) = 0;
  *(a1 + 104) = a3;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0;
  v49 = (a1 + 112);
  *(a1 + 148) = a4 == 63;
  icu_58::UnicodeSet::retainAll(v4, a2);
  if ( (a4 & 1) != 0 )
    *(a1 + 96) = v4;
  result = *(a1 + 104);
  v10 = *(result + 8);
  if ( v10 < 1 )
    goto LABEL_44;
  v11 = 0;
  for ( i = 1; ; ++i )
  {
    v13 = icu_58::UVector::elementAt(result, i - 1);
    v14 = *(v13 + 8);
    if ( (v14 & 0x11) != 0 )
    {
      v15 = 0;
      if ( (v14 & 0x80000000) == 0 )
        goto LABEL_7;
    }
    else if ( (v14 & 2) != 0 )
    {
      v15 = (v13 + 10);
      if ( (v14 & 0x80000000) == 0 )
      {
LABEL_7:
        v16 = v14 >> 5;
        goto LABEL_13;
      }
    }
    else
    {
      v15 = *(v13 + 24);
      if ( (v14 & 0x80000000) == 0 )
        goto LABEL_7;
    }
    v16 = *(v13 + 12);
LABEL_13:
    result = icu_58::UnicodeSet::span(v4, v15, v16, 1);
    if ( result < v16 )
      v11 = 1;
    if ( (a4 & 8) != 0 && v16 > *(a1 + 140) )
      *(a1 + 140) = v16;
    if ( (a4 & 4) != 0 && ((a4 & 2) != 0 || result < v16) )
    {
      v53 = 0;
      result = _u_strToUTF8_58(0, 0, &v53, v15, v16, &v53 + 1);
      v17 = *(a1 + 144);
      v18 = HIDWORD(v53) == 15 || SHIDWORD(v53) < 1;
      v19 = v18 ? v53 : 0;
      *(a1 + 136) += v19;
      if ( v19 > v17 )
        *(a1 + 144) = v19;
    }
    if ( v10 == i )
      break;
    result = *(a1 + 104);
  }
  if ( !v11 )
    goto LABEL_44;
  if ( *(a1 + 148) )
  {
    icu_58::UnicodeSet::freeze(v4);
    v20 = *(a1 + 148);
    if ( *(a1 + 148) )
    {
      v21 = *(a1 + 136) + 8 * v10;
      if ( v21 <= 128 )
        goto LABEL_34;
LABEL_40:
      result = _uprv_malloc_58(v21);
      *v49 = result;
      if ( result )
      {
        v22 = result;
        if ( !*(a1 + 148) )
          goto LABEL_42;
LABEL_35:
        v23 = v22 + 4LL * v10;
        v24 = v23 + v10;
        v22 = v24 + v10 + v10;
        v50 = v24 + v10;
        *(a1 + 120) = v23;
        *(a1 + 128) = v22 + v10;
        goto LABEL_47;
      }
LABEL_44:
      *(a1 + 140) = 0;
      *(a1 + 144) = 0;
      return result;
    }
  }
  v20 = 0;
  if ( (a4 & 4) != 0 )
  {
    v21 = 5 * v10 + *(a1 + 136);
    if ( v21 > 128 )
      goto LABEL_40;
  }
  else
  {
    v21 = v10;
    if ( v10 > 128 )
      goto LABEL_40;
  }
LABEL_34:
  v22 = a1 + 152;
  *(a1 + 112) = a1 + 152;
  if ( v20 )
    goto LABEL_35;
LABEL_42:
  if ( (a4 & 4) != 0 )
  {
    v22 += 4LL * v10;
    *(a1 + 120) = v22;
    *(a1 + 128) = v22 + v10;
  }
  else
  {
    *(a1 + 120) = v22;
  }
  v24 = v22;
  v50 = v22;
LABEL_47:
  v25 = 0;
  v51 = 0;
  v47 = v22;
  v48 = v24;
  while ( 2 )
  {
    v27 = icu_58::UVector::elementAt(*(a1 + 104), v25);
    v28 = *(v27 + 8);
    if ( (v28 & 0x11) != 0 )
    {
      v29 = 0;
      if ( (v28 & 0x80000000) == 0 )
        goto LABEL_53;
LABEL_58:
      v30 = *(v27 + 12);
    }
    else
    {
      if ( (v28 & 2) != 0 )
      {
        v29 = (v27 + 10);
        if ( v28 < 0 )
          goto LABEL_58;
      }
      else
      {
        v29 = *(v27 + 24);
        if ( v28 < 0 )
          goto LABEL_58;
      }
LABEL_53:
      v30 = v28 >> 5;
    }
    result = icu_58::UnicodeSet::span(v4, v29, v30, 1);
    if ( result >= v30 )
    {
      if ( (a4 & 4) != 0 )
      {
        if ( (a4 & 2) != 0 )
        {
          v36 = (*(a1 + 128) + v51);
          v37 = *(a1 + 136) - v51;
          v52 = 0;
          result = _u_strToUTF8_58(v36, v37, &v52, v29, v30, &v52 + 1);
          if ( SHIDWORD(v52) <= 0 )
            v38 = v52;
          else
            v38 = 0;
          *(*(a1 + 112) + 4 * v25) = v38;
          v51 += v38;
          if ( *(a1 + 148) )
            goto LABEL_68;
          goto LABEL_48;
        }
        *(*v49 + 4 * v25) = 0;
      }
      if ( *(a1 + 148) )
      {
LABEL_68:
        *(v22 + v25) = -1;
        *(v50 + v25) = -1;
        *(v24 + v25) = -1;
        v26 = *(a1 + 120);
        goto LABEL_49;
      }
LABEL_48:
      v26 = *(a1 + 120);
LABEL_49:
      *(v26 + v25) = -1;
      goto LABEL_50;
    }
    if ( (a4 & 8) != 0 )
    {
      if ( (a4 & 2) == 0 )
      {
        *(v24 + v25) = 0;
        *(*(a1 + 120) + v25) = 0;
        if ( (a4 & 4) == 0 )
          goto LABEL_102;
        goto LABEL_79;
      }
      if ( (a4 & 0x20) != 0 )
      {
        if ( result >= 254 )
          v31 = -2;
        else
          v31 = result;
        *(*(a1 + 120) + v25) = v31;
      }
      if ( (a4 & 0x10) != 0 )
      {
        result = icu_58::UnicodeSet::spanBack(v4, v29, v30, 1);
        v32 = v30 - result;
        if ( v30 - result >= 254 )
          v32 = -2;
        *(v24 + v25) = v32;
      }
    }
    if ( (a4 & 4) == 0 )
      goto LABEL_102;
LABEL_79:
    v33 = (*(a1 + 128) + v51);
    v34 = *(a1 + 136) - v51;
    v54[0] = 0;
    result = _u_strToUTF8_58(v33, v34, v54, v29, v30, v54 + 1);
    if ( SHIDWORD(v54[0]) <= 0 )
      v35 = v54[0];
    else
      v35 = 0;
    *(*(a1 + 112) + 4 * v25) = v35;
    v51 += v35;
    if ( v35 )
    {
      if ( (a4 & 2) != 0 )
      {
        if ( (a4 & 0x20) != 0 )
        {
          result = icu_58::UnicodeSet::spanUTF8(v4, v33, v35, 1);
          if ( result >= 254 )
            v39 = -2;
          else
            v39 = result;
          *(v50 + v25) = v39;
        }
        if ( (a4 & 0x10) != 0 )
        {
          result = icu_58::UnicodeSet::spanBackUTF8(v4, v33, v35, 1);
          v40 = v35 - result;
          v22 = v47;
          if ( v40 >= 254 )
            LOBYTE(v40) = -2;
          *(v47 + v25) = v40;
        }
        else
        {
          v22 = v47;
        }
      }
      else
      {
        v22 = v47;
        *(v47 + v25) = 0;
        *(v50 + v25) = 0;
      }
    }
    else
    {
      v22 = v47;
      *(v47 + v25) = -1;
      *(v50 + v25) = -1;
    }
    v24 = v48;
LABEL_102:
    if ( (a4 & 1) == 0 )
      goto LABEL_50;
    if ( (a4 & 0x20) == 0 )
    {
LABEL_113:
      if ( (a4 & 0x10) == 0 )
        goto LABEL_50;
LABEL_114:
      v43 = v30;
      v44 = v30 - 1LL;
      v45 = v29[v44];
      if ( v44 >= 1 && (v45 & 0xFC00) == 0xDC00 )
      {
        v46 = v29[v43 - 2];
        if ( (v46 & 0xFC00) == 0xD800 )
          v45 = v45 - 56613888 + (v46 << 10);
      }
      result = *(a1 + 96);
      if ( !result || result == v4 )
      {
        result = icu_58::UnicodeSet::contains(v4, v45);
        if ( result )
          goto LABEL_50;
        result = icu_58::UnicodeSet::cloneAsThawed(v4);
        if ( !result )
          goto LABEL_50;
        *(a1 + 96) = result;
      }
      result = icu_58::UnicodeSet::add(result, v45);
      goto LABEL_50;
    }
    v41 = *v29;
    if ( v30 != 1 && (v41 & 0xFC00) == 0xD800 )
    {
      v42 = v29[1];
      if ( (v42 & 0xFC00) == 0xDC00 )
        v41 = (v41 << 10) - 56613888 + v42;
    }
    result = *(a1 + 96);
    if ( !result || result == v4 )
    {
      result = icu_58::UnicodeSet::contains(v4, v41);
      if ( !result )
      {
        result = icu_58::UnicodeSet::cloneAsThawed(v4);
        if ( result )
        {
          *(a1 + 96) = result;
          goto LABEL_110;
        }
      }
      goto LABEL_113;
    }
LABEL_110:
    result = icu_58::UnicodeSet::add(result, v41);
    if ( (a4 & 0x10) != 0 )
      goto LABEL_114;
LABEL_50:
    if ( v10 != ++v25 )
      continue;
    break;
  }
  if ( *(a1 + 148) )
    return icu_58::UnicodeSet::freeze(*(a1 + 96));
  return result;
}
// 2D9650: conditional instruction was optimized away because w28.4>=1
// 2D96D0: conditional instruction was optimized away because w28.4>=1
// 6A67C4: using guessed type _QWORD icu_58::UnicodeSet::freeze(icu_58::UnicodeSet *__hidden this);

//----- (000000000045EDDC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::spanNotBack(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // w19
  __int64 v6; // x25
  __int64 v7; // x22
  int v8; // w23
  unsigned int v9; // w1
  int v10; // w8
  int v11; // w27
  __int64 v12; // x24
  __int64 v13; // x0
  int v14; // w8
  unsigned __int16 *v15; // x10
  int v16; // w8
  int v17; // w12
  unsigned __int16 *v18; // x9
  unsigned __int16 *v19; // x13
  int v20; // w14

  v3 = a3;
  v6 = *(a1[13] + 8LL);
  v7 = (a1 + 1);
  do
  {
    v8 = icu_58::UnicodeSet::spanBack(a1[12], a2, a3, 0);
    if ( !v8 )
      return v8;
    v9 = *(a2 + 2LL * v8 - 2);
    if ( v9 >> 10 < 0x37 || v8 < 2 || v9 >> 13 > 6 || (v10 = *(a2 + 2LL * v8 - 4), (v10 & 0xFC00) != 0xD800) )
    {
      if ( icu_58::UnicodeSet::contains(v7, v9) )
        return v8;
      v11 = -1;
      if ( v6 < 1 )
        goto LABEL_2;
LABEL_13:
      v12 = 0;
      while ( 1 )
      {
        if ( *(a1[15] + v12) == 255 )
          goto LABEL_14;
        v13 = icu_58::UVector::elementAt(a1[13], v12);
        v14 = *(v13 + 8);
        if ( (v14 & 0x11) != 0 )
        {
          v15 = 0;
          if ( (v14 & 0x80000000) == 0 )
            goto LABEL_18;
        }
        else if ( (v14 & 2) != 0 )
        {
          v15 = (v13 + 10);
          if ( (v14 & 0x80000000) == 0 )
          {
LABEL_18:
            v16 = v14 >> 5;
            v17 = v8 - v16;
            if ( v8 >= v16 )
              goto LABEL_25;
            goto LABEL_14;
          }
        }
        else
        {
          v15 = *(v13 + 24);
          if ( (v14 & 0x80000000) == 0 )
            goto LABEL_18;
        }
        v16 = *(v13 + 12);
        v17 = v8 - v16;
        if ( v8 >= v16 )
        {
LABEL_25:
          v18 = (a2 + 2LL * v17);
          v19 = v18;
          v20 = v16;
          while ( *v19 == *v15 )
          {
            --v20;
            ++v15;
            ++v19;
            if ( v20 <= 0 )
            {
              if ( v17 >= 1 && *(v18 - 1) >> 10 == 54 && *v18 >> 10 == 55
                || v3 - v17 > v16 && v18[v16 - 1] >> 10 == 54 && v18[v16] >> 10 == 55 )
              {
                break;
              }
              return v8;
            }
          }
        }
LABEL_14:
        if ( ++v12 == v6 )
          goto LABEL_2;
      }
    }
    if ( icu_58::UnicodeSet::contains(v7, v9 + (v10 << 10) - 56613888) )
      return v8;
    v11 = -2;
    if ( v6 >= 1 )
      goto LABEL_13;
LABEL_2:
    a3 = (v11 + v8);
  }
  while ( v11 + v8 );
  return 0;
}
// 29FF44: using guessed type __int64 __fastcall icu_58::UnicodeSet::spanBack(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000005069B8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::spanBack(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  int v7; // w24
  int v8; // w0
  signed int v9; // w21
  int v10; // w19
  int v11; // w25
  int v12; // w19
  _BYTE *v13; // x0
  unsigned int v15; // w25
  __int64 v16; // x28
  __int64 v17; // x8
  __int64 v18; // x25
  int v19; // w22
  __int64 v20; // x0
  int v21; // w9
  unsigned __int16 *v22; // x8
  int v23; // w9
  int v24; // w10
  int v25; // w10
  __int64 v26; // x13
  int v27; // w15
  __int64 v28; // x15
  unsigned __int16 *v29; // x16
  unsigned __int16 *v30; // x1
  unsigned __int16 *v31; // x2
  int v32; // w3
  bool v33; // cc
  int v34; // w23
  __int64 v35; // x25
  signed int v36; // w22
  int v37; // w26
  signed int v38; // w8
  unsigned int v39; // w24
  __int64 v40; // x0
  int v41; // w8
  unsigned __int16 *v42; // x9
  int v43; // w10
  __int64 v44; // x11
  unsigned __int16 *v45; // x15
  unsigned __int16 *v46; // x0
  unsigned __int16 *v47; // x1
  int v48; // w2
  unsigned int v49; // w1
  int v50; // w8
  int v51; // w8
  __int64 v52; // x12
  __int64 v53; // x11
  int v55; // w8
  __int64 v56; // x11
  int v58; // w10
  int v59; // w8
  int v60; // w8
  __int64 v61; // [xsp+18h] [xbp-A8h]
  unsigned int v62; // [xsp+20h] [xbp-A0h]
  int v63; // [xsp+2Ch] [xbp-94h]
  __int64 v64; // [xsp+30h] [xbp-90h]
  __int64 v65; // [xsp+38h] [xbp-88h]
  _BYTE *p; // [xsp+40h] [xbp-80h]
  __int64 v67; // [xsp+48h] [xbp-78h]
  int v68; // [xsp+50h] [xbp-70h]
  _BYTE v69[28]; // [xsp+54h] [xbp-6Ch] BYREF

  *&v69[20] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a4 )
    return icu_58::UnicodeSetStringSpan::spanNotBack(a1, a2, a3);
  v7 = a4;
  v61 = a1 + 8;
  v8 = icu_58::UnicodeSet::spanBack(a1 + 8, a2, a3, 1);
  if ( !v8 )
    return 0;
  v9 = a3 - v8;
  v10 = v8;
  v68 = 0;
  p = v69;
  v67 = 0;
  if ( v7 == 1 )
  {
    v11 = v8;
    v12 = *(a1 + 140);
    if ( v12 > 16 )
    {
      v13 = _uprv_malloc_58(v12);
      if ( v13 )
      {
        p = v13;
        LODWORD(v67) = v12;
      }
      else
      {
        v12 = 0;
        v13 = v69;
      }
    }
    else
    {
      v12 = 16;
      LODWORD(v67) = 16;
      v13 = v69;
    }
    __memset(v13, 0, v12);
    v10 = v11;
  }
  v16 = a3;
  v65 = *(*(a1 + 104) + 8LL);
  v17 = *(a1 + 120) + v65;
  if ( !*(a1 + 148) )
    v17 = *(a1 + 120);
  v62 = a3;
  v64 = v17;
  v63 = v7;
  if ( v7 != 1 )
    goto LABEL_59;
LABEL_18:
  while ( 2 )
  {
    if ( v65 >= 1 )
    {
      v18 = 0;
      while ( 1 )
      {
        v19 = *(v64 + v18);
        if ( v19 != 255 )
          break;
LABEL_20:
        if ( ++v18 == v65 )
          goto LABEL_96;
      }
      v20 = icu_58::UVector::elementAt(*(a1 + 104), v18);
      v21 = *(v20 + 8);
      if ( (v21 & 0x11) != 0 )
      {
        v22 = 0;
        if ( (v21 & 0x80000000) == 0 )
          goto LABEL_24;
LABEL_30:
        v23 = *(v20 + 12);
        if ( v19 != 254 )
          goto LABEL_37;
LABEL_31:
        v24 = 1;
        if ( v23 != 1 && (*v22 & 0xFC00) == 0xD800 )
        {
          if ( v22[1] >> 10 == 55 )
            v24 = 2;
          else
            v24 = 1;
        }
        v19 = v23 - v24;
LABEL_37:
        if ( v19 <= v9 )
          v25 = v19;
        else
          v25 = v9;
        LODWORD(v26) = v23 - v25;
        if ( v10 >= v23 - v25 )
        {
          v26 = v26;
          do
          {
            v27 = v67;
            if ( v68 + v26 < v67 )
              v27 = 0;
            v28 = v68 + v26 - v27;
            if ( !p[v28] )
            {
              v29 = (a2 + 2 * (v10 - v26));
              v30 = v29;
              v31 = v22;
              v32 = v23;
              while ( *v30 == *v31 )
              {
                --v32;
                ++v31;
                ++v30;
                if ( v32 <= 0 )
                {
                  if ( (v10 - v26 < 1 || *(v29 - 1) >> 10 != 54 || *v29 >> 10 != 55)
                    && (v16 - (v10 - v26) <= v23 || v29[v23 - 1] >> 10 != 54 || v29[v23] >> 10 != 55) )
                  {
                    if ( v26 == v10 )
                      goto LABEL_127;
                    p[v28] = 1;
                    ++HIDWORD(v67);
                  }
                  break;
                }
              }
            }
            if ( !v25 )
              break;
            v33 = v26++ < v10;
            --v25;
          }
          while ( v33 );
        }
        goto LABEL_20;
      }
      if ( (v21 & 2) != 0 )
      {
        v22 = (v20 + 10);
        if ( v21 < 0 )
          goto LABEL_30;
      }
      else
      {
        v22 = *(v20 + 24);
        if ( v21 < 0 )
          goto LABEL_30;
      }
LABEL_24:
      v23 = v21 >> 5;
      if ( v19 != 254 )
        goto LABEL_37;
      goto LABEL_31;
    }
LABEL_96:
    if ( v9 || v10 == v62 )
    {
      if ( !HIDWORD(v67) )
      {
        v15 = v10;
        goto LABEL_128;
      }
      goto LABEL_107;
    }
    if ( !HIDWORD(v67) )
    {
      v15 = icu_58::UnicodeSet::spanBack(v61, a2, v10, 1);
      if ( !v15 )
        goto LABEL_128;
      v9 = v10 - v15;
      v10 = v15;
      if ( !v9 )
        goto LABEL_128;
      while ( 1 )
      {
        if ( v7 == 1 )
          goto LABEL_18;
LABEL_59:
        v34 = v10;
        if ( v65 >= 1 )
          break;
        v37 = 0;
        v38 = 0;
LABEL_95:
        v7 = v63;
        if ( !(v38 | v37) )
          goto LABEL_96;
        v9 = 0;
        v10 -= v37;
        v15 = 0;
        if ( v34 == v37 )
          goto LABEL_128;
      }
      v35 = 0;
      v36 = 0;
      v37 = 0;
      while ( 1 )
      {
        v39 = *(v64 + v35);
        v40 = icu_58::UVector::elementAt(*(a1 + 104), v35);
        v41 = *(v40 + 8);
        if ( (v41 & 0x11) != 0 )
        {
          v42 = 0;
          if ( v41 < 0 )
            goto LABEL_70;
        }
        else if ( (v41 & 2) != 0 )
        {
          v42 = (v40 + 10);
          if ( v41 < 0 )
          {
LABEL_70:
            v43 = *(v40 + 12);
            goto LABEL_71;
          }
        }
        else
        {
          v42 = *(v40 + 24);
          if ( v41 < 0 )
            goto LABEL_70;
        }
        v43 = v41 >> 5;
LABEL_71:
        if ( v39 <= 0xFD )
          v38 = v39;
        else
          v38 = v43;
        if ( v38 > v9 )
          v38 = v9;
        if ( v38 >= v36 )
        {
          LODWORD(v44) = v43 - v38;
          if ( v10 >= v43 - v38 )
          {
            v44 = v44;
            do
            {
              if ( v38 > v36 || v44 > v37 )
              {
                v45 = (a2 + 2 * (v10 - v44));
                v46 = v45;
                v47 = v42;
                v48 = v43;
                while ( *v46 == *v47 )
                {
                  --v48;
                  ++v47;
                  ++v46;
                  if ( v48 <= 0 )
                  {
                    if ( (v10 - v44 < 1 || *(v45 - 1) >> 10 != 54 || *v45 >> 10 != 55)
                      && (v16 - (v10 - v44) <= v43 || v45[v43 - 1] >> 10 != 54 || v45[v43] >> 10 != 55) )
                    {
                      v37 = v44;
                      goto LABEL_62;
                    }
                    break;
                  }
                }
              }
              if ( v38 <= v36 )
                break;
              v33 = v44++ < v10;
              --v38;
            }
            while ( v33 );
          }
        }
        v38 = v36;
LABEL_62:
        ++v35;
        v36 = v38;
        if ( v35 == v65 )
          goto LABEL_95;
      }
    }
    v49 = *(a2 + 2LL * v10 - 2);
    if ( v49 >> 10 >= 0x37 && v10 >= 2 && v49 >> 13 <= 6 )
    {
      v50 = *(a2 + 2LL * v10 - 4);
      if ( (v50 & 0xFC00) == 0xD800 )
      {
        if ( icu_58::UnicodeSet::contains(v61, v49 + (v50 << 10) - 56613888) )
        {
          v51 = 2;
          v10 -= 2;
          if ( !v10 )
            goto LABEL_127;
LABEL_118:
          v58 = v67;
          v59 = v68 + v51;
          if ( v59 < v67 )
            v58 = 0;
          v60 = v59 - v58;
          if ( p[v60] )
          {
            p[v60] = 0;
            --HIDWORD(v67);
          }
          v9 = 0;
          v68 = v60;
          if ( v7 == 1 )
            continue;
          goto LABEL_59;
        }
LABEL_107:
        v52 = v68;
        while ( 1 )
        {
          v53 = v52 + 1;
          if ( v52 + 1 >= v67 )
            break;
          if ( p[++v52] )
          {
            p[v53] = 0;
            v55 = v53 - v68;
            --HIDWORD(v67);
            v68 = v53;
            goto LABEL_114;
          }
        }
        v56 = 0;
        while ( !p[v56++] )
          ;
        p[(v56 - 1)] = 0;
        v55 = v67 - v68 + v56 - 1;
        --HIDWORD(v67);
        v68 = v56 - 1;
LABEL_114:
        v9 = 0;
        v10 -= v55;
        if ( v7 == 1 )
          continue;
        goto LABEL_59;
      }
    }
    break;
  }
  if ( !icu_58::UnicodeSet::contains(v61, v49) )
    goto LABEL_107;
  v51 = 1;
  if ( --v10 )
    goto LABEL_118;
LABEL_127:
  v15 = 0;
LABEL_128:
  if ( p != v69 )
    _uprv_free_58(p);
  return v15;
}
// 29FF44: using guessed type __int64 __fastcall icu_58::UnicodeSet::spanBack(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (0000000000573F88) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::span(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  signed int v4; // w21
  int v7; // w24
  int v8; // w0
  int v9; // w26
  int v10; // w19
  _BYTE *v11; // x0
  int v13; // w25
  __int64 v14; // x23
  __int64 v15; // x27
  __int64 v16; // x19
  __int64 v17; // x0
  int v18; // w9
  unsigned __int16 *v19; // x8
  int v20; // w9
  __int64 v21; // x13
  int v22; // w10
  int v23; // w15
  _BYTE *v24; // x0
  __int64 v25; // x14
  unsigned __int16 *v26; // x15
  unsigned __int16 *v27; // x1
  unsigned __int16 *v28; // x2
  int v29; // w3
  bool v30; // cc
  __int64 v31; // x27
  int v32; // w24
  int v33; // w19
  int v34; // w8
  unsigned int v35; // w28
  __int64 v36; // x0
  int v37; // w8
  unsigned __int16 *v38; // x9
  int v39; // w10
  int v40; // w8
  __int64 v41; // x11
  unsigned __int16 *v42; // x15
  unsigned __int16 *v43; // x0
  unsigned __int16 *v44; // x1
  int v45; // w2
  int v46; // w9
  unsigned __int16 *v47; // x1
  unsigned int v48; // w8
  int v49; // w9
  int v50; // w8
  __int64 v51; // x12
  __int64 v52; // x11
  int v54; // w8
  __int64 v55; // x11
  int v57; // w11
  int v58; // w9
  int v59; // w0
  signed int v60; // [xsp+8h] [xbp-B8h]
  __int64 v61; // [xsp+20h] [xbp-A0h]
  int v62; // [xsp+2Ch] [xbp-94h]
  __int64 v63; // [xsp+38h] [xbp-88h]
  _BYTE *p; // [xsp+40h] [xbp-80h]
  __int64 v65; // [xsp+48h] [xbp-78h]
  int v66; // [xsp+50h] [xbp-70h]
  _BYTE v67[28]; // [xsp+54h] [xbp-6Ch] BYREF

  v4 = a3;
  *&v67[20] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a4 )
    return icu_58::UnicodeSetStringSpan::spanNot(a1, a2, a3);
  v7 = a4;
  v61 = a1 + 8;
  v8 = icu_58::UnicodeSet::span(a1 + 8, a2, a3, 1);
  if ( v8 == v4 )
    return v4;
  v9 = v8;
  v66 = 0;
  p = v67;
  v65 = 0;
  if ( v7 == 1 )
  {
    v10 = *(a1 + 140);
    if ( v10 > 16 )
    {
      v11 = _uprv_malloc_58(v10);
      if ( v11 )
      {
        p = v11;
        LODWORD(v65) = v10;
      }
      else
      {
        v10 = 0;
        v11 = v67;
      }
    }
    else
    {
      v10 = 16;
      LODWORD(v65) = 16;
      v11 = v67;
    }
    __memset(v11, 0, v10);
  }
  v13 = v4 - v9;
  v60 = v4;
  v14 = v4;
  v4 = v9;
  v62 = v7;
  v63 = *(*(a1 + 104) + 8LL);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( v7 != 1 )
        {
          if ( v63 >= 1 )
          {
            v31 = 0;
            v32 = 0;
            v33 = 0;
            while ( 1 )
            {
              v35 = *(*(a1 + 120) + v31);
              v36 = icu_58::UVector::elementAt(*(a1 + 104), v31);
              v37 = *(v36 + 8);
              if ( (v37 & 0x11) != 0 )
              {
                v38 = 0;
                if ( v37 < 0 )
                  goto LABEL_64;
              }
              else if ( (v37 & 2) != 0 )
              {
                v38 = (v36 + 10);
                if ( v37 < 0 )
                {
LABEL_64:
                  v39 = *(v36 + 12);
                  goto LABEL_65;
                }
              }
              else
              {
                v38 = *(v36 + 24);
                if ( v37 < 0 )
                  goto LABEL_64;
              }
              v39 = v37 >> 5;
LABEL_65:
              if ( v35 <= 0xFD )
                v40 = v35;
              else
                v40 = v39;
              if ( v40 <= v9 )
                LODWORD(v41) = v40;
              else
                LODWORD(v41) = v9;
              if ( v41 >= v32 )
              {
                v34 = v39 - v41;
                if ( v39 - v41 <= v13 )
                {
                  v41 = v41;
                  do
                  {
                    if ( v41 > v32 || v34 > v33 )
                    {
                      v42 = (a2 + 2 * (v4 - v41));
                      v43 = v42;
                      v44 = v38;
                      v45 = v39;
                      while ( *v43 == *v44 )
                      {
                        --v45;
                        ++v44;
                        ++v43;
                        if ( v45 <= 0 )
                        {
                          if ( (v4 - v41 < 1 || *(v42 - 1) >> 10 != 54 || *v42 >> 10 != 55)
                            && (v14 - (v4 - v41) <= v39 || v42[v39 - 1] >> 10 != 54 || v42[v39] >> 10 != 55) )
                          {
                            v32 = v41;
                            goto LABEL_56;
                          }
                          break;
                        }
                      }
                    }
                    if ( v41 <= v32 )
                      break;
                    v30 = v34++ < v13;
                    --v41;
                  }
                  while ( v30 );
                }
              }
              v34 = v33;
LABEL_56:
              ++v31;
              v33 = v34;
              if ( v31 == v63 )
                goto LABEL_90;
            }
          }
          v34 = 0;
          v32 = 0;
LABEL_90:
          v46 = v32 | v34;
          v7 = v62;
          if ( !v46 )
            goto LABEL_91;
          v9 = 0;
          v13 -= v34;
          v4 += v34;
          if ( !v13 )
            goto LABEL_124;
        }
        if ( v63 >= 1 )
        {
          v15 = 0;
          while ( 1 )
          {
            LODWORD(v16) = *(*(a1 + 120) + v15);
            if ( v16 != 255 )
              break;
LABEL_16:
            if ( ++v15 == v63 )
              goto LABEL_91;
          }
          v17 = icu_58::UVector::elementAt(*(a1 + 104), v15);
          v18 = *(v17 + 8);
          if ( (v18 & 0x11) != 0 )
          {
            v19 = 0;
            if ( (v18 & 0x80000000) == 0 )
              goto LABEL_20;
LABEL_26:
            v20 = *(v17 + 12);
            if ( v16 != 254 )
              goto LABEL_31;
LABEL_27:
            v16 = v20 - 1LL;
            if ( v16 >= 1 && (v19[v16] & 0xFC00) == 0xDC00 && v19[v20 - 2] >> 10 == 54 )
              LODWORD(v16) = v20 - 2;
LABEL_31:
            if ( v16 <= v9 )
              LODWORD(v21) = v16;
            else
              LODWORD(v21) = v9;
            v22 = v20 - v21;
            if ( v20 - v21 <= v13 )
            {
              v21 = v21;
              do
              {
                v23 = v65;
                v24 = p;
                if ( v66 + v22 < v65 )
                  v23 = 0;
                v25 = v66 + v22 - v23;
                if ( !p[v25] )
                {
                  v26 = (a2 + 2 * (v4 - v21));
                  v27 = v26;
                  v28 = v19;
                  v29 = v20;
                  while ( *v27 == *v28 )
                  {
                    --v29;
                    ++v28;
                    ++v27;
                    if ( v29 <= 0 )
                    {
                      if ( v4 - v21 >= 1 && *(v26 - 1) >> 10 == 54 && *v26 >> 10 == 55
                        || v14 - (v4 - v21) > v20 && v26[v20 - 1] >> 10 == 54 && v26[v20] >> 10 == 55 )
                      {
                        break;
                      }
                      if ( v22 != v13 )
                      {
                        p[v25] = 1;
                        ++HIDWORD(v65);
                        break;
                      }
                      v4 = v60;
                      goto LABEL_121;
                    }
                  }
                }
                if ( !v21 )
                  break;
                v30 = v22++ < v13;
                --v21;
              }
              while ( v30 );
            }
            goto LABEL_16;
          }
          if ( (v18 & 2) != 0 )
          {
            v19 = (v17 + 10);
            if ( v18 < 0 )
              goto LABEL_26;
          }
          else
          {
            v19 = *(v17 + 24);
            if ( v18 < 0 )
              goto LABEL_26;
          }
LABEL_20:
          v20 = v18 >> 5;
          if ( v16 != 254 )
            goto LABEL_31;
          goto LABEL_27;
        }
LABEL_91:
        if ( v4 && !v9 )
          break;
        if ( !HIDWORD(v65) )
          goto LABEL_125;
LABEL_102:
        v51 = v66;
        while ( 1 )
        {
          v52 = v51 + 1;
          if ( v51 + 1 >= v65 )
            break;
          if ( p[++v51] )
          {
            p[v52] = 0;
            v54 = v52 - v66;
            --HIDWORD(v65);
            v66 = v52;
            goto LABEL_109;
          }
        }
        v55 = 0;
        while ( !p[v55++] )
          ;
        p[(v55 - 1)] = 0;
        v54 = v65 - v66 + v55 - 1;
        --HIDWORD(v65);
        v66 = v55 - 1;
LABEL_109:
        v9 = 0;
        v4 += v54;
        v13 -= v54;
      }
      v47 = (a2 + 2LL * v4);
      if ( HIDWORD(v65) )
        break;
      v59 = icu_58::UnicodeSet::span(v61, v47, v13, 1);
      v13 -= v59;
      v4 += v59;
      if ( v13 )
      {
        v9 = v59;
        if ( v59 )
          continue;
      }
      goto LABEL_125;
    }
    v48 = *v47;
    if ( v48 >> 11 < 0x1B )
      break;
    if ( v13 < 2 )
      break;
    if ( v48 >> 10 > 0x36 )
      break;
    v49 = v47[1];
    if ( (v49 & 0xFC00) != 0xDC00 )
      break;
    if ( !icu_58::UnicodeSet::contains(v61, v49 + (v48 << 10) - 56613888) )
      goto LABEL_102;
    v50 = 2;
    v13 -= 2;
    if ( !v13 )
      goto LABEL_124;
LABEL_112:
    v57 = v65;
    v4 += v50;
    if ( v66 + v50 < v65 )
      v57 = 0;
    v58 = v66 + v50 - v57;
    if ( p[v58] )
    {
      p[v58] = 0;
      --HIDWORD(v65);
    }
    v9 = 0;
    v66 = v66 + v50 - v57;
  }
  if ( !icu_58::UnicodeSet::contains(v61, *v47) )
    goto LABEL_102;
  v50 = 1;
  if ( --v13 )
    goto LABEL_112;
LABEL_124:
  v4 = v60;
LABEL_125:
  v24 = p;
LABEL_121:
  if ( v24 != v67 )
    _uprv_free_58(v24);
  return v4;
}
// 8C94E8: using guessed type __int64 __fastcall icu_58::UnicodeSet::span(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000007BAEE8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::spanUTF8(__int64 a1, char *a2, int a3, int a4)
{
  unsigned int v4; // w22
  unsigned int v6; // w0
  __int64 v7; // x7
  __int64 v8; // x23
  int v9; // w19
  _BYTE *v10; // x0
  __int64 v12; // x6
  int v13; // w25
  signed int v14; // w26
  __int64 v15; // x24
  __int64 v16; // x30
  int v17; // w8
  __int64 v18; // x27
  __int64 v19; // x21
  __int64 v20; // x28
  char *v21; // x16
  int v22; // w22
  signed int v23; // w2
  __int64 v24; // x23
  __int64 v25; // x26
  char *v26; // x24
  signed int v27; // w0
  __int64 v28; // x9
  int v29; // w8
  int v30; // w11
  _BYTE *v31; // x0
  __int64 v32; // x10
  char *v33; // x11
  unsigned __int8 *v34; // x12
  int v35; // w13
  bool v36; // cc
  __int64 v37; // x9
  int v38; // w8
  int v39; // w13
  signed int v40; // w16
  int v41; // w15
  unsigned int v42; // w14
  __int64 v43; // x17
  char *v44; // x1
  unsigned __int8 *v45; // x2
  int v46; // w3
  char *v47; // x8
  int v48; // w3
  int v49; // w19
  unsigned __int8 v50; // w0
  int v51; // w8
  int v52; // w8
  int v53; // w9
  __int64 v54; // x12
  __int64 v55; // x11
  __int64 v57; // x11
  int v59; // w19
  signed int v60; // w0
  int v61; // w19
  unsigned int v62; // w9
  unsigned int v63; // w10
  int v64; // w1
  unsigned int v65; // w9
  unsigned __int8 v66; // w0
  int v67; // w11
  int v68; // w9
  unsigned int v69; // [xsp+Ch] [xbp-C4h]
  __int64 v70; // [xsp+20h] [xbp-B0h]
  signed int v71; // [xsp+2Ch] [xbp-A4h]
  __int64 v72; // [xsp+30h] [xbp-A0h]
  int v75; // [xsp+4Ch] [xbp-84h] BYREF
  void *p; // [xsp+50h] [xbp-80h]
  __int64 v77; // [xsp+58h] [xbp-78h]
  int v78; // [xsp+60h] [xbp-70h]
  _BYTE v79[28]; // [xsp+64h] [xbp-6Ch] BYREF

  v4 = a3;
  *&v79[20] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a4 )
    return icu_58::UnicodeSetStringSpan::spanNotUTF8(a1, a2, a3);
  v70 = a1 + 8;
  v6 = icu_58::UnicodeSet::spanUTF8(a1 + 8, a2);
  if ( v6 == v4 )
    return v4;
  v7 = v6;
  v78 = 0;
  p = v79;
  v77 = 0;
  if ( a4 == 1 )
  {
    v8 = v6;
    v9 = *(a1 + 144);
    if ( v9 > 16 )
    {
      v10 = _uprv_malloc_58(v9);
      if ( v10 )
      {
        p = v10;
        LODWORD(v77) = v9;
      }
      else
      {
        v9 = v77;
        v10 = p;
      }
    }
    else
    {
      v9 = 16;
      LODWORD(v77) = 16;
      v10 = v79;
    }
    __memset(v10, 0, v9);
    v7 = v8;
  }
  v12 = a1;
  v13 = v4 - v7;
  v14 = v7;
  v15 = *(*(a1 + 104) + 8LL);
  v69 = v4;
  if ( *(a1 + 148) )
    v16 = *(a1 + 120) + 2LL * v15;
  else
    v16 = *(a1 + 120);
  v72 = v16;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v18 = *(v12 + 128);
          if ( a4 == 1 )
            break;
          if ( v15 < 1 )
          {
            v39 = 0;
            v38 = 0;
          }
          else
          {
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v40 = **(v12 + 112);
            if ( v40 )
              goto LABEL_50;
            while ( ++v37 != v15 )
            {
              v40 = *(*(v12 + 112) + 4 * v37);
              if ( v40 )
              {
LABEL_50:
                v42 = *(v16 + v37);
                if ( v42 > 0xFD )
                  v42 = v40;
                if ( v42 <= v14 )
                  LODWORD(v43) = v42;
                else
                  LODWORD(v43) = v14;
                if ( v43 >= v38 )
                {
                  v41 = v40 - v43;
                  if ( v40 - v43 <= v13 )
                  {
                    v43 = v43;
                    do
                    {
                      if ( (a2[v7 - v43] & 0xC0) != 0x80 && (v43 > v38 || v41 > v39) )
                      {
                        v44 = &a2[v7 - v43];
                        v45 = v18;
                        v46 = v40;
                        while ( *v44 == *v45 )
                        {
                          --v46;
                          ++v45;
                          ++v44;
                          if ( v46 <= 0 )
                          {
                            v38 = v43;
                            goto LABEL_47;
                          }
                        }
                      }
                      if ( v43 <= v38 )
                        break;
                      v36 = v41++ < v13;
                      --v43;
                    }
                    while ( v36 );
                  }
                }
                v41 = v39;
LABEL_47:
                v18 += v40;
                v39 = v41;
              }
            }
          }
          if ( !(v38 | v39) )
            goto LABEL_72;
          v14 = 0;
          v13 -= v39;
          v7 = (v39 + v7);
          if ( !v13 )
            goto LABEL_110;
        }
        if ( v15 >= 1 )
        {
          v19 = v7;
          v20 = 0;
          v21 = &a2[v7];
          v71 = v14;
          do
          {
            v22 = *(*(v12 + 112) + 4 * v20);
            if ( v22 )
            {
              v23 = *(v16 + v20);
              if ( v23 != 255 )
              {
                if ( v23 == 254 )
                {
                  v23 = v22 - 1;
                  if ( (*(v18 + v22 - 1LL) & 0xC0) == 0x80 )
                  {
                    v24 = v7;
                    v25 = v15;
                    v26 = v21;
                    v27 = _utf8_back1SafeBody_58(v18, 0, v23);
                    v21 = v26;
                    v15 = v25;
                    v14 = v71;
                    v16 = v72;
                    v12 = a1;
                    v7 = v24;
                    v23 = v27;
                  }
                }
                LODWORD(v28) = v23 <= v14 ? v23 : v14;
                v29 = v22 - v28;
                if ( v22 - v28 <= v13 )
                {
                  v28 = v28;
                  do
                  {
                    if ( (a2[v19 - v28] & 0xC0) != 0x80 )
                    {
                      v30 = v77;
                      v31 = p;
                      if ( v78 + v29 < v77 )
                        v30 = 0;
                      v32 = v78 + v29 - v30;
                      if ( !*(p + v32) )
                      {
                        v33 = &v21[-v28];
                        v34 = v18;
                        v35 = v22;
                        while ( *v33 == *v34 )
                        {
                          --v35;
                          ++v34;
                          ++v33;
                          if ( v35 <= 0 )
                          {
                            if ( v29 != v13 )
                            {
                              *(p + v32) = 1;
                              ++HIDWORD(v77);
                              break;
                            }
                            v4 = v69;
                            goto LABEL_112;
                          }
                        }
                      }
                    }
                    if ( !v28 )
                      break;
                    v36 = v29++ < v13;
                    --v28;
                  }
                  while ( v36 );
                }
              }
              v18 += v22;
            }
            ++v20;
          }
          while ( v20 != v15 );
        }
LABEL_72:
        if ( v7 && !v14 )
          break;
        if ( !HIDWORD(v77) )
          goto LABEL_111;
LABEL_80:
        v52 = v78;
        v53 = v77;
        v54 = v78;
        while ( 1 )
        {
          v55 = v54 + 1;
          if ( v54 + 1 >= v77 )
            break;
          if ( *(p + ++v54) )
          {
            *(p + v55) = 0;
            v17 = v55 - v78;
            --HIDWORD(v77);
            v78 = v55;
            goto LABEL_15;
          }
        }
        v57 = 0;
        while ( !*(p + v57++) )
          ;
        *(p + (v57 - 1)) = 0;
        v17 = v53 - v52 + v57 - 1;
        --HIDWORD(v77);
        v78 = v57 - 1;
LABEL_15:
        v14 = 0;
        v7 = (v17 + v7);
        v13 -= v17;
      }
      v47 = &a2[v7];
      if ( HIDWORD(v77) )
        break;
      v59 = v7;
      v60 = icu_58::UnicodeSet::spanUTF8(v70, &a2[v7]);
      v13 -= v60;
      v7 = (v60 + v59);
      if ( v13 )
      {
        v12 = a1;
        v16 = v72;
        v14 = v60;
        if ( v60 )
          continue;
      }
      goto LABEL_111;
    }
    v48 = *v47;
    if ( *v47 < 0 )
      break;
    v49 = v7;
    v50 = icu_58::UnicodeSet::contains(v70, *v47);
    v16 = v72;
    v12 = a1;
    LODWORD(v7) = v49;
    if ( !v50 )
      goto LABEL_80;
    v51 = 1;
    if ( !--v13 )
      goto LABEL_110;
LABEL_104:
    v67 = v77;
    v7 = (v51 + v7);
    if ( v78 + v51 < v77 )
      v67 = 0;
    v68 = v78 + v51 - v67;
    if ( *(p + v68) )
    {
      *(p + v68) = 0;
      --HIDWORD(v77);
    }
    v14 = 0;
    v78 = v68;
  }
  v75 = 1;
  if ( v13 < 3 || (v48 + 31) > 0xBu )
  {
    v61 = v7;
    if ( v13 == 1 )
      goto LABEL_99;
    if ( (v48 + 62) > 0x1Du )
      goto LABEL_99;
    v65 = v47[1] ^ 0x80;
    if ( v65 > 0x3F )
      goto LABEL_99;
    v64 = ((v48 & 0x1F) << 6) | v65;
    v75 = 2;
  }
  else
  {
    v61 = v7;
    v62 = v47[1] ^ 0x80;
    if ( v62 <= 0x3F )
    {
      v63 = v47[2] ^ 0x80;
      if ( v63 <= 0x3F )
      {
        v64 = ((v48 & 0xF) << 12) | (v62 << 6) | v63;
        v75 = 3;
        goto LABEL_100;
      }
    }
LABEL_99:
    v64 = _utf8_nextCharSafeBody_58(&a2[v7], &v75, v13, v48, 0xFDu);
  }
LABEL_100:
  v66 = icu_58::UnicodeSet::contains(v70, v64);
  v51 = v75;
  v12 = a1;
  v16 = v72;
  if ( !v66 )
    v51 = -v75;
  LODWORD(v7) = v61;
  if ( v51 < 1 )
    goto LABEL_80;
  v13 -= v51;
  if ( v13 )
    goto LABEL_104;
LABEL_110:
  LODWORD(v7) = v69;
LABEL_111:
  v31 = p;
  v4 = v7;
LABEL_112:
  if ( v31 != v79 )
    _uprv_free_58(v31);
  return v4;
}

//----- (000000000089A00C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::spanBackUTF8(__int64 a1, char *a2, int a3, int a4)
{
  signed int v8; // w0
  signed int v9; // w24
  signed int v10; // w26
  int v11; // w23
  _BYTE *v12; // x0
  unsigned int v14; // w25
  __int64 v15; // x28
  __int64 v16; // x23
  unsigned __int8 *v17; // x8
  __int64 i; // x9
  unsigned int v19; // w12
  signed int v20; // w14
  unsigned int v21; // w14
  int v22; // w14
  __int64 j; // x14
  int v24; // w15
  int v25; // w15
  __int64 v26; // x15
  int v27; // w17
  _BYTE *v28; // x0
  __int64 v29; // x16
  char *v30; // x17
  unsigned __int8 *v31; // x1
  int v32; // w2
  bool v33; // cc
  __int64 v34; // x10
  signed int v35; // w14
  int v36; // w9
  signed int v37; // w17
  signed int v38; // w16
  unsigned int v39; // w15
  __int64 v40; // x0
  char *v41; // x2
  unsigned __int8 *v42; // x3
  int v43; // w4
  __int64 v44; // x8
  char v45; // w3
  int v46; // w8
  int v47; // w8
  int v48; // w9
  __int64 v49; // x12
  __int64 v50; // x11
  int v52; // w8
  __int64 v53; // x11
  int v55; // w0
  int v56; // w25
  int v57; // w10
  int v58; // w8
  int v59; // w8
  __int64 v60; // [xsp+10h] [xbp-90h]
  int v61; // [xsp+1Ch] [xbp-84h] BYREF
  void *p; // [xsp+20h] [xbp-80h]
  __int64 v63; // [xsp+28h] [xbp-78h]
  int v64; // [xsp+30h] [xbp-70h]
  _BYTE v65[28]; // [xsp+34h] [xbp-6Ch] BYREF

  *&v65[20] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a4 )
    return icu_58::UnicodeSetStringSpan::spanNotBackUTF8(a1, a2);
  v60 = a1 + 8;
  v8 = icu_58::UnicodeSet::spanBackUTF8(a1 + 8, a2);
  if ( !v8 )
    return 0;
  v9 = v8;
  v10 = a3 - v8;
  v64 = 0;
  p = v65;
  v63 = 0;
  if ( a4 == 1 )
  {
    v11 = *(a1 + 144);
    if ( v11 > 16 )
    {
      v12 = _uprv_malloc_58(v11);
      if ( v12 )
      {
        p = v12;
        LODWORD(v63) = v11;
      }
      else
      {
        v11 = v63;
        v12 = p;
      }
    }
    else
    {
      v11 = 16;
      LODWORD(v63) = 16;
      v12 = v65;
    }
    __memset(v12, 0, v11);
  }
  v15 = *(*(a1 + 104) + 8LL);
  if ( *(a1 + 148) )
    v16 = *(a1 + 120) + 3LL * v15;
  else
    v16 = *(a1 + 120);
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = *(a1 + 128);
      if ( a4 == 1 )
        break;
      if ( v15 < 1 )
      {
        v36 = 0;
        v35 = 0;
      }
      else
      {
        v34 = 0;
        v35 = 0;
        v36 = 0;
        v37 = **(a1 + 112);
        if ( v37 )
          goto LABEL_65;
        while ( ++v34 != v15 )
        {
          v37 = *(*(a1 + 112) + 4 * v34);
          if ( v37 )
          {
LABEL_65:
            v39 = *(v16 + v34);
            if ( v39 > 0xFD )
              v39 = v37;
            if ( v39 <= v10 )
              v38 = v39;
            else
              v38 = v10;
            if ( v38 >= v35 )
            {
              LODWORD(v40) = v37 - v38;
              if ( v9 >= v37 - v38 )
              {
                v40 = v40;
                do
                {
                  if ( (a2[v9 - v40] & 0xC0) != 0x80 && (v38 > v35 || v40 > v36) )
                  {
                    v41 = &a2[v9 - v40];
                    v42 = v17;
                    v43 = v37;
                    while ( *v41 == *v42 )
                    {
                      --v43;
                      ++v42;
                      ++v41;
                      if ( v43 <= 0 )
                      {
                        v36 = v40;
                        goto LABEL_62;
                      }
                    }
                  }
                  if ( v38 <= v35 )
                    break;
                  v33 = v40++ < v9;
                  --v38;
                }
                while ( v33 );
              }
            }
            v38 = v35;
LABEL_62:
            v17 += v37;
            v35 = v38;
          }
        }
      }
      if ( !(v35 | v36) )
        goto LABEL_87;
      v10 = 0;
      v9 -= v36;
      v14 = 0;
      if ( !v9 )
        goto LABEL_118;
    }
    if ( v15 >= 1 )
    {
      for ( i = 0; i != v15; ++i )
      {
        v19 = *(*(a1 + 112) + 4 * i);
        if ( v19 )
        {
          v20 = *(v16 + i);
          if ( v20 != 255 )
          {
            if ( v20 == 254 )
            {
              v21 = *v17;
              if ( (v21 + 64) > 0x3Du )
              {
                LODWORD(j) = 1;
              }
              else
              {
                if ( v21 > 0xEF )
                {
                  if ( v21 <= 0xF7 )
                    v24 = 3;
                  else
                    v24 = 4;
                  if ( v21 <= 0xFB )
                    v22 = v24;
                  else
                    v22 = v24 + 1;
                }
                else if ( v21 <= 0xDF )
                {
                  v22 = 1;
                }
                else
                {
                  v22 = 2;
                }
                v25 = v19 - 1;
                if ( v19 > v22 )
                  v25 = v22;
                for ( j = 1; v25; ++j )
                {
                  if ( (v17[j] & 0xC0) != 0x80 )
                    break;
                  --v25;
                }
              }
              v20 = v19 - j;
            }
            if ( v20 > v10 )
              v20 = v10;
            LODWORD(v26) = v19 - v20;
            if ( v9 >= (v19 - v20) )
            {
              v26 = v26;
              do
              {
                if ( (a2[v9 - v26] & 0xC0) != 0x80 )
                {
                  v27 = v63;
                  v28 = p;
                  if ( v64 + v26 < v63 )
                    v27 = 0;
                  v29 = v64 + v26 - v27;
                  if ( !*(p + v29) )
                  {
                    v30 = &a2[v9 - v26];
                    v31 = v17;
                    v32 = v19;
                    while ( *v30 == *v31 )
                    {
                      --v32;
                      ++v31;
                      ++v30;
                      if ( v32 <= 0 )
                      {
                        if ( v26 != v9 )
                        {
                          *(p + v29) = 1;
                          ++HIDWORD(v63);
                          break;
                        }
                        v14 = 0;
                        goto LABEL_119;
                      }
                    }
                  }
                }
                if ( !v20 )
                  break;
                v33 = v26++ < v9;
                --v20;
              }
              while ( v33 );
            }
          }
          v17 += v19;
        }
      }
    }
LABEL_87:
    if ( v10 || v9 == a3 )
      break;
    if ( HIDWORD(v63) )
    {
      v44 = v9 - 1LL;
      v45 = a2[v44];
      if ( v45 < 0 )
      {
        v61 = v9 - 1;
        v55 = _utf8_prevCharSafeBody_58(a2, 0, &v61, v45, 0xFDu);
        v56 = v9 - v61;
        if ( icu_58::UnicodeSet::contains(v60, v55) )
          v46 = v56;
        else
          v46 = -v56;
        if ( v46 < 1 )
          goto LABEL_95;
        v9 -= v46;
        if ( !v9 )
        {
LABEL_117:
          v14 = 0;
          goto LABEL_118;
        }
LABEL_110:
        v57 = v63;
        v58 = v64 + v46;
        if ( v58 < v63 )
          v57 = 0;
        v59 = v58 - v57;
        if ( *(p + v59) )
        {
          *(p + v59) = 0;
          --HIDWORD(v63);
        }
        v10 = 0;
        v64 = v59;
      }
      else
      {
        if ( icu_58::UnicodeSet::contains(v60, a2[v44]) )
        {
          v46 = 1;
          if ( !--v9 )
            goto LABEL_117;
          goto LABEL_110;
        }
LABEL_95:
        v47 = v64;
        v48 = v63;
        v49 = v64;
        while ( 1 )
        {
          v50 = v49 + 1;
          if ( v49 + 1 >= v63 )
            break;
          if ( *(p + ++v49) )
          {
            *(p + v50) = 0;
            v52 = v50 - v64;
            --HIDWORD(v63);
            v64 = v50;
            goto LABEL_15;
          }
        }
        v53 = 0;
        while ( !*(p + v53++) )
          ;
        *(p + (v53 - 1)) = 0;
        v52 = v48 - v47 + v53 - 1;
        --HIDWORD(v63);
        v64 = v53 - 1;
LABEL_15:
        v10 = 0;
        v9 -= v52;
      }
    }
    else
    {
      v14 = icu_58::UnicodeSet::spanBackUTF8(v60, a2);
      if ( !v14 )
        goto LABEL_118;
      v10 = v9 - v14;
      v9 = v14;
      if ( !v10 )
        goto LABEL_118;
    }
  }
  if ( HIDWORD(v63) )
    goto LABEL_95;
  v14 = v9;
LABEL_118:
  v28 = p;
LABEL_119:
  if ( v28 != v65 )
    _uprv_free_58(v28);
  return v14;
}

//----- (00000000008D3EC0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSetStringSpan::addToSpanNotSet(__int64 a1, int a2)
{
  __int64 result; // x0

  result = *(a1 + 96);
  if ( result && result != a1 + 8 )
    return icu_58::UnicodeSet::add(result, a2);
  result = icu_58::UnicodeSet::contains(a1 + 8, a2);
  if ( !result )
  {
    result = icu_58::UnicodeSet::cloneAsThawed(a1 + 8);
    if ( result )
    {
      *(a1 + 96) = result;
      return icu_58::UnicodeSet::add(result, a2);
    }
  }
  return result;
}

//----- (00000000009411BC) ----------------------------------------------------
// Alternative name is '_ZN6icu_5820UnicodeSetStringSpanC1ERKS0_RKNS_7UVectorE'
char *__fastcall icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v8; // d0
  int v9; // w8
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // w8
  __int64 v13; // x22
  size_t v14; // x21
  char *result; // x0
  char *v16; // x9

  v3 = a1 + 8;
  v4 = a2 + 8;
  icu_58::UnicodeSet::UnicodeSet(a1 + 8, a2 + 8);
  *(a1 + 112) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = a3;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  v8 = *(a2 + 136);
  *(a1 + 136) = v8;
  v9 = *(a2 + 144);
  *(a1 + 148) = 1;
  *(a1 + 144) = v9;
  v10 = *(a2 + 96);
  if ( v10 == v4 )
  {
    *(a1 + 96) = v3;
    v12 = v8;
  }
  else
  {
    v11 = icu_58::UnicodeSet::clone(v10);
    a3 = *(a1 + 104);
    v12 = *(a1 + 136);
    *(a1 + 96) = v11;
  }
  v13 = *(a3 + 8);
  v14 = 8 * v13 + v12;
  if ( v14 <= 128 )
  {
    result = (a1 + 152);
    *(a1 + 112) = a1 + 152;
LABEL_7:
    v16 = &result[4 * v13];
    *(a1 + 120) = v16;
    *(a1 + 128) = &v16[4 * v13];
    return __memcpy(result, *(a2 + 112), v14);
  }
  v14 = v14;
  result = _uprv_malloc_58(v14);
  *(a1 + 112) = result;
  if ( result )
    goto LABEL_7;
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  return result;
}

//----- (000000000094D098) ----------------------------------------------------
// Alternative name is '_ZN6icu_5820UnicodeSetStringSpanD1Ev'
void __fastcall icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(__int64 a1)
{
  icu_58::UnicodeSet *v1; // x21
  icu_58::UnicodeSet *v3; // x19
  void *v4; // x0

  v1 = *(a1 + 96);
  v3 = (a1 + 8);
  if ( v1 && v1 != v3 )
  {
    icu_58::UnicodeSet::~UnicodeSet(*(a1 + 96));
    icu_58::UMemory::operator delete(v1);
  }
  v4 = *(a1 + 112);
  if ( v4 && v4 != (a1 + 152) )
    _uprv_free_58(v4);
  icu_58::UnicodeSet::~UnicodeSet(v3);
}
// 58B910: using guessed type void icu_58::UnicodeSet::~UnicodeSet(icu_58::UnicodeSet *__hidden this);
