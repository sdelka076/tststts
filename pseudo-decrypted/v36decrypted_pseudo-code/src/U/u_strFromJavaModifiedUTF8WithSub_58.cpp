//
// Group: u_strFromJavaModifiedUTF8WithSub_58
// Total functions: 1
//

//----- (00000000008D98A0) ----------------------------------------------------
__int64 __fastcall _u_strFromJavaModifiedUTF8WithSub_58(
        __int64 a1,
        int a2,
        _DWORD *a3,
        char *a4,
        int a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  __int64 v8; // x19
  char *v10; // x25
  unsigned __int64 v13; // x23
  _WORD *v14; // x28
  int v15; // w8
  int v16; // w8
  char *v17; // x9
  int v18; // t1
  unsigned __int64 v19; // x2
  int v20; // w22
  char *v21; // x26
  __int16 v22; // w21
  char *v23; // x10
  unsigned __int64 v24; // x8
  int v25; // w9
  int v26; // w11
  _WORD *v27; // x12
  int v28; // t1
  char *v29; // x11
  int v30; // w10
  int v31; // w9
  int v32; // w23
  unsigned int v33; // w2
  unsigned int v34; // w9
  unsigned int v35; // w8
  char *v36; // x10
  __int16 v37; // w9
  _WORD *v38; // x8
  int v39; // w23
  unsigned int v40; // w2
  unsigned int v41; // w8
  unsigned int v42; // w9
  __int16 v43; // w8
  __int64 v44; // x9
  unsigned int v45; // w8
  _WORD *v46; // x8
  __int64 v47; // x8
  unsigned int v48; // w2
  _DWORD *v50; // [xsp+8h] [xbp-88h]
  _DWORD *v51; // [xsp+10h] [xbp-80h]
  int v52; // [xsp+1Ch] [xbp-74h]
  unsigned __int64 v53; // [xsp+20h] [xbp-70h]
  int v54; // [xsp+2Ch] [xbp-64h]
  char *v55[2]; // [xsp+30h] [xbp-60h] BYREF

  v55[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v55[0] = a4;
  if ( *a8 > 0 )
    return 0;
  v10 = a4;
  if ( a5 < -1
    || a4 == 0 && a5 != 0
    || (v8 = a1, a2 < 0)
    || a1 == 0 && a2 != 0
    || a6 >= 1114112
    || (a6 & 0xFFFFF800) == 0xD800 )
  {
    v15 = 1;
LABEL_119:
    v8 = 0;
    *a8 = v15;
    return v8;
  }
  if ( a7 )
    *a7 = 0;
  v13 = a1 + 2LL * a2;
  if ( a5 < 0 )
  {
    v16 = *a4;
    if ( a2 < 1 || v16 < 1 )
    {
      v14 = a1;
      if ( !*a4 )
        goto LABEL_20;
    }
    else
    {
      v17 = a4 + 1;
      v14 = a1;
      do
      {
        *v14++ = v16;
        v55[0] = v17;
        v18 = *v17++;
        v16 = v18;
      }
      while ( v14 < v13 && v16 > 0 );
      v10 = v17 - 1;
      if ( !v16 )
      {
LABEL_20:
        v19 = (v14 - a1) >> 1;
        if ( a3 )
          *a3 = v19;
        goto LABEL_117;
      }
    }
    v50 = a7;
    v51 = a3;
    v52 = a2;
    a5 = __strlen(v10);
    goto LABEL_25;
  }
  v50 = a7;
  v51 = a3;
  v52 = a2;
  v14 = a1;
LABEL_25:
  v20 = 0;
  if ( v10 )
    v21 = &v10[a5];
  else
    v21 = 0;
  v22 = a6 & 0x3FF | 0xDC00;
  LODWORD(v23) = v10;
  v54 = (a6 >> 10) - 10304;
  v53 = v13;
LABEL_30:
  v24 = (v13 - v14) >> 1;
  v25 = v21 - v10;
  if ( v24 >= v21 - v10 && v25 >= 1 )
  {
    v26 = *v10;
    if ( (v26 & 0x80000000) == 0 )
    {
      if ( v10 >= v21 )
      {
        v29 = v10;
      }
      else
      {
        v27 = v14 + 1;
        v23 = v10 + 1;
        while ( 1 )
        {
          v14 = v27;
          *(v27 - 1) = v26;
          v55[0] = v23;
          if ( v21 == v23 )
            break;
          v28 = *v23++;
          LOBYTE(v26) = v28;
          ++v27;
          if ( v28 < 0 )
          {
            v29 = v23 - 1;
            LODWORD(v23) = v23 - 1;
            goto LABEL_40;
          }
        }
        v29 = v21;
      }
LABEL_40:
      v30 = v23 - v10;
      LODWORD(v24) = v24 - v30;
      v25 -= v30;
      v10 = v29;
    }
  }
  v31 = v25 / 3;
  if ( v24 <= v31 )
    v32 = v24;
  else
    v32 = v31;
  if ( v32 >= 3 )
  {
    while ( 1 )
    {
      v33 = *v10;
      if ( *v10 < 0 )
      {
        if ( v33 < 0xE0 )
        {
          if ( v33 >= 0xC0 )
          {
            v35 = v10[1] ^ 0x80;
            if ( v35 <= 0x3F )
            {
              v37 = (v33 & 0x1F) << 6;
              v36 = v10 + 2;
              goto LABEL_57;
            }
          }
        }
        else if ( v33 <= 0xEF )
        {
          v34 = v10[1] ^ 0x80;
          if ( v34 <= 0x3F )
          {
            v35 = v10[2] ^ 0x80;
            if ( v35 <= 0x3F )
            {
              v36 = v10 + 3;
              v37 = (v34 << 6) | (v33 << 12);
LABEL_57:
              *v14++ = v37 | v35;
              v55[0] = v36;
              goto LABEL_47;
            }
          }
        }
        if ( a6 < 0 )
        {
LABEL_118:
          v15 = 10;
          goto LABEL_119;
        }
        if ( a6 >= 0x10000 && !--v32 )
        {
LABEL_29:
          v13 = v53;
          LODWORD(v23) = v10;
          goto LABEL_30;
        }
        v55[0] = v10 + 1;
        utf8_nextCharSafeBodyPointer(v55, v21, v33);
        ++v20;
        if ( a6 >= 0x10000 )
        {
          v14[1] = v22;
          *v14 = v54;
          v38 = v14 + 2;
        }
        else
        {
          v38 = v14 + 1;
          *v14 = a6;
        }
        v14 = v38;
      }
      else
      {
        *v14++ = v33;
        v55[0] = v10 + 1;
      }
LABEL_47:
      v10 = v55[0];
      if ( --v32 <= 0 )
        goto LABEL_29;
    }
  }
  v39 = 0;
  if ( v14 >= v53 )
    goto LABEL_92;
  do
  {
    if ( v10 >= v21 )
      break;
    while ( 1 )
    {
      v40 = *v10;
      if ( (*v10 & 0x80000000) == 0 )
      {
        *v14++ = v40;
        v55[0] = v10 + 1;
        goto LABEL_88;
      }
      if ( v40 < 0xE0 )
        break;
      if ( v40 > 0xEF )
        goto LABEL_81;
      if ( v21 - v10 < 3 )
        goto LABEL_81;
      v41 = v10[1] ^ 0x80;
      if ( v41 > 0x3F )
        goto LABEL_81;
      v42 = v10[2] ^ 0x80;
      if ( v42 > 0x3F )
        goto LABEL_81;
      v43 = (v41 << 6) | (v40 << 12) | v42;
      v44 = 3;
LABEL_78:
      *v14++ = v43;
      v10 += v44;
      v55[0] = v10;
      if ( v14 >= v53 )
      {
        v39 = 0;
        if ( v10 < v21 )
          goto LABEL_98;
        goto LABEL_112;
      }
      if ( v10 >= v21 )
      {
        v39 = 0;
        goto LABEL_92;
      }
    }
    if ( v40 >= 0xC0 && v21 - v10 >= 2 )
    {
      v45 = v10[1] ^ 0x80;
      if ( v45 <= 0x3F )
      {
        v43 = ((v40 & 0x1F) << 6) | v45;
        v44 = 2;
        goto LABEL_78;
      }
    }
LABEL_81:
    if ( a6 < 0 )
      goto LABEL_118;
    v55[0] = v10 + 1;
    utf8_nextCharSafeBodyPointer(v55, v21, v40);
    ++v20;
    v46 = v14 + 1;
    if ( a6 < 0x10000 )
    {
      *v14 = a6;
      goto LABEL_86;
    }
    *v14 = v54;
    if ( v46 >= v53 )
    {
      v10 = v55[0];
      ++v14;
      v39 = 1;
      if ( v55[0] >= v21 )
        goto LABEL_112;
      while ( 1 )
      {
LABEL_98:
        if ( *v10 < 0 )
        {
          v48 = *v10;
          if ( v48 < 0xE0 )
          {
            if ( v48 >= 0xC0 && v21 - v10 >= 2 && v10[1] < -64 )
            {
              v47 = 2;
              goto LABEL_97;
            }
          }
          else if ( v48 <= 0xEF && v21 - v10 >= 3 && v10[1] <= -65 && v10[2] <= -65 )
          {
            v47 = 3;
LABEL_97:
            v10 += v47;
            ++v39;
            v55[0] = v10;
            if ( v10 >= v21 )
              goto LABEL_112;
            continue;
          }
          if ( a6 < 0 )
            goto LABEL_118;
          v55[0] = v10 + 1;
          utf8_nextCharSafeBodyPointer(v55, v21, v48);
          v10 = v55[0];
          ++v20;
        }
        else
        {
          v55[0] = ++v10;
        }
        ++v39;
        if ( v10 >= v21 )
          goto LABEL_112;
      }
    }
    v46 = v14 + 2;
    v14[1] = v22;
LABEL_86:
    v14 = v46;
LABEL_88:
    v10 = v55[0];
    v39 = 0;
  }
  while ( v14 < v53 );
LABEL_92:
  if ( v10 < v21 )
    goto LABEL_98;
LABEL_112:
  if ( v50 )
    *v50 = v20;
  LODWORD(v19) = v39 + ((v14 - v8) >> 1);
  if ( v51 )
    *v51 = v19;
  a2 = v52;
  a1 = v8;
LABEL_117:
  _u_terminateUChars_58(a1, a2, v19, a8);
  return v8;
}
