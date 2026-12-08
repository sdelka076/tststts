//
// Group: u_strFromUTF8WithSub_58
// Total functions: 1
//

//----- (00000000002CFD00) ----------------------------------------------------
__int64 __fastcall _u_strFromUTF8WithSub_58(
        _WORD *a1,
        int a2,
        unsigned int *a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  __int64 v9; // x19
  unsigned __int64 v14; // x27
  int v15; // w22
  unsigned __int8 *v16; // x25
  _WORD *v17; // x28
  int v18; // w8
  __int64 v19; // x8
  int v20; // w22
  int v21; // w25
  int v22; // w1
  unsigned int v23; // w8
  unsigned int v24; // w9
  __int16 v25; // w8
  __int64 v26; // x9
  unsigned int v27; // w8
  int CharSafeBodyTerminated; // w0
  unsigned int v29; // w2
  unsigned __int64 v30; // x9
  int v31; // w9
  unsigned int v32; // w9
  unsigned int v33; // w8
  unsigned __int8 *v34; // x10
  __int16 v35; // w9
  int CharSafeBodyPointer; // w0
  unsigned int v37; // w2
  unsigned int v38; // w8
  unsigned int v39; // w9
  __int16 v40; // w8
  __int64 v41; // x9
  unsigned int v42; // w8
  int v43; // w0
  int v44; // w8
  __int64 v45; // x8
  unsigned int v46; // w0
  int v47; // w8
  unsigned int v48; // w0
  int v49; // w8
  unsigned int v50; // w2
  int v52; // [xsp+Ch] [xbp-64h]
  unsigned __int8 *v53[2]; // [xsp+10h] [xbp-60h] BYREF

  v53[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v53[0] = a4;
  if ( !a8 || *a8 > 0 )
    return 0;
  if ( a2 < 0
    || a5 < -1
    || a4 == 0 && a5 != 0
    || (v9 = a1, a1 == 0 && a2 > 0)
    || a6 >= 1114112
    || (a6 & 0xFFFFF800) == 0xD800 )
  {
    v18 = 1;
    goto LABEL_20;
  }
  if ( a7 )
    *a7 = 0;
  v14 = &a1[a2];
  if ( a5 < 0 )
  {
    LOBYTE(v19) = *a4;
    v20 = 0;
    if ( a2 < 1 || !*a4 )
    {
      v17 = a1;
      v21 = 0;
      if ( *a4 )
        goto LABEL_136;
      goto LABEL_162;
    }
    v21 = 0;
    v17 = a1;
    while ( 1 )
    {
      v22 = v19;
      if ( (v19 & 0x80000000) == 0 )
      {
        *v17++ = v19;
        v53[0] = a4 + 1;
        goto LABEL_45;
      }
      if ( v19 >= 0xE1u )
        break;
      if ( v19 == 224 || v19 < 0xC2u || (v27 = a4[1] ^ 0x80, v27 > 0x3F) )
      {
LABEL_37:
        v53[0] = a4 + 1;
        CharSafeBodyTerminated = utf8_nextCharSafeBodyTerminated(v53, v22);
        if ( CharSafeBodyTerminated < 0 )
        {
          if ( a6 < 0 )
            goto LABEL_159;
          ++v21;
          CharSafeBodyTerminated = a6;
        }
        if ( CharSafeBodyTerminated >= 0x10000 )
        {
          *v17 = (CharSafeBodyTerminated >> 10) - 10304;
          if ( (v17 + 1) >= v14 )
          {
            a4 = v53[0];
            ++v17;
            v20 = 1;
            LOBYTE(v19) = *v53[0];
            if ( !*v53[0] )
              goto LABEL_162;
LABEL_136:
            if ( v19 < 0 )
              goto LABEL_141;
LABEL_156:
            ++a4;
            ++v20;
            v53[0] = a4;
LABEL_157:
            LOBYTE(v19) = *a4;
            while ( *a4 )
            {
              if ( (v19 & 0x80000000) == 0 )
                goto LABEL_156;
LABEL_141:
              if ( v19 < 0xE1u )
              {
                if ( v19 == 224 || v19 < 0xC2u || a4[1] >= -64 )
                {
LABEL_149:
                  v53[0] = a4 + 1;
                  v48 = utf8_nextCharSafeBodyTerminated(v53, v19);
                  if ( (v48 & 0x80000000) != 0 )
                  {
                    if ( a6 < 0 )
                      goto LABEL_159;
                    ++v21;
                    v48 = a6;
                  }
                  a4 = v53[0];
                  if ( v48 < 0x10000 )
                    v49 = 1;
                  else
                    v49 = 2;
                  v20 += v49;
                  goto LABEL_157;
                }
                v19 = 2;
              }
              else
              {
                if ( v19 > 0xECu || a4[1] > -65 || a4[2] > -65 )
                  goto LABEL_149;
                v19 = 3;
              }
              a4 += v19;
              v53[0] = a4;
              LOBYTE(v19) = *a4;
              ++v20;
            }
LABEL_162:
            if ( a7 )
              *a7 = v21;
            v50 = v20 + ((v17 - v9) >> 1);
            if ( a3 )
              *a3 = v50;
            _u_terminateUChars_58(v9, a2, v50, a8);
            return v9;
          }
          v17[1] = CharSafeBodyTerminated & 0x3FF | 0xDC00;
          v17 += 2;
        }
        else
        {
          *v17++ = CharSafeBodyTerminated;
        }
LABEL_45:
        a4 = v53[0];
        v20 = 0;
        LODWORD(v19) = *v53[0];
        if ( v17 >= v14 || !*v53[0] )
          goto LABEL_135;
      }
      else
      {
        v25 = ((v22 & 0x1F) << 6) | v27;
        v26 = 2;
LABEL_34:
        a4 += v26;
        *v17++ = v25;
        v53[0] = a4;
        LODWORD(v19) = *a4;
        if ( v17 >= v14 )
        {
          v20 = 0;
          if ( *a4 )
            goto LABEL_136;
          goto LABEL_162;
        }
        if ( !*a4 )
        {
          v20 = 0;
LABEL_135:
          if ( !v19 )
            goto LABEL_162;
          goto LABEL_136;
        }
      }
    }
    if ( v19 <= 0xECu )
    {
      v23 = a4[1] ^ 0x80;
      if ( v23 <= 0x3F )
      {
        v24 = a4[2] ^ 0x80;
        if ( v24 <= 0x3F )
        {
          v25 = (v23 << 6) | (v22 << 12) | v24;
          v26 = 3;
          goto LABEL_34;
        }
      }
    }
    goto LABEL_37;
  }
  if ( a5 / 3 >= a2 )
    v15 = a2;
  else
    v15 = a5 / 3;
  v16 = &a4[a5];
  if ( v15 >= 3 )
  {
    v17 = a1;
    v52 = 0;
    while ( 1 )
    {
      v29 = *a4;
      if ( *a4 < 0 )
      {
        if ( v29 < 0xE1 )
        {
          if ( v29 != 224 && v29 >= 0xC2 )
          {
            v33 = a4[1] ^ 0x80;
            if ( v33 <= 0x3F )
            {
              v35 = (v29 & 0x1F) << 6;
              v34 = a4 + 2;
              goto LABEL_68;
            }
          }
        }
        else if ( v29 <= 0xEC )
        {
          v32 = a4[1] ^ 0x80;
          if ( v32 <= 0x3F )
          {
            v33 = a4[2] ^ 0x80;
            if ( v33 <= 0x3F )
            {
              v34 = a4 + 3;
              v35 = (v32 << 6) | (v29 << 12);
LABEL_68:
              *v17++ = v35 | v33;
              v53[0] = v34;
              goto LABEL_52;
            }
          }
        }
        if ( (a6 >= 0x10000 || v29 >= 0xF0) && !--v15 )
          goto LABEL_54;
        v53[0] = a4 + 1;
        CharSafeBodyPointer = utf8_nextCharSafeBodyPointer(v53, v16, v29);
        if ( CharSafeBodyPointer < 0 )
        {
          if ( a6 < 0 )
            goto LABEL_159;
          CharSafeBodyPointer = a6;
          ++v52;
          if ( a6 >= 0x10000 )
          {
LABEL_77:
            *v17 = (CharSafeBodyPointer >> 10) - 10304;
            v17[1] = CharSafeBodyPointer & 0x3FF | 0xDC00;
            v17 += 2;
            goto LABEL_52;
          }
        }
        else if ( CharSafeBodyPointer >= 0x10000 )
        {
          goto LABEL_77;
        }
        *v17++ = CharSafeBodyPointer;
      }
      else
      {
        *v17++ = v29;
        v53[0] = a4 + 1;
      }
LABEL_52:
      if ( --v15 > 0 )
      {
        a4 = v53[0];
      }
      else
      {
        a4 = v53[0];
LABEL_54:
        v30 = ((v16 - a4) * 0x5555555555555556LL) >> 64;
        v31 = v30 + (v30 >> 63);
        if ( ((v14 - v17) >> 1) <= v31 )
          v15 = (v14 - v17) >> 1;
        else
          v15 = v31;
        if ( v15 < 3 )
          goto LABEL_79;
      }
    }
  }
  v17 = a1;
  v52 = 0;
LABEL_79:
  while ( 2 )
  {
    v20 = 0;
    if ( v17 >= v14 || a4 >= v16 )
    {
LABEL_107:
      if ( a4 >= v16 )
        goto LABEL_161;
      goto LABEL_108;
    }
    while ( 1 )
    {
      v37 = *a4;
      if ( (*a4 & 0x80000000) == 0 )
      {
        *v17++ = v37;
        v53[0] = ++a4;
        goto LABEL_79;
      }
      if ( v37 >= 0xE1 )
      {
        if ( v37 > 0xEC )
          break;
        if ( v16 - a4 < 3 )
          break;
        v38 = a4[1] ^ 0x80;
        if ( v38 > 0x3F )
          break;
        v39 = a4[2] ^ 0x80;
        if ( v39 > 0x3F )
          break;
        v40 = (v38 << 6) | (v37 << 12) | v39;
        v41 = 3;
        goto LABEL_93;
      }
      if ( v37 == 224 )
        break;
      if ( v37 < 0xC2 )
        break;
      if ( v16 - a4 < 2 )
        break;
      v42 = a4[1] ^ 0x80;
      if ( v42 > 0x3F )
        break;
      v40 = ((v37 & 0x1F) << 6) | v42;
      v41 = 2;
LABEL_93:
      *v17++ = v40;
      a4 += v41;
      v53[0] = a4;
      if ( v17 >= v14 )
      {
        v20 = 0;
        if ( a4 >= v16 )
          goto LABEL_161;
        goto LABEL_108;
      }
      if ( a4 >= v16 )
      {
        v20 = 0;
        goto LABEL_107;
      }
    }
    v53[0] = a4 + 1;
    v43 = utf8_nextCharSafeBodyPointer(v53, v16, v37);
    if ( (v43 & 0x80000000) == 0 )
      goto LABEL_99;
    if ( (a6 & 0x80000000) == 0 )
    {
      v43 = a6;
      ++v52;
LABEL_99:
      if ( v43 < 0x10000 )
      {
        *v17++ = v43;
        a4 = v53[0];
        continue;
      }
      *v17 = (v43 >> 10) - 10304;
      if ( (v17 + 1) < v14 )
      {
        v17[1] = v43 & 0x3FF | 0xDC00;
        a4 = v53[0];
        v17 += 2;
        continue;
      }
      a4 = v53[0];
      ++v17;
      v20 = 1;
      if ( v53[0] >= v16 )
      {
LABEL_161:
        v21 = v52;
        goto LABEL_162;
      }
LABEL_108:
      v44 = *a4;
      if ( v44 < 0 )
        goto LABEL_113;
LABEL_131:
      ++a4;
      ++v20;
      v53[0] = a4;
      if ( a4 >= v16 )
        goto LABEL_161;
      while ( 1 )
      {
        v44 = *a4;
        if ( (v44 & 0x80000000) == 0 )
          goto LABEL_131;
LABEL_113:
        if ( v44 < 0xE1u )
        {
          if ( v44 != 224 && v44 >= 0xC2u && v16 - a4 >= 2 && a4[1] < -64 )
          {
            v45 = 2;
            goto LABEL_111;
          }
        }
        else if ( v44 <= 0xECu && v16 - a4 >= 3 && a4[1] <= -65 && a4[2] <= -65 )
        {
          v45 = 3;
LABEL_111:
          a4 += v45;
          ++v20;
          v53[0] = a4;
          if ( a4 >= v16 )
            goto LABEL_161;
          continue;
        }
        v53[0] = a4 + 1;
        v46 = utf8_nextCharSafeBodyPointer(v53, v16, v44);
        if ( (v46 & 0x80000000) != 0 )
        {
          if ( a6 < 0 )
            goto LABEL_159;
          v46 = a6;
          ++v52;
        }
        a4 = v53[0];
        if ( v46 < 0x10000 )
          v47 = 1;
        else
          v47 = 2;
        v20 += v47;
        if ( v53[0] >= v16 )
          goto LABEL_161;
      }
    }
    break;
  }
LABEL_159:
  v18 = 10;
LABEL_20:
  v9 = 0;
  *a8 = v18;
  return v9;
}
