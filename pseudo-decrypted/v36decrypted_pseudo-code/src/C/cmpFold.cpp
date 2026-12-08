//
// Group: cmpFold
// Total functions: 1
//

//----- (00000000002CF69C) ----------------------------------------------------
__int64 __fastcall _cmpFold(_WORD *a1, int a2, _WORD *a3, int a4, __int16 a5, _DWORD *a6, _DWORD *a7, int *a8)
{
  void *Singleton_58; // x0
  __int64 result; // x0
  __int16 v18; // w11
  _WORD *v19; // x24
  int v20; // w22
  int v21; // w27
  _WORD *v22; // x16
  _WORD *v23; // x17
  _WORD *v24; // x19
  unsigned __int16 *v25; // x21
  int v26; // w28
  unsigned __int64 v27; // x1
  int v28; // w8
  _WORD **v29; // x8
  unsigned int v30; // w26
  int v31; // w8
  unsigned int v32; // w20
  int v33; // w8
  int v34; // w8
  int v35; // w0
  int v36; // w25
  _WORD **v37; // x8
  _WORD *v38; // x8
  int v39; // w0
  int v40; // w25
  _WORD *v41; // x9
  _WORD *v42; // x9
  _WORD *v43; // x10
  _WORD *v44; // x8
  _DWORD *v45; // x10
  _DWORD *v46; // x11
  char *v47; // x12
  char *v48; // x9
  unsigned __int16 *v49; // x11
  unsigned __int16 *v50; // x13
  _WORD *v51; // [xsp+8h] [xbp-1C8h]
  _WORD *v52; // [xsp+10h] [xbp-1C0h]
  char *v53; // [xsp+18h] [xbp-1B8h]
  char *v54; // [xsp+20h] [xbp-1B0h]
  _DWORD *v55; // [xsp+28h] [xbp-1A8h]
  _DWORD *v56; // [xsp+30h] [xbp-1A0h]
  _WORD *v57; // [xsp+40h] [xbp-190h]
  _WORD *v58; // [xsp+48h] [xbp-188h]
  __int64 v59; // [xsp+68h] [xbp-168h]
  _WORD *v60; // [xsp+70h] [xbp-160h]
  _WORD *v61; // [xsp+78h] [xbp-158h]
  __int16 v62; // [xsp+84h] [xbp-14Ch]
  const void *v63; // [xsp+88h] [xbp-148h] BYREF
  _WORD v64[32]; // [xsp+90h] [xbp-140h] BYREF
  _WORD v65[32]; // [xsp+D0h] [xbp-100h] BYREF
  unsigned __int16 *v66; // [xsp+110h] [xbp-C0h]
  _WORD *v67; // [xsp+118h] [xbp-B8h]
  _QWORD v68[6]; // [xsp+120h] [xbp-B0h] BYREF
  _QWORD v69[6]; // [xsp+150h] [xbp-80h] BYREF

  v69[4] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Singleton_58 = _ucase_getSingleton_58();
  if ( *a8 > 0 )
    return 0;
  v59 = Singleton_58;
  v62 = a5;
  if ( a6 )
  {
    *a6 = 0;
    *a7 = 0;
  }
  v18 = a5;
  if ( a2 == -1 )
    v19 = 0;
  else
    v19 = &a1[a2];
  v55 = a6;
  v56 = a7;
  v20 = 0;
  v21 = 0;
  if ( a4 == -1 )
    v22 = 0;
  else
    v22 = &a3[a4];
  v23 = a3;
  v24 = a1;
  v25 = a3;
  v53 = a3;
  v54 = a1;
  v52 = a1;
  v57 = a3;
LABEL_12:
  v26 = -1;
LABEL_27:
  while ( 2 )
  {
    if ( a1 != v19 )
    {
      v30 = *a1;
      if ( *a1 || (v18 & 0x1000) == 0 && v19 != 0 )
      {
        ++a1;
        if ( v26 < 0 )
          goto LABEL_60;
        goto LABEL_16;
      }
    }
    if ( v20 )
    {
      v29 = &v69[3 * v20];
      do
      {
        v24 = *(v29 - 5);
        v29 -= 3;
        --v20;
      }
      while ( !v24 );
      a1 = *(v29 - 1);
      v19 = *v29;
      continue;
    }
    break;
  }
  v30 = -1;
  if ( (v26 & 0x80000000) == 0 )
  {
LABEL_16:
    if ( v30 == v26 )
      goto LABEL_67;
    goto LABEL_17;
  }
  while ( 1 )
  {
LABEL_60:
    while ( 1 )
    {
      if ( v23 != v22 )
      {
        v26 = *v23;
        if ( *v23 || (v18 & 0x1000) == 0 && v22 != 0 )
          break;
      }
      if ( !v21 )
      {
        v26 = -1;
        if ( v30 == -1 )
          goto LABEL_67;
        goto LABEL_17;
      }
      v37 = &v68[3 * v21];
      do
      {
        v25 = *(v37 - 5);
        v37 -= 3;
        --v21;
      }
      while ( !v25 );
      v23 = *(v37 - 1);
      v22 = *v37;
    }
    ++v23;
    if ( v30 == v26 )
    {
LABEL_67:
      if ( (v30 & 0x80000000) != 0 )
      {
        result = 0;
LABEL_97:
        v45 = v56;
        v47 = v54;
        v46 = v55;
        v48 = v53;
        if ( !v55 )
          return result;
        goto LABEL_98;
      }
      v38 = a1;
      if ( !v20 || (v38 = v58, a1 == v19) )
      {
        if ( v38 )
        {
          v42 = v51;
          v43 = v52;
          if ( v23 != v22 )
            v42 = 0;
          if ( !v21 )
            v42 = v23;
          if ( v42 )
            v43 = v38;
          v44 = v57;
          v52 = v43;
          if ( v42 )
            v44 = v42;
          v57 = v44;
        }
      }
      goto LABEL_12;
    }
LABEL_17:
    if ( (v30 & 0x80000000) != 0 )
    {
      result = 0xFFFFFFFFLL;
      goto LABEL_97;
    }
    if ( v26 < 0 )
    {
      result = 1;
      goto LABEL_97;
    }
    v27 = v30;
    if ( (v30 & 0xFFFFF800) == 0xD800 )
    {
      if ( (v30 & 0x400) != 0 )
      {
        v27 = v30;
        if ( v24 <= a1 - 2 )
        {
          v31 = *(a1 - 2);
          v27 = v30;
          if ( (v31 & 0xFC00) == 0xD800 )
            v27 = v30 - 56613888 + (v31 << 10);
        }
      }
      else
      {
        v27 = v30;
        if ( a1 != v19 )
        {
          v28 = *a1;
          v27 = v30;
          if ( (v28 & 0xFC00) == 0xDC00 )
            v27 = (v30 << 10) - 56613888 + v28;
        }
      }
    }
    v32 = v26;
    if ( (v26 & 0xFFFFF800) == 0xD800 )
    {
      if ( (v26 & 0x400) != 0 )
      {
        v32 = v26;
        if ( v25 <= v23 - 2 )
        {
          v34 = *(v23 - 2);
          v32 = v26;
          if ( (v34 & 0xFC00) == 0xD800 )
            v32 = v26 - 56613888 + (v34 << 10);
        }
        goto LABEL_45;
      }
      v32 = v26;
      if ( v23 == v22 )
        goto LABEL_45;
      v33 = *v23;
      v32 = v26;
      if ( (v33 & 0xFC00) != 0xDC00 )
        goto LABEL_45;
      v32 = (v26 << 10) - 56613888 + v33;
      v60 = v22;
      v61 = v23;
      if ( v20 )
        goto LABEL_72;
LABEL_46:
      v35 = _ucase_toFullFolding_58(v59, v27, &v63, v62);
      v18 = v62;
      if ( v35 < 0 )
        goto LABEL_72;
      v36 = v35;
      if ( (v30 & 0xFFFFF800) == 0xD800 )
      {
        if ( (v30 & 0x400) != 0 )
        {
          v26 = *(v61 - 2);
          --v61;
          --v57;
        }
        else
        {
          ++a1;
        }
      }
      v68[4] = v24;
      v68[5] = a1;
      v69[0] = v19;
      v58 = a1;
      if ( v35 <= 31 )
      {
        _u_memcpy_58(v65, v63, v35);
        v18 = v62;
      }
      else if ( HIWORD(v35) )
      {
        v36 = 2;
        v65[0] = (v35 >> 10) - 10304;
        v65[1] = v35 & 0x3FF | 0xDC00;
      }
      else
      {
        v65[0] = v35;
        v36 = 1;
      }
      v22 = v60;
      v23 = v61;
      v24 = v65;
      v20 = 1;
      v19 = &v65[v36];
      a1 = v65;
      goto LABEL_27;
    }
LABEL_45:
    v60 = v22;
    v61 = v23;
    if ( !v20 )
      goto LABEL_46;
LABEL_72:
    if ( v21 )
      break;
    v39 = _ucase_toFullFolding_58(v59, v32, &v63, v62);
    v18 = v62;
    if ( v39 < 0 )
      break;
    v40 = v39;
    if ( (v26 & 0xFFFFF800) == 0xD800 )
    {
      if ( (v26 & 0x400) == 0 )
      {
        v41 = v61 + 1;
        goto LABEL_79;
      }
      v30 = *(a1 - 2);
      --a1;
      --v57;
    }
    v41 = v61;
LABEL_79:
    v66 = v25;
    v67 = v41;
    v51 = v41;
    v68[0] = v60;
    if ( v39 > 31 )
    {
      if ( HIWORD(v39) )
      {
        v40 = 2;
        v64[0] = (v39 >> 10) - 10304;
        v64[1] = v39 & 0x3FF | 0xDC00;
      }
      else
      {
        v64[0] = v39;
        v40 = 1;
      }
    }
    else
    {
      _u_memcpy_58(v64, v63, v39);
      v18 = v62;
    }
    v21 = 1;
    v22 = &v64[v40];
    v23 = v64;
    v25 = v64;
    v26 = -1;
    if ( (v30 & 0x80000000) != 0 )
      goto LABEL_27;
  }
  if ( v18 < 0 && v30 >= 55296 && v26 >= 55296 )
  {
    if ( a1 == v19 || v30 > 56319 || *a1 >> 10 != 55 )
    {
      v49 = v60;
      v50 = v61;
      if ( v24 == a1 - 1 || (v30 & 0xFFFFFC00) != 0xDC00 || *(a1 - 2) >> 10 != 54 )
        v30 -= 10240;
      v45 = v56;
    }
    else
    {
      v45 = v56;
      v49 = v60;
      v50 = v61;
    }
    v47 = v54;
    if ( (v50 == v49 || v26 > 56319 || *v50 >> 10 != 55)
      && (v25 == v50 - 1 || (v26 & 0xFFFFFC00) != 0xDC00 || *(v50 - 2) >> 10 != 54) )
    {
      v26 -= 10240;
    }
    v46 = v55;
  }
  else
  {
    v45 = v56;
    v47 = v54;
    v46 = v55;
  }
  result = v30 - v26;
  v48 = v53;
  if ( v46 )
  {
LABEL_98:
    *v46 = (v52 - v47) >> 1;
    *v45 = (v57 - v48) >> 1;
  }
  return result;
}
// 2CFA54: variable 'v58' is possibly undefined
// 2CFB58: variable 'v51' is possibly undefined
