//
// Group: WidestringToString
// Total functions: 1
//

//----- (000000000054B1D0) ----------------------------------------------------
void __usercall WidestringToString(unsigned __int8 *a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x9
  char *v7; // x22
  size_t v8; // x0
  size_t v9; // x23
  char *v10; // x24
  unsigned __int64 v11; // x25
  const char *v12; // x1
  unsigned __int64 v13; // x8
  size_t v14; // x2
  const wchar_t *v15; // x21
  wchar_t *v16; // x0
  unsigned __int64 v17; // x23
  __int64 v18; // x25
  unsigned __int64 v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int8 *v21; // x9
  unsigned __int64 v22; // x21
  unsigned __int8 *v23; // x19
  char *v24; // x22
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x28
  const wchar_t *v27; // x1
  size_t v28; // x0
  size_t v29; // x21
  char *v30; // x22
  unsigned __int64 v31; // x23
  const wchar_t *v32; // x1
  char *v33; // x0
  size_t v34; // x2
  char *v35; // x1
  size_t v36; // x2
  unsigned __int64 v37; // x9
  unsigned __int64 v38; // x1
  char *v39; // x8
  unsigned __int64 v40; // x9
  unsigned __int64 v41; // x8
  bool v42; // zf
  unsigned __int64 v43; // x8
  unsigned __int8 *v44; // x19
  wchar_t *v45; // x0
  unsigned __int64 v46; // x8
  unsigned __int64 v47; // x9
  size_t v48; // x21
  const wchar_t *v49; // x20
  char *v50; // x22
  size_t v51; // x8
  unsigned __int64 v52; // x19
  const wchar_t *v53; // x1
  size_t v54; // x0
  size_t v55; // x20
  char *v56; // x21
  unsigned __int64 v57; // x22
  const wchar_t *v58; // x1
  char *v59; // x0
  size_t v60; // x2
  char *v61; // x1
  size_t v62; // x2
  const char *v63; // x1
  void *v64; // x8
  __int128 v65; // q0
  char v66; // w9
  __int64 v68; // [xsp+10h] [xbp-F0h] BYREF
  size_t v69; // [xsp+18h] [xbp-E8h]
  void *v70; // [xsp+20h] [xbp-E0h]
  __int64 v71; // [xsp+28h] [xbp-D8h] BYREF
  size_t v72; // [xsp+30h] [xbp-D0h]
  void *v73; // [xsp+38h] [xbp-C8h]
  char v74[4]; // [xsp+44h] [xbp-BCh] BYREF
  __int64 v75; // [xsp+48h] [xbp-B8h] BYREF
  size_t v76; // [xsp+50h] [xbp-B0h]
  void *v77; // [xsp+58h] [xbp-A8h]
  __int64 v78; // [xsp+60h] [xbp-A0h] BYREF
  unsigned __int64 v79; // [xsp+68h] [xbp-98h]
  void *v80; // [xsp+70h] [xbp-90h]
  __int64 v81; // [xsp+78h] [xbp-88h] BYREF
  size_t v82; // [xsp+80h] [xbp-80h]
  void *v83; // [xsp+88h] [xbp-78h]
  __int128 v84; // [xsp+90h] [xbp-70h] BYREF
  char *v85; // [xsp+A0h] [xbp-60h]

  v3 = *a1;
  if ( (v3 & 1) != 0 )
    v4 = *(a1 + 1);
  else
    v4 = v3 >> 1;
  if ( !v4 )
  {
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    return;
  }
  v85 = 0;
  v84 = 0u;
  v7 = __setlocale(6, 0);
  v81 = 0;
  v82 = 0;
  v83 = 0;
  v8 = __strlen(v7);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_139;
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v11);
    v81 = v11 | 1;
    v82 = v9;
    v83 = v10;
    goto LABEL_11;
  }
  v10 = &v81 + 1;
  LOBYTE(v81) = 2 * v8;
  if ( v8 )
LABEL_11:
    __memcpy(v10, v7, v9);
  v10[v9] = 0;
  if ( (*a2 & 1) != 0 )
    v12 = *(a2 + 16);
  else
    v12 = (a2 + 1);
  __setlocale(6, v12);
  v13 = *a1;
  if ( (v13 & 1) != 0 )
    v14 = *(a1 + 1);
  else
    v14 = v13 >> 1;
  if ( (v13 & 1) != 0 )
    v15 = *(a1 + 2);
  else
    v15 = (a1 + 4);
  if ( v14 )
  {
    v16 = __wmemchr(v15, 0, v14);
    v17 = 0;
    if ( v16 && v16 - v15 != -4 )
    {
      v18 = v16 - v15;
      v17 = 0;
      while ( 1 )
      {
        v19 = *a1;
        v20 = *(a1 + 1);
        if ( (v19 & 1) == 0 )
          v20 = v19 >> 1;
        if ( v17 >= v20 )
          goto LABEL_91;
        v21 = *(a1 + 2);
        v22 = v18 - v17;
        v79 = 0;
        v80 = 0;
        if ( (v19 & 1) != 0 )
          v23 = v21;
        else
          v23 = a1 + 4;
        v78 = 0;
        if ( v22 > 0x3FFFFFFFFFFFFFEFLL )
          goto LABEL_139;
        if ( v22 >= 5 )
          break;
        v24 = &v78 + 4;
        LOBYTE(v78) = 2 * v22;
        if ( v22 )
          goto LABEL_38;
LABEL_39:
        *&v24[4 * v22] = 0;
        if ( (v78 & 1) != 0 )
          v27 = v80;
        else
          v27 = &v78 + 1;
        v28 = __wcstombs(0, v27, 0);
        v76 = 0;
        v77 = 0;
        v75 = 0;
        if ( v28 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_139;
        v29 = v28;
        if ( v28 >= 0x17 )
        {
          v31 = (v28 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v30 = ___Znwm(v31);
          v75 = v31 | 1;
          v76 = v29;
          v77 = v30;
LABEL_47:
          __memset(v30, 0, v29);
          goto LABEL_48;
        }
        v30 = &v75 + 1;
        LOBYTE(v75) = 2 * v28;
        if ( v28 )
          goto LABEL_47;
LABEL_48:
        v30[v29] = 0;
        if ( (v78 & 1) != 0 )
          v32 = v80;
        else
          v32 = &v78 + 1;
        if ( (v75 & 1) != 0 )
          v33 = v77;
        else
          v33 = &v75 + 1;
        if ( (v75 & 1) != 0 )
          v34 = v76;
        else
          v34 = v75 >> 1;
        __wcstombs(v33, v32, v34);
        if ( (v75 & 1) != 0 )
          v35 = v77;
        else
          v35 = &v75 + 1;
        if ( (v75 & 1) != 0 )
          v36 = v76;
        else
          v36 = v75 >> 1;
        std::string::append(&v84, v35, v36);
        v74[0] = 0;
        if ( (v84 & 1) != 0 )
        {
          v37 = *(&v84 + 1);
          v38 = (v84 & 0xFFFFFFFFFFFFFFFELL) - 1;
          if ( v38 == *(&v84 + 1) )
          {
LABEL_70:
            std::string::__grow_by_and_replace(&v84, v38, 1u, v38, v38, 0, 1u, v74);
            goto LABEL_73;
          }
        }
        else
        {
          v37 = v84 >> 1;
          v38 = 22;
          if ( v37 == 22 )
            goto LABEL_70;
        }
        v39 = &v84 + 1;
        if ( (v84 & 1) != 0 )
          v39 = v85;
        v39[v37] = 0;
        v40 = v37 + 1;
        if ( (v84 & 1) != 0 )
          *(&v84 + 1) = v40;
        else
          LOBYTE(v84) = 2 * v40;
        v39[v40] = 0;
LABEL_73:
        v41 = *a1;
        v17 = v18 + 1;
        v42 = (v41 & 1) == 0;
        if ( (v41 & 1) != 0 )
          v43 = *(a1 + 1);
        else
          v43 = v41 >> 1;
        if ( v42 )
          v44 = a1 + 4;
        else
          v44 = *(a1 + 2);
        if ( v43 <= v17 )
        {
          v18 = -1;
          if ( (v75 & 1) == 0 )
            goto LABEL_88;
        }
        else
        {
          v45 = __wmemchr(&v44[4 * v17], 0, v43 - v17);
          if ( v45 )
            v18 = (v45 - v44) >> 2;
          else
            v18 = -1;
          if ( (v75 & 1) == 0 )
            goto LABEL_88;
        }
        ___ZdlPv(v77);
LABEL_88:
        if ( (v78 & 1) != 0 )
          ___ZdlPv(v80);
        if ( v18 == -1 )
          goto LABEL_91;
      }
      v25 = v22 + 4;
      if ( (v22 + 4) >> 62 )
        goto LABEL_139;
      v26 = v25 & 0xFFFFFFFFFFFFFFFCLL;
      v24 = ___Znwm(4 * (v25 & 0xFFFFFFFFFFFFFFFCLL));
      v78 = v26 | 1;
      v79 = v18 - v17;
      v80 = v24;
LABEL_38:
      __wmemcpy(v24, &v23[4 * v17], v18 - v17);
      goto LABEL_39;
    }
  }
  else
  {
    v17 = 0;
  }
LABEL_91:
  v46 = *a1;
  v47 = *(a1 + 1);
  if ( (v46 & 1) == 0 )
    v47 = v46 >> 1;
  v48 = v47 - v17;
  if ( v47 < v17 )
    goto LABEL_132;
  if ( (v46 & 1) != 0 )
    v49 = (*(a1 + 2) + 4 * v17);
  else
    v49 = &a1[4 * v17 + 4];
  v72 = 0;
  v73 = 0;
  v71 = 0;
  if ( v48 > 0x3FFFFFFFFFFFFFEFLL )
LABEL_139:
    __abort();
  if ( v48 >= 5 )
  {
    v51 = v48 + 4;
    if ( (v48 + 4) >> 62 )
      goto LABEL_139;
    v52 = v51 & 0xFFFFFFFFFFFFFFFCLL;
    v50 = ___Znwm(4 * (v51 & 0xFFFFFFFFFFFFFFFCLL));
    v72 = v48;
    v73 = v50;
    v71 = v52 | 1;
    goto LABEL_103;
  }
  v50 = &v71 + 4;
  LOBYTE(v71) = 2 * v48;
  if ( v48 )
LABEL_103:
    __wmemcpy(v50, v49, v48);
  *&v50[4 * v48] = 0;
  if ( (v71 & 1) != 0 )
    v53 = v73;
  else
    v53 = &v71 + 1;
  v54 = __wcstombs(0, v53, 0);
  v69 = 0;
  v70 = 0;
  v68 = 0;
  if ( v54 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_139;
  v55 = v54;
  if ( v54 >= 0x17 )
  {
    v57 = (v54 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v56 = ___Znwm(v57);
    v68 = v57 | 1;
    v69 = v55;
    v70 = v56;
  }
  else
  {
    v56 = &v68 + 1;
    LOBYTE(v68) = 2 * v54;
    if ( !v54 )
      goto LABEL_113;
  }
  __memset(v56, 0, v55);
LABEL_113:
  v56[v55] = 0;
  if ( (v71 & 1) != 0 )
    v58 = v73;
  else
    v58 = &v71 + 1;
  if ( (v68 & 1) != 0 )
    v59 = v70;
  else
    v59 = &v68 + 1;
  if ( (v68 & 1) != 0 )
    v60 = v69;
  else
    v60 = v68 >> 1;
  __wcstombs(v59, v58, v60);
  if ( (v68 & 1) != 0 )
    v61 = v70;
  else
    v61 = &v68 + 1;
  if ( (v68 & 1) != 0 )
    v62 = v69;
  else
    v62 = v68 >> 1;
  std::string::append(&v84, v61, v62);
  if ( (v68 & 1) != 0 )
    ___ZdlPv(v70);
  if ( (v71 & 1) != 0 )
    ___ZdlPv(v73);
LABEL_132:
  if ( (v81 & 1) != 0 )
    v63 = v83;
  else
    v63 = &v81 + 1;
  __setlocale(6, v63);
  v64 = v85;
  v65 = v84;
  v66 = v81;
  v85 = 0;
  v84 = 0u;
  a3[2] = v64;
  *a3 = v65;
  if ( (v66 & 1) != 0 )
  {
    ___ZdlPv(v83);
    if ( (v84 & 1) != 0 )
      ___ZdlPv(v85);
  }
}
