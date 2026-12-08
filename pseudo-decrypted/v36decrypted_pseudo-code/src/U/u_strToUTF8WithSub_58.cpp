//
// Group: u_strToUTF8WithSub_58
// Total functions: 1
//

//----- (00000000008AB814) ----------------------------------------------------
__int64 __fastcall _u_strToUTF8WithSub_58(
        _BYTE *a1,
        int a2,
        unsigned int *a3,
        char *a4,
        int a5,
        unsigned int a6,
        _DWORD *a7,
        int *a8)
{
  unsigned __int64 v8; // x11
  __int64 v9; // x19
  char *v11; // x12
  int v12; // w4
  int v13; // w8
  _BYTE *v14; // x9
  int v15; // w8
  unsigned int v16; // w13
  unsigned int v17; // w17
  char v18; // w15
  unsigned __int64 v19; // x4
  char *v20; // x23
  unsigned int v21; // w24
  char v22; // w25
  _BYTE *v23; // x3
  int v24; // w25
  unsigned int v25; // w23
  unsigned int v26; // w13
  char *v27; // x17
  char v28; // w0
  int v29; // w0
  unsigned int v30; // w0
  char v31; // w13
  _BYTE *v32; // x0
  int v33; // w3
  unsigned int v34; // w4
  int v35; // w20
  unsigned __int16 *v36; // x12
  char v37; // w17
  int v38; // w17
  unsigned int v39; // w17
  char v40; // w13
  _BYTE *v41; // x17
  int v42; // w0
  unsigned int v43; // w3
  int v44; // w4
  unsigned __int16 v45; // w15
  int v46; // w16
  int v47; // w15
  int v48; // w14
  int v49; // w10
  char *v50; // x14
  unsigned int v51; // w15
  unsigned int v52; // t1
  int v53; // w17
  int v54; // w16
  int v55; // w14
  int v56; // w10
  unsigned __int16 *v57; // x14
  int v58; // w9
  unsigned int v59; // w8

  if ( a1 )
    v8 = &a1[a2];
  else
    v8 = 0;
  if ( !a8 || *a8 > 0 )
    return 0;
  if ( a2 < 0
    || a5 < -1
    || a4 == 0 && a5 != 0
    || (v9 = a1, a1 == 0 && a2 > 0)
    || a6 > 1114111
    || (a6 & 0xFFFFF800) == 0xD800 )
  {
    v15 = 1;
LABEL_26:
    v9 = 0;
    *a8 = v15;
    return v9;
  }
  if ( a7 )
    *a7 = 0;
  if ( a5 == -1 )
  {
    v16 = *a4;
    if ( !*a4 )
    {
      v13 = 0;
      LODWORD(v14) = a1;
      goto LABEL_193;
    }
    v13 = 0;
    v14 = a1;
    while ( 1 )
    {
      v36 = (a4 + 2);
      if ( v16 > 0x7Fu )
      {
        v37 = v16 & 0x3F | 0x80;
        if ( v16 > 0x7FFu )
        {
          if ( v16 >> 11 == 27 )
          {
            if ( (v16 & 0x400) != 0 || (v38 = *v36, (v38 & 0xFC00) != 0xDC00) )
            {
              if ( (a6 & 0x80000000) != 0 )
              {
LABEL_198:
                v15 = 10;
                goto LABEL_26;
              }
              ++v13;
              v39 = a6;
              if ( a6 < 0x80 )
                goto LABEL_111;
LABEL_105:
              if ( v39 >= 0x800 )
              {
                if ( v39 >> 11 >= 0x1B )
                {
                  if ( v39 - 57344 <= 0x101FFF )
                  {
                    if ( v39 < 0x10000 )
                      v16 = 3;
                    else
                      v16 = 4;
                  }
                  else
                  {
                    v16 = 0;
                  }
                }
                else
                {
                  v16 = 3;
                }
              }
              else
              {
                v16 = 2;
              }
            }
            else
            {
              v36 = (a4 + 4);
              v39 = v38 + (v16 << 10) - 56613888;
              if ( v39 >= 0x80 )
                goto LABEL_105;
LABEL_111:
              v16 = 1;
            }
            if ( (v8 - v14) < v16 )
              goto LABEL_165;
            if ( v39 <= 127 )
            {
              *v14++ = v39;
            }
            else
            {
              v40 = v39 & 0x3F | 0x80;
              if ( v39 > 2047 )
              {
                v42 = (v39 >> 6) & 0x3F | 0x80;
                if ( v39 >= 0x10000 )
                {
                  v43 = v39 >> 18;
                  v14[2] = v42;
                  v44 = (v39 >> 12) & 0x3F | 0x80;
                  v41 = v14 + 4;
                  *v14 = v43 | 0xF0;
                  v14[1] = v44;
                  v14[3] = v40;
                }
                else
                {
                  v14[1] = v42;
                  *v14 = (v39 >> 12) | 0xE0;
                  v41 = v14 + 3;
                  v14[2] = v40;
                }
              }
              else
              {
                *v14 = (v39 >> 6) | 0xC0;
                v41 = v14 + 2;
                v14[1] = v40;
              }
              v14 = v41;
            }
            goto LABEL_94;
          }
          if ( (v8 - v14) < 3 )
          {
            v16 = 3;
LABEL_165:
            v45 = *v36;
            if ( !*v36 )
              goto LABEL_193;
LABEL_166:
            if ( a6 < 0x10000 )
              v53 = 3;
            else
              v53 = 4;
            if ( a6 < 0x80 )
              v54 = 1;
            else
              v54 = 2;
            if ( a6 >= 0x800 )
              v55 = 3;
            else
              v55 = v54;
            if ( a6 - 57344 <= 0x101FFF )
              v56 = v53;
            else
              v56 = 0;
            if ( a6 >> 11 < 0x1B )
              v56 = v55;
            while ( 1 )
            {
              v57 = v36 + 1;
              if ( v45 <= 0x7Fu )
              {
                ++v16;
              }
              else if ( v45 > 0x7FFu )
              {
                if ( (v45 & 0xF800) == 0xD800 )
                {
                  if ( (v45 & 0x400) != 0 || *v57 >> 10 != 55 )
                  {
                    if ( (a6 & 0x80000000) != 0 )
                      goto LABEL_198;
                    v16 += v56;
                    ++v13;
                  }
                  else
                  {
                    v57 = v36 + 2;
                    v16 += 4;
                  }
                }
                else
                {
                  v16 += 3;
                }
              }
              else
              {
                v16 += 2;
              }
              v45 = *v57;
              v36 = v57;
              if ( !*v57 )
                goto LABEL_193;
            }
          }
          *v14 = (v16 >> 12) | 0xE0;
          v14[1] = (v16 >> 6) & 0x3F | 0x80;
          v14[2] = v37;
          v14 += 3;
        }
        else
        {
          if ( (v8 - v14) < 2 )
          {
            v16 = 2;
            v45 = *v36;
            if ( !*v36 )
              goto LABEL_193;
            goto LABEL_166;
          }
          *v14 = (v16 >> 6) | 0xC0;
          v14[1] = v37;
          v14 += 2;
        }
      }
      else
      {
        if ( v14 >= v8 )
        {
          v16 = 1;
          v45 = *v36;
          if ( !*v36 )
            goto LABEL_193;
          goto LABEL_166;
        }
        *v14++ = v16;
      }
LABEL_94:
      v16 = *v36;
      a4 = v36;
      if ( !*v36 )
        goto LABEL_193;
    }
  }
  if ( a4 )
    v11 = &a4[2 * a5];
  else
    v11 = 0;
  if ( (v8 - a1) / 3 <= ((v11 - a4) >> 1) )
    v12 = (v8 - a1) / 3;
  else
    v12 = (v11 - a4) >> 1;
  if ( v12 >= 3 )
  {
    v13 = 0;
    v17 = (a6 >> 6) & 0x3F | 0xFFFFFF80;
    v18 = a6 & 0x3F | 0x80;
    v14 = a1;
    while ( 1 )
    {
      v20 = a4 + 2;
      v21 = *a4;
      if ( v21 <= 0x7F )
        break;
      v22 = v21 & 0x3F | 0x80;
      if ( v21 <= 0x7FF )
      {
        *v14 = (v21 >> 6) | 0xC0;
        v23 = v14 + 2;
        v14[1] = v22;
LABEL_43:
        v14 = v23;
        goto LABEL_44;
      }
      if ( v21 >> 11 != 27 )
      {
        *v14 = (v21 >> 12) | 0xE0;
        v14[1] = (v21 >> 6) & 0x3F | 0x80;
        v23 = v14 + 3;
        v14[2] = v22;
        goto LABEL_43;
      }
      if ( --v12 )
      {
        if ( (v21 & 0x400) != 0 || (v24 = *v20, (v24 & 0xFC00) != 0xDC00) )
        {
          if ( (a6 & 0x80000000) != 0 )
            goto LABEL_198;
          ++v13;
          if ( a6 > 127 )
          {
            if ( a6 > 2047 )
            {
              if ( a6 >= 0x10000 )
              {
                v23 = v14 + 4;
                *v14 = (a6 >> 18) | 0xF0;
                v14[1] = (a6 >> 12) & 0x3F | 0x80;
                v14[2] = v17;
                v14[3] = v18;
              }
              else
              {
                *v14 = (a6 >> 12) | 0xE0;
                v14[1] = v17;
                v23 = v14 + 3;
                v14[2] = v18;
              }
            }
            else
            {
              *v14 = (a6 >> 6) | 0xC0;
              v23 = v14 + 2;
              v14[1] = v18;
            }
          }
          else
          {
            v23 = v14 + 1;
            *v14 = a6;
          }
          goto LABEL_43;
        }
        v25 = (v21 << 10) - 56613888 + v24;
        v14[1] = (v25 >> 12) & 0x3F | 0x80;
        v14[2] = (v25 >> 6) & 0x3F | 0x80;
        v14[3] = v24 & 0x3F | 0x80;
        *v14 = (v25 >> 18) | 0xF0;
        v14 += 4;
        v20 = a4 + 4;
LABEL_44:
        --v12;
        a4 = v20;
        if ( v12 <= 0 )
          goto LABEL_30;
      }
      else
      {
LABEL_30:
        v19 = ((v8 - v14) * 0x5555555555555556LL) >> 64;
        v12 = v19 + (v19 >> 63);
        if ( v12 > ((v11 - a4) >> 1) )
          v12 = (v11 - a4) >> 1;
        if ( v12 < 3 )
          goto LABEL_54;
      }
    }
    *v14++ = v21;
    goto LABEL_44;
  }
  v13 = 0;
  v14 = a1;
LABEL_54:
  if ( a4 >= v11 )
  {
LABEL_91:
    v16 = 0;
    if ( a4 < v11 )
      goto LABEL_136;
    goto LABEL_193;
  }
  while ( 1 )
  {
    v27 = a4 + 2;
    v26 = *a4;
    if ( v26 <= 0x7F )
    {
      if ( v14 >= v8 )
      {
        v16 = 1;
        goto LABEL_135;
      }
      *v14++ = v26;
      goto LABEL_57;
    }
    v28 = v26 & 0x3F | 0x80;
    if ( v26 > 0x7FF )
      break;
    if ( (v8 - v14) < 2 )
    {
      v16 = 2;
      goto LABEL_135;
    }
    *v14 = (v26 >> 6) | 0xC0;
    v14[1] = v28;
    v14 += 2;
LABEL_57:
    a4 = v27;
    if ( v27 >= v11 )
      goto LABEL_91;
  }
  if ( v26 >> 11 == 27 )
  {
    if ( v27 >= v11 || (v26 & 0x400) != 0 || (v29 = *v27, (v29 & 0xFC00) != 0xDC00) )
    {
      if ( (a6 & 0x80000000) != 0 )
        goto LABEL_198;
      ++v13;
      v30 = a6;
      if ( a6 < 0x80 )
        goto LABEL_75;
LABEL_69:
      if ( v30 >= 0x800 )
      {
        if ( v30 >> 11 >= 0x1B )
        {
          if ( v30 - 57344 <= 0x101FFF )
          {
            if ( v30 < 0x10000 )
              v16 = 3;
            else
              v16 = 4;
          }
          else
          {
            v16 = 0;
          }
        }
        else
        {
          v16 = 3;
        }
      }
      else
      {
        v16 = 2;
      }
    }
    else
    {
      v27 = a4 + 4;
      v30 = v29 + (v26 << 10) - 56613888;
      if ( v30 >= 0x80 )
        goto LABEL_69;
LABEL_75:
      v16 = 1;
    }
    if ( (v8 - v14) < v16 )
      goto LABEL_135;
    if ( v30 <= 127 )
    {
      *v14++ = v30;
    }
    else
    {
      v31 = v30 & 0x3F | 0x80;
      if ( v30 > 2047 )
      {
        v33 = (v30 >> 6) & 0x3F | 0x80;
        if ( v30 >= 0x10000 )
        {
          v34 = v30 >> 18;
          v14[2] = v33;
          v35 = (v30 >> 12) & 0x3F | 0x80;
          v32 = v14 + 4;
          *v14 = v34 | 0xF0;
          v14[1] = v35;
          v14[3] = v31;
        }
        else
        {
          v14[1] = v33;
          *v14 = (v30 >> 12) | 0xE0;
          v32 = v14 + 3;
          v14[2] = v31;
        }
      }
      else
      {
        *v14 = (v30 >> 6) | 0xC0;
        v32 = v14 + 2;
        v14[1] = v31;
      }
      v14 = v32;
    }
    goto LABEL_57;
  }
  if ( (v8 - v14) >= 3 )
  {
    *v14 = (v26 >> 12) | 0xE0;
    v14[1] = (v26 >> 6) & 0x3F | 0x80;
    v14[2] = v28;
    v14 += 3;
    goto LABEL_57;
  }
  v16 = 3;
LABEL_135:
  a4 = v27;
  if ( v27 < v11 )
  {
LABEL_136:
    if ( a6 < 0x10000 )
      v46 = 3;
    else
      v46 = 4;
    if ( a6 < 0x80 )
      v47 = 1;
    else
      v47 = 2;
    if ( a6 >= 0x800 )
      v48 = 3;
    else
      v48 = v47;
    if ( a6 - 57344 <= 0x101FFF )
      v49 = v46;
    else
      v49 = 0;
    if ( a6 >> 11 < 0x1B )
      v49 = v48;
    v50 = a4;
    do
    {
      v52 = *v50;
      v50 += 2;
      v51 = v52;
      if ( v52 <= 0x7F )
      {
        ++v16;
      }
      else if ( v51 > 0x7FF )
      {
        if ( (v51 & 0xF800) == 0xD800 )
        {
          if ( v50 >= v11 || (v51 & 0x400) != 0 || *v50 >> 10 != 55 )
          {
            if ( (a6 & 0x80000000) != 0 )
              goto LABEL_198;
            v16 += v49;
            ++v13;
          }
          else
          {
            v50 = a4 + 4;
            v16 += 4;
          }
        }
        else
        {
          v16 += 3;
        }
      }
      else
      {
        v16 += 2;
      }
      a4 = v50;
    }
    while ( v50 < v11 );
  }
LABEL_193:
  v58 = v14 - v9;
  if ( a7 )
    *a7 = v13;
  v59 = v16 + v58;
  if ( a3 )
    *a3 = v59;
  _u_terminateChars_58(v9, a2, v59, a8);
  return v9;
}
