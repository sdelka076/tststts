//
// Group: Databinddetail
// Total functions: 2
//

//----- (00000000009B8990) ----------------------------------------------------
void __usercall Databind::detail::getClassName(char *a1@<X0>, size_t *a2@<X8>)
{
  unsigned __int8 v4; // w9
  unsigned __int8 v5; // w8
  size_t v6; // x0
  size_t v7; // x22
  char *v8; // x23
  unsigned __int64 v9; // x24
  unsigned __int64 v10; // x8
  char *v11; // x1
  char *v12; // x1
  unsigned __int64 v13; // x8
  char *v14; // x8
  char *v15; // x22
  char *v16; // x24
  unsigned __int64 v17; // x23
  unsigned __int8 v18; // w8
  char *v19; // x0
  char *v20; // x9
  char *v21; // x9
  unsigned __int64 v22; // x21
  __int128 *v23; // x11
  _OWORD *v24; // x12
  unsigned __int64 v25; // x13
  __int128 v26; // q0
  __int128 v27; // q1
  char v28; // t1
  char *v29; // x24
  signed __int64 v30; // x21
  unsigned __int8 *v31; // x20
  signed __int64 v32; // x8
  int v33; // w22
  char *v34; // x26
  char *v35; // x0
  signed __int64 v36; // x8
  char *v37; // x0
  char *v38; // x23
  void *v39; // x0
  void *v40; // x8
  __int128 v41; // q0
  __int128 v42; // [xsp+0h] [xbp-170h] BYREF
  void *v43; // [xsp+10h] [xbp-160h]
  __int64 v44; // [xsp+18h] [xbp-158h] BYREF
  size_t v45; // [xsp+20h] [xbp-150h]
  void *v46; // [xsp+28h] [xbp-148h]
  void *v47[2]; // [xsp+30h] [xbp-140h] BYREF
  _BYTE v48[32]; // [xsp+40h] [xbp-130h] BYREF
  __int64 v49; // [xsp+60h] [xbp-110h]
  __int64 v50; // [xsp+68h] [xbp-108h]
  char v51; // [xsp+70h] [xbp-100h]
  __int64 v52; // [xsp+78h] [xbp-F8h]
  __int64 v53; // [xsp+80h] [xbp-F0h]
  char v54; // [xsp+88h] [xbp-E8h]
  char v55; // [xsp+90h] [xbp-E0h]
  __int64 v56; // [xsp+98h] [xbp-D8h]
  void *v57[2]; // [xsp+A0h] [xbp-D0h] BYREF
  _BYTE v58[25]; // [xsp+B0h] [xbp-C0h] BYREF
  __int64 v59; // [xsp+D0h] [xbp-A0h]
  __int64 v60; // [xsp+D8h] [xbp-98h]
  char v61; // [xsp+E0h] [xbp-90h]
  __int64 v62; // [xsp+E8h] [xbp-88h]
  __int64 v63; // [xsp+F0h] [xbp-80h]
  char v64; // [xsp+F8h] [xbp-78h]
  char v65; // [xsp+100h] [xbp-70h]
  __int64 v66; // [xsp+108h] [xbp-68h]
  __int64 v67; // [xsp+118h] [xbp-58h]

  v67 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = atomic_load(&ZGVZN8Databind6detail12getClassNameEPKcE10name_regex);
  if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN8Databind6detail12getClassNameEPKcE10name_regex) )
  {
    ___ZNSt6__ndk16localeC1Ev(&ZZN8Databind6detail12getClassNameEPKcE10name_regex);
    unk_120DC00 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(
                    &ZZN8Databind6detail12getClassNameEPKcE10name_regex,
                    &std::ctype<char>::id);
    unk_120DC08 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(
                    &ZZN8Databind6detail12getClassNameEPKcE10name_regex,
                    &std::collate<char>::id);
    unk_120DC10 = 0u;
    unk_120DC20 = 0u;
    unk_120DC30 = 0;
    std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
      &ZZN8Databind6detail12getClassNameEPKcE10name_regex,
      "const DatabindObject \\*(.*)::getDatabindObjectDef\\(\\)",
      "");
    ____cxa_atexit(
      std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
      &ZZN8Databind6detail12getClassNameEPKcE10name_regex,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8Databind6detail12getClassNameEPKcE10name_regex);
  }
  v5 = atomic_load(&ZGVZN8Databind6detail12getClassNameEPKcE18databindClassStart);
  if ( (v5 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN8Databind6detail12getClassNameEPKcE18databindClassStart) )
  {
    ZZN8Databind6detail12getClassNameEPKcE18databindClassStart = 32;
    unk_120C038 = 0;
    unk_120C029 = *"_databind_class_";
    ____cxa_atexit(
      std::string::~string,
      &ZZN8Databind6detail12getClassNameEPKcE18databindClassStart,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN8Databind6detail12getClassNameEPKcE18databindClassStart);
  }
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v45 = 0;
  v46 = 0;
  *v47 = 0u;
  memset(v48, 0, 25);
  v44 = 0;
  v6 = __strlen(a1);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_78;
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    v44 = v9 | 1;
    v45 = v7;
    v46 = v8;
    goto LABEL_8;
  }
  v8 = &v44 + 1;
  LOBYTE(v44) = 2 * v6;
  if ( v6 )
LABEL_8:
    __memcpy(v8, a1, v7);
  v8[v7] = 0;
  v10 = v44 >> 1;
  if ( (v44 & 1) != 0 )
    v11 = v46;
  else
    v11 = &v44 + 1;
  if ( (v44 & 1) != 0 )
    v10 = v45;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  *v57 = 0u;
  memset(v58, 0, sizeof(v58));
  std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
    &ZZN8Databind6detail12getClassNameEPKcE10name_regex,
    v11,
    &v11[v10],
    v57,
    0);
  if ( (v44 & 1) != 0 )
    v12 = v46;
  else
    v12 = &v44 + 1;
  if ( (v44 & 1) != 0 )
    v13 = v45;
  else
    v13 = v44 >> 1;
  std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
    v47,
    v12,
    &v12[v13],
    v57,
    0);
  if ( v57[0] )
  {
    v57[1] = v57[0];
    ___ZdlPv(v57[0]);
  }
  if ( 0xAAAAAAAAAAAAAAABLL * ((v47[1] - v47[0]) >> 3) <= 1 )
    v14 = &v48[8];
  else
    v14 = v47[0] + 24;
  if ( !v14[16] )
  {
    v21 = 0;
    v18 = 0;
    v43 = 0;
    v42 = 0u;
    goto LABEL_42;
  }
  v16 = *v14;
  v15 = *(v14 + 1);
  v43 = 0;
  v42 = 0u;
  v17 = v15 - v16;
  if ( (v15 - v16) >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_78:
    __abort();
  if ( v17 > 0x16 )
  {
    v22 = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v19 = ___Znwm(v22);
    v18 = v22 | 1;
    *&v42 = v22 | 1;
    *(&v42 + 1) = v15 - v16;
    v43 = v19;
    if ( v16 != v15 )
      goto LABEL_29;
LABEL_33:
    v20 = v19;
    goto LABEL_41;
  }
  v18 = 2 * v17;
  LOBYTE(v42) = 2 * v17;
  v19 = &v42 + 1;
  if ( v16 == v15 )
    goto LABEL_33;
LABEL_29:
  if ( v17 >= 0x20 )
  {
    if ( v19 >= v15 || &v19[v17] <= v16 )
    {
      v23 = (v16 + 16);
      v20 = &v19[v17 & 0xFFFFFFFFFFFFFFE0LL];
      v16 += v17 & 0xFFFFFFFFFFFFFFE0LL;
      v24 = v19 + 16;
      v25 = v17 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v26 = *(v23 - 1);
        v27 = *v23;
        v25 -= 32LL;
        v23 += 2;
        *(v24 - 1) = v26;
        *v24 = v27;
        v24 += 2;
      }
      while ( v25 );
      if ( (v17 & 0xFFFFFFFFFFFFFFE0LL) == v17 )
        goto LABEL_41;
    }
    else
    {
      v20 = v19;
    }
  }
  else
  {
    v20 = v19;
  }
  do
  {
    v28 = *v16++;
    *v20++ = v28;
  }
  while ( v15 != v16 );
LABEL_41:
  *v20 = 0;
  v21 = v43;
LABEL_42:
  if ( (v18 & 1) != 0 )
    v29 = v21;
  else
    v29 = &v42 + 1;
  if ( (ZZN8Databind6detail12getClassNameEPKcE18databindClassStart & 1) != 0 )
    v30 = unk_120C030;
  else
    v30 = ZZN8Databind6detail12getClassNameEPKcE18databindClassStart >> 1;
  if ( (ZZN8Databind6detail12getClassNameEPKcE18databindClassStart & 1) != 0 )
    v31 = unk_120C038;
  else
    v31 = &unk_120C029;
  if ( !v30 )
  {
LABEL_64:
    std::string::basic_string(a2, &v42, v30, 0xFFFFFFFFFFFFFFFFLL);
    if ( (v42 & 1) != 0 )
    {
      ___ZdlPv(v43);
      if ( (v44 & 1) != 0 )
        goto LABEL_72;
    }
    else if ( (v44 & 1) != 0 )
    {
      goto LABEL_72;
    }
LABEL_66:
    v39 = v47[0];
    if ( !v47[0] )
      return;
    goto LABEL_67;
  }
  if ( (v18 & 1) != 0 )
    v32 = *(&v42 + 1);
  else
    v32 = v18 >> 1;
  if ( v32 >= v30 )
  {
    v33 = *v31;
    v34 = &v29[v32];
    v35 = v29;
    do
    {
      v36 = v32 - v30;
      if ( v36 == -1 )
        break;
      v37 = __memchr(v35, v33, v36 + 1);
      if ( !v37 )
        break;
      v38 = v37;
      if ( !__memcmp(v37, v31, v30) )
      {
        if ( v38 == v34 || v38 != v29 )
          break;
        goto LABEL_64;
      }
      v35 = v38 + 1;
      v32 = v34 - (v38 + 1);
    }
    while ( v32 >= v30 );
  }
  v40 = v43;
  v41 = v42;
  v43 = 0;
  v42 = 0u;
  a2[2] = v40;
  *a2 = v41;
  if ( (v44 & 1) == 0 )
    goto LABEL_66;
LABEL_72:
  ___ZdlPv(v46);
  v39 = v47[0];
  if ( v47[0] )
  {
LABEL_67:
    v47[1] = v39;
    ___ZdlPv(v39);
  }
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C4E8: using guessed type __guard ZGVZN8Databind6detail12getClassNameEPKcE10name_regex;
// 12118E0: using guessed type __guard ZGVZN8Databind6detail12getClassNameEPKcE18databindClassStart;
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
// 1216658: using guessed type std::locale::id std::collate<char>::id;

//----- (0000000000A56E88) ----------------------------------------------------
__int64 __fastcall Databind::detail::fnv1a_32(Databind::detail *a1, __int64 a2, unsigned __int64 a3)
{
  int v5; // w0

  if ( a2 )
    v5 = Databind::detail::fnv1a_32(a1, (a2 - 1), a3);
  else
    v5 = -2128831035;
  return 16777619 * (v5 ^ *(a1 + a2));
}
