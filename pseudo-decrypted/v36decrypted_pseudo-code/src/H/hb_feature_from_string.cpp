//
// Group: hb_feature_from_string
// Total functions: 1
//

//----- (00000000001BD598) ----------------------------------------------------
__int64 __fastcall _hb_feature_from_string(char *a1, int a2, __int64 a3)
{
  char *v5; // x9
  __int64 v6; // x10
  int v7; // w11
  char *v8; // x24
  int v9; // w10
  char *v10; // x0
  char v11; // t1
  int v12; // w9
  int v13; // w23
  int v14; // w9
  char *v15; // x21
  char *v16; // x9
  int v17; // w10
  signed __int64 v18; // x22
  int v19; // w20
  int v20; // w8
  int v21; // w8
  __int64 v22; // x22
  __int64 v23; // x0
  _DWORD *v24; // x22
  int v25; // w0
  _BOOL4 v26; // w9
  char *v27; // x28
  int v28; // w26
  int v29; // w8
  char *v30; // x8
  __int64 v31; // x23
  int v32; // w0
  _BOOL4 v33; // w9
  int v34; // w27
  int v35; // w28
  const char *v36; // x22
  __int64 v37; // x23
  __int64 v38; // x0
  _DWORD *v39; // x21
  int v40; // w0
  char *v41; // x21
  int v42; // w8
  int v43; // w0
  int v44; // w8
  int v45; // w8
  int v47; // w9
  int v48; // w8
  int v49; // [xsp+4h] [xbp-8Ch]
  char *v50; // [xsp+8h] [xbp-88h] BYREF
  char v51[32]; // [xsp+10h] [xbp-80h] BYREF
  char *v52; // [xsp+30h] [xbp-60h] BYREF
  char *v53; // [xsp+38h] [xbp-58h] BYREF

  if ( a2 < 0 )
    a2 = __strlen(a1);
  v5 = a1;
  if ( a2 >= 1 )
  {
    v6 = a2;
    v5 = a1;
    while ( 1 )
    {
      v7 = *v5;
      if ( (v7 - 9) >= 5 && v7 != 32 )
        break;
      --v6;
      ++v5;
      if ( !v6 )
        goto LABEL_146;
    }
  }
  v8 = &a1[a2];
  if ( v5 == v8 )
    goto LABEL_146;
  v9 = *v5;
  if ( v9 == 45 )
  {
    v49 = 0;
    v10 = v5 + 1;
    if ( v5 + 1 < v8 )
      goto LABEL_24;
  }
  else
  {
    if ( v5 < v8 )
    {
      while ( v9 - 9 < 5 || v9 == 32 )
      {
        if ( &a1[a2 - 1] == v5 )
          goto LABEL_146;
        v11 = *++v5;
        LOBYTE(v9) = v11;
      }
    }
    if ( v5 == v8 )
      goto LABEL_146;
    if ( v9 == 43 )
      v10 = v5 + 1;
    else
      v10 = v5;
    v49 = 1;
    if ( v10 < v8 )
    {
LABEL_24:
      while ( 1 )
      {
        v12 = *v10;
        if ( (v12 - 9) >= 5 && v12 != 32 )
          break;
        if ( v8 == ++v10 )
          goto LABEL_146;
      }
    }
  }
  if ( v10 < v8 && ((v13 = *v10, v13 == 39) || v13 == 34) )
  {
    if ( ++v10 >= v8 )
      goto LABEL_146;
  }
  else
  {
    v13 = 0;
    if ( v10 >= v8 )
      goto LABEL_146;
  }
  v14 = *v10;
  if ( (v14 - 48) < 0xA || (v15 = v10, ((v14 & 0xDF) - 65) <= 0x19u) )
  {
    v16 = v10;
    while ( &a1[a2 - 1] != v16 )
    {
      v17 = v16[1];
      v15 = ++v16;
      if ( (v17 - 48) >= 0xA )
      {
        v16 = v15;
        if ( ((v17 & 0xDF) - 65) > 0x19u )
          goto LABEL_40;
      }
    }
    v15 = &a1[a2];
  }
LABEL_40:
  if ( v10 == v15 )
    goto LABEL_146;
  v18 = v15 - v10;
  if ( v15 - v10 > 4 )
    goto LABEL_146;
  v19 = _hb_tag_from_string(v10, v18);
  if ( v13 )
  {
    if ( v15 == v8 || v18 != 4 || *v15 != v13 )
      goto LABEL_146;
    ++v15;
  }
  if ( v15 < v8 )
  {
    while ( 1 )
    {
      v20 = *v15;
      if ( (v20 - 9) >= 5 && v20 != 32 )
        break;
      if ( v8 == ++v15 )
        goto LABEL_85;
    }
  }
  if ( v15 < v8 )
  {
    while ( 1 )
    {
      v21 = *v15;
      if ( (v21 - 9) >= 5 && v21 != 32 )
        break;
      if ( v8 == ++v15 )
        goto LABEL_85;
    }
  }
  if ( v15 != v8 )
  {
    if ( *v15 != 91 )
    {
      v28 = 0;
      v34 = -1;
      if ( v15 < v8 )
      {
LABEL_141:
        while ( 1 )
        {
          v48 = *v15;
          if ( (v48 - 9) >= 5 && v48 != 32 )
            break;
          if ( v8 == ++v15 )
          {
            v35 = 1;
            goto LABEL_86;
          }
        }
      }
LABEL_143:
      if ( v15 == v8 )
      {
        v35 = 1;
        v36 = v8;
      }
      else if ( *v15 == 61 )
      {
        v36 = v15 + 1;
        v35 = 0;
        ++v15;
      }
      else
      {
        v35 = 1;
        v36 = v15;
      }
      goto LABEL_87;
    }
    if ( (v8 - (v15 + 1)) >= 0x1F )
      v22 = 31;
    else
      v22 = (v8 - (v15 + 1));
    v23 = ____strncpy_chk(v51, v15 + 1, v22, 32);
    v51[v22] = 0;
    v53 = v51;
    v24 = ____errno(v23);
    *v24 = 0;
    v25 = __strtol(v51, &v53, 0);
    v26 = *v24 != 0 || v51 == v53;
    if ( v26 )
      v27 = v15 + 1;
    else
      v27 = &v15[v53 - v51 + 1];
    if ( v26 )
      v28 = 0;
    else
      v28 = v25;
    if ( v27 < v8 )
    {
      while ( 1 )
      {
        v29 = *v27;
        if ( (v29 - 9) >= 5 && v29 != 32 )
          break;
        if ( v8 == ++v27 )
        {
          v30 = v8;
          goto LABEL_128;
        }
      }
    }
    v30 = v8;
    if ( v27 != v8 )
    {
      if ( *v27 == 58 )
      {
        if ( (v8 - (v27 + 1)) >= 0x1F )
          v31 = 31;
        else
          v31 = (v8 - (v27 + 1));
        ____strncpy_chk(v51, v27 + 1, v31, 32);
        v51[v31] = 0;
        v52 = v51;
        *v24 = 0;
        v32 = __strtol(v51, &v52, 0);
        v33 = *v24 != 0 || v51 == v52;
        v30 = &v27[v52 - v51 + 1];
        if ( v33 )
          v34 = -1;
        else
          v34 = v32;
        if ( v33 )
          v30 = v27 + 1;
        if ( v30 < v8 )
        {
LABEL_134:
          while ( 1 )
          {
            v47 = *v30;
            if ( (v47 - 9) >= 5 && v47 != 32 )
              break;
            if ( v8 == ++v30 )
              goto LABEL_146;
          }
        }
        goto LABEL_136;
      }
      v30 = v27;
    }
LABEL_128:
    if ( v26 )
      v34 = -1;
    else
      v34 = v25 + 1;
    if ( v30 < v8 )
      goto LABEL_134;
LABEL_136:
    if ( v30 == v8 || *v30 != 93 )
      goto LABEL_146;
    v15 = v30 + 1;
    if ( v30 + 1 < v8 )
      goto LABEL_141;
    goto LABEL_143;
  }
LABEL_85:
  v28 = 0;
  v35 = 1;
  v34 = -1;
LABEL_86:
  v36 = v8;
  v15 = v8;
LABEL_87:
  if ( (v8 - v15) >= 0x1F )
    v37 = 31;
  else
    v37 = (v8 - v15);
  v38 = ____strncpy_chk(v51, v15, v37, 32);
  v51[v37] = 0;
  v50 = v51;
  v39 = ____errno(v38);
  *v39 = 0;
  v40 = __strtol(v51, &v50, 0);
  if ( *v39 || v51 == v50 )
  {
    if ( v36 < v8 )
    {
      while ( 1 )
      {
        v42 = *v36;
        if ( (v42 - 9) >= 5 && v42 != 32 )
          break;
        if ( v8 == ++v36 )
        {
          v41 = v8;
          v36 = v8;
          goto LABEL_106;
        }
      }
    }
    v41 = v36;
    if ( v36 < v8 )
    {
      while ( ((*v41 & 0xDF) - 65) <= 0x19u )
      {
        if ( v8 == ++v41 )
        {
          v41 = v8;
          break;
        }
      }
    }
LABEL_106:
    if ( v41 - v36 == 2 || !__strncmp(v36, "on", 2u) )
    {
      v40 = 1;
      if ( v41 < v8 )
        goto LABEL_120;
    }
    else if ( v41 - v36 == 3 )
    {
      v40 = 0;
      if ( v41 < v8 )
        goto LABEL_120;
    }
    else
    {
      v43 = __strncmp(v36, "off", 2u);
      v44 = v35 | (v43 == 0);
      if ( v43 )
        v40 = v49;
      else
        v40 = 0;
      if ( v44 != 1 )
        goto LABEL_146;
      if ( v41 < v8 )
        goto LABEL_120;
    }
  }
  else
  {
    v41 = &v36[v50 - v51];
    if ( v41 < v8 )
    {
LABEL_120:
      while ( 1 )
      {
        v45 = *v41;
        if ( (v45 - 9) >= 5 && v45 != 32 )
          break;
        if ( v8 == ++v41 )
          goto LABEL_123;
      }
    }
  }
  if ( v41 != v8 )
  {
LABEL_146:
    if ( a3 )
    {
      *a3 = 0;
      *(a3 + 8) = 0;
    }
    return 0;
  }
LABEL_123:
  if ( a3 )
  {
    *a3 = v19;
    *(a3 + 4) = v40;
    *(a3 + 8) = v28;
    *(a3 + 12) = v34;
  }
  return 1;
}
// 17F0C0: using guessed type __int64 __fastcall ____strncpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
