//
// Group: StringToWideString
// Total functions: 1
//

//----- (000000000097CA48) ----------------------------------------------------
void __usercall StringToWideString(unsigned __int8 *a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v5; // x9
  char *v8; // x22
  size_t v9; // x0
  size_t v10; // x23
  char *v11; // x24
  unsigned __int64 v12; // x25
  const char *v13; // x1
  unsigned __int64 v14; // x24
  unsigned __int64 v15; // x23
  unsigned __int8 *v16; // x27
  unsigned __int64 v17; // x25
  int v18; // w19
  size_t v19; // x2
  const void *v20; // x21
  _BYTE *v21; // x0
  unsigned __int64 v22; // x22
  size_t v23; // x21
  unsigned __int8 *v24; // x22
  __int64 v25; // x27
  char *v26; // x23
  size_t v27; // x21
  size_t v28; // x8
  unsigned __int64 v29; // x23
  char *v30; // x22
  int v31; // w8
  const char *v32; // x1
  wchar_t *v33; // x0
  size_t v34; // x2
  size_t v35; // x0
  char v36; // w8
  unsigned __int64 v37; // x22
  unsigned __int64 v38; // x10
  size_t v39; // x21
  unsigned __int64 v40; // x1
  unsigned __int64 v41; // x23
  wchar_t *v42; // x24
  const wchar_t *v43; // x7
  size_t v44; // x21
  unsigned __int64 v45; // x22
  unsigned __int64 v46; // x1
  char *v47; // x23
  unsigned __int64 v48; // x8
  unsigned __int64 v49; // x21
  unsigned __int64 v50; // x1
  wchar_t *v51; // x22
  unsigned __int64 v52; // x8
  unsigned __int64 v53; // x8
  bool v54; // zf
  unsigned __int64 v55; // x8
  __int64 v56; // x21
  void *v57; // x0
  unsigned __int64 v58; // x8
  unsigned __int8 *v59; // x9
  unsigned __int8 *v60; // x8
  unsigned __int64 v61; // x8
  size_t v62; // x21
  __int64 v63; // x8
  unsigned __int8 *v64; // x8
  unsigned __int8 *v65; // x20
  char *v66; // x22
  size_t v67; // x20
  size_t v68; // x8
  unsigned __int64 v69; // x19
  char *v70; // x21
  int v71; // w8
  const char *v72; // x1
  wchar_t *v73; // x0
  size_t v74; // x2
  size_t v75; // x0
  char v76; // w8
  unsigned __int64 v77; // x21
  unsigned __int64 v78; // x10
  size_t v79; // x20
  unsigned __int64 v80; // x1
  unsigned __int64 v81; // x22
  char *v82; // x23
  const wchar_t *v83; // x7
  size_t v84; // x20
  unsigned __int64 v85; // x21
  unsigned __int64 v86; // x1
  char *v87; // x19
  unsigned __int64 v88; // x8
  const char *v89; // x1
  char *v90; // x8
  __int128 v91; // q0
  char v92; // w9
  __int64 v93; // [xsp+8h] [xbp-E8h] BYREF
  unsigned __int64 v94; // [xsp+10h] [xbp-E0h]
  void *v95; // [xsp+18h] [xbp-D8h]
  unsigned __int64 v96; // [xsp+20h] [xbp-D0h] BYREF
  unsigned __int64 v97; // [xsp+28h] [xbp-C8h]
  void *v98; // [xsp+30h] [xbp-C0h]
  wchar_t s2; // [xsp+3Ch] [xbp-B4h] BYREF
  __int64 v100; // [xsp+40h] [xbp-B0h] BYREF
  unsigned __int64 v101; // [xsp+48h] [xbp-A8h]
  void *v102; // [xsp+50h] [xbp-A0h]
  unsigned __int64 v103; // [xsp+58h] [xbp-98h] BYREF
  unsigned __int64 v104; // [xsp+60h] [xbp-90h]
  void *v105; // [xsp+68h] [xbp-88h]
  __int64 v106; // [xsp+70h] [xbp-80h] BYREF
  size_t v107; // [xsp+78h] [xbp-78h]
  void *v108; // [xsp+80h] [xbp-70h]
  __int128 v109; // [xsp+88h] [xbp-68h] BYREF
  char *v110; // [xsp+98h] [xbp-58h]

  v3 = *a1;
  if ( (v3 & 1) != 0 )
    v5 = *(a1 + 1);
  else
    v5 = v3 >> 1;
  if ( !v5 )
  {
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    return;
  }
  v110 = 0;
  v109 = 0u;
  v8 = __setlocale(6, 0);
  v106 = 0;
  v107 = 0;
  v108 = 0;
  v9 = __strlen(v8);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_207:
    __abort();
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    v106 = v12 | 1;
    v107 = v10;
    v108 = v11;
  }
  else
  {
    v11 = &v106 + 1;
    LOBYTE(v106) = 2 * v9;
    if ( !v9 )
      goto LABEL_12;
  }
  __memcpy(v11, v8, v10);
LABEL_12:
  v11[v10] = 0;
  if ( (*a2 & 1) != 0 )
    v13 = *(a2 + 16);
  else
    v13 = (a2 + 1);
  __setlocale(6, v13);
  v14 = *a1;
  v15 = *(a1 + 1);
  v16 = *(a1 + 2);
  v17 = v14 >> 1;
  v18 = v14 & 1;
  if ( (v14 & 1) != 0 )
    v19 = *(a1 + 1);
  else
    v19 = v14 >> 1;
  if ( (v14 & 1) != 0 )
    v20 = *(a1 + 2);
  else
    v20 = a1 + 1;
  if ( !v19 )
  {
    v22 = 0;
    goto LABEL_126;
  }
  v21 = __memchr(v20, 0, v19);
  v22 = 0;
  if ( !v21 )
    goto LABEL_126;
  v23 = v21 - v20;
  if ( v23 == -1 )
    goto LABEL_126;
  v104 = 0;
  v105 = 0;
  v103 = 0;
  if ( v23 > 0xFFFFFFFFFFFFFFEFLL )
    goto LABEL_207;
  if ( (v14 & 1) != 0 )
    v24 = v16;
  else
    v24 = a1 + 1;
  v25 = v23;
  while ( 1 )
  {
    if ( v23 >= 0x17 )
    {
      v26 = ___Znwm((v23 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v103 = (v23 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v104 = v23;
      v105 = v26;
LABEL_33:
      __memcpy(v26, v24, v23);
      goto LABEL_34;
    }
    v26 = &v103 + 1;
    LOBYTE(v103) = 2 * v23;
    if ( v23 )
      goto LABEL_33;
LABEL_34:
    v26[v23] = 0;
    if ( (v103 & 1) != 0 )
    {
      v27 = v104;
      v100 = 0;
      v101 = 0;
      v102 = 0;
      if ( v104 > 0x3FFFFFFFFFFFFFEFLL )
        goto LABEL_207;
      if ( v104 >= 5 )
      {
LABEL_36:
        v28 = v27 + 4;
        if ( (v27 + 4) >> 62 )
          goto LABEL_207;
        v29 = v28 & 0xFFFFFFFFFFFFFFFCLL;
        v30 = ___Znwm(4 * (v28 & 0xFFFFFFFFFFFFFFFCLL));
        v100 = v29 | 1;
        v101 = v27;
        v102 = v30;
LABEL_41:
        __wmemset(v30, 0, v27);
        v31 = v103 & 1;
        goto LABEL_42;
      }
    }
    else
    {
      v27 = v103 >> 1;
      v101 = 0;
      v102 = 0;
      v100 = 0;
      if ( v27 >= 5 )
        goto LABEL_36;
    }
    v30 = &v100 + 4;
    LOBYTE(v100) = 2 * v27;
    if ( v27 )
      goto LABEL_41;
    v31 = v103 & 1;
    v30 = &v100 + 4;
LABEL_42:
    *&v30[4 * v27] = 0;
    v32 = v31 ? v105 : &v103 + 1;
    v33 = (v100 & 1) != 0 ? v102 : (&v100 + 4);
    v34 = (v100 & 1) != 0 ? v101 : v100 >> 1;
    v35 = __mbstowcs(v33, v32, v34);
    v36 = v100;
    v37 = v100 >> 1;
    v38 = (v100 & 1) != 0 ? v101 : v100 >> 1;
    v39 = v35 - v38;
    if ( v35 <= v38 )
    {
      if ( (v100 & 1) != 0 )
      {
        *(v102 + v35) = 0;
        v101 = v35;
      }
      else
      {
        *(&v100 + v35 + 1) = 0;
        LOBYTE(v100) = 2 * v35;
      }
    }
    else
    {
      if ( (v100 & 1) != 0 )
      {
        v36 = v100;
        v37 = v101;
        v40 = (v100 & 0xFFFFFFFFFFFFFFFELL) - 1;
      }
      else
      {
        v40 = 4;
      }
      v41 = v37 + v39;
      if ( v40 - v37 < v39 )
      {
        std::wstring::__grow_by(&v100, v40, v41 - v40, v37, v37, 0, 0);
        v36 = v100;
      }
      v42 = (v36 & 1) != 0 ? v102 : (&v100 + 4);
      __wmemset(&v42[v37], 0, v39);
      if ( (v100 & 1) != 0 )
        v101 = v37 + v39;
      else
        LOBYTE(v100) = 2 * v41;
      v42[v41] = 0;
    }
    v43 = (v100 & 1) != 0 ? v102 : (&v100 + 4);
    v44 = (v100 & 1) != 0 ? v101 : v100 >> 1;
    if ( (v109 & 1) != 0 )
    {
      v45 = *(&v109 + 1);
      v46 = (v109 & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v45 = v109 >> 1;
      v46 = 4;
    }
    if ( v46 - v45 >= v44 )
    {
      if ( v44 )
      {
        if ( (v109 & 1) != 0 )
          v47 = v110;
        else
          v47 = &v109 + 4;
        __wmemcpy(&v47[4 * v45], v43, v44);
        v48 = v45 + v44;
        if ( (v109 & 1) != 0 )
          *(&v109 + 1) = v45 + v44;
        else
          LOBYTE(v109) = 2 * v48;
        *&v47[4 * v48] = 0;
      }
    }
    else
    {
      std::wstring::__grow_by_and_replace(&v109, v46, v45 + v44 - v46, v45, v45, 0, v44, v43);
    }
    s2 = 0;
    if ( (v109 & 1) != 0 )
    {
      v49 = *(&v109 + 1);
      v50 = (v109 & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v50 == *(&v109 + 1) )
      {
LABEL_98:
        std::wstring::__grow_by_and_replace(&v109, v50, 1u, v50, v50, 0, 1u, &s2);
        goto LABEL_101;
      }
    }
    else
    {
      v49 = v109 >> 1;
      v50 = 4;
      if ( v49 == 4 )
        goto LABEL_98;
    }
    v51 = (v109 & 1) != 0 ? v110 : (&v109 + 4);
    __wmemcpy(&v51[v49], &s2, 1u);
    v52 = v49 + 1;
    if ( (v109 & 1) != 0 )
      *(&v109 + 1) = v49 + 1;
    else
      LOBYTE(v109) = 2 * v52;
    v51[v52] = 0;
LABEL_101:
    v53 = *a1;
    v22 = v25 + 1;
    v54 = (v53 & 1) == 0;
    v55 = (v53 & 1) != 0 ? *(a1 + 1) : v53 >> 1;
    v56 = v54 ? (a1 + 1) : *(a1 + 2);
    if ( v55 <= v22 )
    {
      v25 = -1;
      if ( (v100 & 1) != 0 )
        goto LABEL_115;
    }
    else
    {
      v57 = __memchr((v56 + v22), 0, v55 - v22);
      if ( v57 )
        v25 = v57 - v56;
      else
        v25 = -1;
      if ( (v100 & 1) != 0 )
LABEL_115:
        ___ZdlPv(v102);
    }
    if ( (v103 & 1) != 0 )
      ___ZdlPv(v105);
    v58 = *a1;
    if ( v25 == -1 )
      break;
    v59 = *(a1 + 2);
    v23 = v25 - v22;
    v104 = 0;
    v105 = 0;
    if ( (v58 & 1) != 0 )
      v60 = v59;
    else
      v60 = a1 + 1;
    v24 = &v60[v22];
    v103 = 0;
    if ( v23 > 0xFFFFFFFFFFFFFFEFLL )
      goto LABEL_207;
  }
  v15 = *(a1 + 1);
  v18 = v58 & 1;
  v17 = v58 >> 1;
LABEL_126:
  if ( v18 )
    v61 = v15;
  else
    v61 = v17;
  v62 = v61 - v22;
  if ( v61 <= v22 )
    goto LABEL_198;
  v63 = *(a1 + 2);
  v97 = 0;
  v98 = 0;
  v64 = (v63 + v22);
  if ( v18 )
    v65 = v64;
  else
    v65 = &a1[v22 + 1];
  v96 = 0;
  if ( v62 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_207;
  if ( v62 >= 0x17 )
  {
    v66 = ___Znwm((v62 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v96 = (v62 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v97 = v62;
    v98 = v66;
    goto LABEL_138;
  }
  v66 = &v96 + 1;
  LOBYTE(v96) = 2 * v62;
  if ( v62 )
LABEL_138:
    __memcpy(v66, v65, v62);
  v66[v62] = 0;
  if ( (v96 & 1) != 0 )
  {
    v67 = v97;
    v93 = 0;
    v94 = 0;
    v95 = 0;
    if ( v97 <= 0x3FFFFFFFFFFFFFEFLL )
    {
      if ( v97 < 5 )
        goto LABEL_145;
LABEL_141:
      v68 = v67 + 4;
      if ( !((v67 + 4) >> 62) )
      {
        v69 = v68 & 0xFFFFFFFFFFFFFFFCLL;
        v70 = ___Znwm(4 * (v68 & 0xFFFFFFFFFFFFFFFCLL));
        v94 = v67;
        v95 = v70;
        v93 = v69 | 1;
        goto LABEL_146;
      }
    }
    goto LABEL_207;
  }
  v67 = v96 >> 1;
  v94 = 0;
  v95 = 0;
  v93 = 0;
  if ( v67 >= 5 )
    goto LABEL_141;
LABEL_145:
  v70 = &v93 + 4;
  LOBYTE(v93) = 2 * v67;
  if ( v67 )
  {
LABEL_146:
    __wmemset(v70, 0, v67);
    v71 = v96 & 1;
  }
  else
  {
    v71 = v96 & 1;
  }
  *&v70[4 * v67] = 0;
  if ( v71 )
    v72 = v98;
  else
    v72 = &v96 + 1;
  if ( (v93 & 1) != 0 )
    v73 = v95;
  else
    v73 = &v93 + 1;
  if ( (v93 & 1) != 0 )
    v74 = v94;
  else
    v74 = v93 >> 1;
  v75 = __mbstowcs(v73, v72, v74);
  v76 = v93;
  v77 = v93 >> 1;
  if ( (v93 & 1) != 0 )
    v78 = v94;
  else
    v78 = v93 >> 1;
  v79 = v75 - v78;
  if ( v75 <= v78 )
  {
    if ( (v93 & 1) != 0 )
    {
      *(v95 + v75) = 0;
      v94 = v75;
    }
    else
    {
      *(&v93 + v75 + 1) = 0;
      LOBYTE(v93) = 2 * v75;
    }
  }
  else
  {
    if ( (v93 & 1) != 0 )
    {
      v76 = v93;
      v77 = v94;
      v80 = (v93 & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v80 = 4;
    }
    v81 = v77 + v79;
    if ( v80 - v77 < v79 )
    {
      std::wstring::__grow_by(&v93, v80, v81 - v80, v77, v77, 0, 0);
      v76 = v93;
    }
    if ( (v76 & 1) != 0 )
      v82 = v95;
    else
      v82 = &v93 + 4;
    __wmemset(&v82[4 * v77], 0, v79);
    if ( (v93 & 1) != 0 )
      v94 = v77 + v79;
    else
      LOBYTE(v93) = 2 * v81;
    *&v82[4 * v81] = 0;
  }
  if ( (v93 & 1) != 0 )
    v83 = v95;
  else
    v83 = &v93 + 1;
  if ( (v93 & 1) != 0 )
    v84 = v94;
  else
    v84 = v93 >> 1;
  if ( (v109 & 1) != 0 )
  {
    v85 = *(&v109 + 1);
    v86 = (v109 & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v85 = v109 >> 1;
    v86 = 4;
  }
  if ( v86 - v85 >= v84 )
  {
    if ( v84 )
    {
      if ( (v109 & 1) != 0 )
        v87 = v110;
      else
        v87 = &v109 + 4;
      __wmemcpy(&v87[4 * v85], v83, v84);
      v88 = v85 + v84;
      if ( (v109 & 1) != 0 )
      {
        *(&v109 + 1) = v85 + v84;
        *&v87[4 * v88] = 0;
        if ( (v93 & 1) == 0 )
          goto LABEL_196;
        goto LABEL_195;
      }
      LOBYTE(v109) = 2 * v88;
      *&v87[4 * v88] = 0;
    }
    if ( (v93 & 1) != 0 )
      goto LABEL_195;
  }
  else
  {
    std::wstring::__grow_by_and_replace(&v109, v86, v85 + v84 - v86, v85, v85, 0, v84, v83);
    if ( (v93 & 1) == 0 )
      goto LABEL_196;
LABEL_195:
    ___ZdlPv(v95);
  }
LABEL_196:
  if ( (v96 & 1) != 0 )
    ___ZdlPv(v98);
LABEL_198:
  if ( (v106 & 1) != 0 )
    v89 = v108;
  else
    v89 = &v106 + 1;
  __setlocale(6, v89);
  v90 = v110;
  v91 = v109;
  v92 = v106;
  *(&v109 + 1) = 0;
  v110 = 0;
  a3[2] = v90;
  *a3 = v91;
  *&v109 = 0;
  if ( (v92 & 1) != 0 )
  {
    ___ZdlPv(v108);
    if ( (v109 & 1) != 0 )
      ___ZdlPv(v110);
  }
}
