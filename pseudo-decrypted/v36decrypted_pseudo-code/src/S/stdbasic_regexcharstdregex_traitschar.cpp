//
// Group: stdbasic_regexcharstdregex_traitschar
// Total functions: 31
//

//----- (000000000097FC3C) ----------------------------------------------------
__int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__match_at_start_posix_nosubs<std::allocator<std::sub_match<char const*>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        char a6)
{
  __int64 v6; // x19
  __int64 v11; // x25
  char v12; // w20
  unsigned __int64 v13; // x8
  __int128 v14; // q1
  __int128 v15; // q2
  __int64 v16; // x10
  __int64 v17; // x10
  char *v18; // x9
  __int64 v19; // x8
  __int64 v20; // x12
  unsigned __int64 v21; // x11
  __int64 v22; // x14
  __int64 v23; // x15
  __int64 v24; // x11
  __int64 v25; // x12
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x12
  __int64 v29; // t1
  unsigned __int64 v30; // x11
  unsigned __int64 v31; // x14
  unsigned __int64 v32; // x10
  unsigned __int64 v33; // x12
  unsigned __int64 v34; // x10
  unsigned int v35; // w19
  unsigned __int64 v36; // x9
  unsigned __int64 v37; // x8
  __int64 v38; // x22
  unsigned __int64 v39; // x20
  __int128 *v40; // x23
  __int64 v41; // x0
  _QWORD *v42; // x26
  unsigned __int64 v43; // x8
  unsigned __int64 v44; // x8
  __int64 *v45; // x9
  __int64 v46; // x10
  __int64 v47; // x8
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // x9
  __int64 v51; // x10
  __int64 v52; // x9
  __int64 v53; // x20
  unsigned __int64 v54; // x22
  void *v55; // x0
  void *v56; // x0
  __int64 v57; // x11
  unsigned __int64 v58; // x10
  _QWORD *v59; // x8
  _QWORD *v60; // x9
  __int64 v61; // x12
  unsigned __int64 v62; // x10
  unsigned __int64 v63; // x8
  __int64 v64; // x10
  __int128 v65; // q0
  __int128 v66; // q1
  __int64 v67; // x10
  unsigned __int64 v68; // x8
  __int64 v69; // x20
  unsigned __int64 v70; // x22
  void *v71; // x0
  void *v72; // x0
  __int64 v73; // x11
  unsigned __int64 v74; // x10
  __int64 v75; // x8
  void **v76; // x20
  void **v77; // x21
  void *v78; // t1
  __int64 v80; // [xsp+18h] [xbp-168h]
  __int64 v81; // [xsp+40h] [xbp-140h]
  char v82; // [xsp+48h] [xbp-138h]
  void *v84[2]; // [xsp+50h] [xbp-130h] BYREF
  __int128 v85; // [xsp+60h] [xbp-120h]
  __int128 v86; // [xsp+70h] [xbp-110h]
  _OWORD v87[2]; // [xsp+88h] [xbp-F8h] BYREF
  __int128 v88; // [xsp+A8h] [xbp-D8h]
  __int64 v89; // [xsp+B8h] [xbp-C8h]
  __int128 v90; // [xsp+C0h] [xbp-C0h]
  __int64 v91; // [xsp+D0h] [xbp-B0h]
  _QWORD v92[2]; // [xsp+D8h] [xbp-A8h]
  _OWORD v93[2]; // [xsp+E8h] [xbp-98h]
  _BYTE v94[13]; // [xsp+108h] [xbp-78h]
  __int64 v95; // [xsp+118h] [xbp-68h]

  v95 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v85 = 0u;
  v86 = 0u;
  *v84 = 0u;
  v6 = *(a1 + 40);
  if ( !v6 )
    goto LABEL_63;
  v11 = a3 - a2;
  v12 = a6 & 1;
  *v94 = 0;
  *(v93 + 4) = 0;
  *(&v93[1] + 4) = 0;
  *(v93 + 12) = 0;
  *&v94[8] = 0;
  std::deque<std::__state<char>>::__add_back_capacity(v84);
  if ( v85 == v84[1] )
    v13 = 0;
  else
    v13 = *(v84[1] + (v86 + *(&v86 + 1)) / 0x2AuLL) + 96 * ((v86 + *(&v86 + 1)) % 0x2AuLL);
  *v13 = 0;
  v14 = *(v93 + 12);
  v15 = v93[0];
  *(v13 + 48) = 0u;
  *(v13 + 64) = 0u;
  *(v13 + 16) = v14;
  *(v13 + 32) = 0u;
  *(v13 + 4) = v15;
  v16 = *v94;
  *(v13 + 85) = *&v94[5];
  *(v13 + 80) = v16;
  v17 = v86;
  v18 = v84[1];
  v19 = *(&v86 + 1) + 1LL;
  v20 = v86 + *(&v86 + 1);
  v21 = (v86 + (*(&v86 + 1))++) / 0x2AuLL;
  v22 = 8 * v21;
  v23 = *(v84[1] + v21);
  v24 = 96 * (v20 - 42 * v21);
  v25 = v23 + v24;
  *v25 = 0;
  *(v25 + 8) = a2;
  *(*&v18[v22] + v24 + 16) = a2;
  *(*&v18[v22] + v24 + 24) = a3;
  v26 = *&v18[v22] + v24;
  v29 = *(v26 + 56);
  v27 = v26 + 56;
  v28 = v29;
  v30 = *(a1 + 32);
  v80 = a3;
  v31 = (*(v27 + 8) - v29) >> 4;
  if ( v31 >= v30 )
  {
    if ( v31 > v30 )
      *(v27 + 8) = v28 + 16 * v30;
  }
  else
  {
    std::vector<std::pair<unsigned long,char const*>>::__append(v27, v30 - v31);
    v19 = *(&v86 + 1);
    v17 = v86;
    v18 = v84[1];
  }
  v32 = v19 + v17 - 1;
  v33 = 8 * (v32 / 0x2A);
  v34 = 96 * (v32 % 0x2A);
  *(*&v18[v33] + v34 + 80) = v6;
  v35 = 1;
  v36 = *&v18[v33] + v34;
  v82 = 0;
  v81 = 0;
  *(v36 + 92) = v12;
  *(v36 + 88) = a5;
  while ( 2 )
  {
    v37 = v19 + v86 - 1;
    v38 = *(v84[1] + v37 / 0x2A);
    v39 = v37 % 0x2A;
    v40 = (v38 + 96 * (v37 % 0x2A));
    v42 = v40 + 5;
    v41 = *(v40 + 10);
    if ( v41 )
      (*(*v41 + 16LL))(v41, v38 + 96 * v39);
    switch ( *v40 )
    {
      case 0xFFFFFC18:
        if ( (a5 & 0x20) != 0 && *(v38 + 96 * v39 + 16) == a2 || (a5 & 0x1000) != 0 && *(v38 + 96 * v39 + 16) != v80 )
          goto LABEL_20;
        v64 = v81;
        if ( v81 < *(v38 + 96 * v39 + 16) - *(v38 + 96 * v39 + 8) || (v82 & 1) == 0 )
          v64 = *(v38 + 96 * v39 + 16) - *(v38 + 96 * v39 + 8);
        if ( v64 == v11 )
        {
          std::__deque_base<std::__state<char>>::clear(v84);
          v82 = 1;
          v19 = *(&v86 + 1);
          v81 = v11;
          ++v35;
          if ( !*(&v86 + 1) )
            goto LABEL_60;
LABEL_11:
          if ( (v35 & 0xFFF) == 0 && (v35 >> 12) >= v11 )
            std::__throw_regex_error<(std::regex_constants::error_type)12>();
          continue;
        }
        v81 = v64;
        v68 = *(&v86 + 1) + v86 - 1;
        v69 = *(v84[1] + v68 / 0x2A);
        v70 = v68 % 0x2A;
        v71 = *(v69 + 96 * (v68 % 0x2A) + 56);
        if ( v71 )
        {
          *(v69 + 96 * v70 + 64) = v71;
          ___ZdlPv(v71);
        }
        v72 = *(v69 + 96 * v70 + 32);
        if ( v72 )
        {
          *(v69 + 96 * v70 + 40) = v72;
          ___ZdlPv(v72);
        }
        v73 = 42 * ((v85 - v84[1]) >> 3) - 1;
        if ( v85 == v84[1] )
          v73 = 0;
        v74 = v73 - (*(&v86 + 1) + v86) + 1;
        --*(&v86 + 1);
        if ( v74 >= 0x54 )
        {
          ___ZdlPv(*(v85 - 8));
          *&v85 = v85 - 8;
        }
        v82 = 1;
        v19 = *(&v86 + 1);
        ++v35;
        if ( *(&v86 + 1) )
          goto LABEL_11;
LABEL_60:
        if ( (v82 & 1) != 0 )
        {
          LODWORD(v6) = 1;
          v75 = *a4;
          *v75 = a2;
          *(v75 + 8) = a2 + v81;
          *(v75 + 16) = 1;
        }
        else
        {
          LODWORD(v6) = 0;
        }
LABEL_63:
        std::__deque_base<std::__state<char>>::clear(v84);
        v77 = v84[1];
        v76 = v85;
        if ( v84[1] != v85 )
        {
          do
          {
            v78 = *v77++;
            ___ZdlPv(v78);
          }
          while ( v76 != v77 );
          if ( v85 != v84[1] )
            *&v85 = v85 + 8 * ~((v85 - v84[1] - 8) >> 3);
        }
        if ( v84[0] )
          ___ZdlPv(v84[0]);
        return v6;
      case 0xFFFFFC19:
      case 0xFFFFFC1E:
      case 0xFFFFFC21:
        goto LABEL_10;
      case 0xFFFFFC1D:
        v44 = v86;
        if ( !v86 )
        {
          std::deque<std::__state<char>>::__add_front_capacity(v84);
          v44 = v86;
        }
        v45 = (v84[1] + 8 * (v44 / 0x2A));
        v46 = *v45;
        if ( v85 != v84[1] )
        {
          v47 = v46 + 96 * (v44 % 0x2A);
          if ( v47 != v46 )
            goto LABEL_26;
LABEL_25:
          v47 = *(v45 - 1) + 4032;
          goto LABEL_26;
        }
        v47 = 0;
        if ( !v46 )
          goto LABEL_25;
LABEL_26:
        v48 = *v40;
        v49 = v40[1];
        v50 = v38 + 96 * v39;
        *(v47 - 56) = 0;
        *(v47 - 48) = 0;
        *(v47 - 64) = 0;
        *(v47 - 96) = v48;
        *(v47 - 80) = v49;
        *(v47 - 64) = *(v50 + 32);
        *(v47 - 48) = *(v50 + 48);
        *(v50 + 32) = 0;
        *(v50 + 40) = 0;
        *(v50 + 48) = 0;
        *(v47 - 40) = 0;
        *(v47 - 32) = 0;
        *(v47 - 24) = 0;
        *(v47 - 40) = *(v50 + 56);
        *(v47 - 24) = *(v50 + 72);
        *(v50 + 56) = 0;
        *(v50 + 64) = 0;
        *(v50 + 72) = 0;
        v51 = *v42;
        *(v47 - 11) = *(v40 + 85);
        *(v47 - 16) = v51;
        v52 = *(&v86 + 1);
        *&v86 = v86 - 1;
        ++*(&v86 + 1);
        v43 = v52 + v86;
LABEL_27:
        v53 = *(v84[1] + v43 / 0x2A);
        v54 = v43 % 0x2A;
        v55 = *(v53 + 96 * (v43 % 0x2A) + 56);
        if ( v55 )
        {
          *(v53 + 96 * v54 + 64) = v55;
          ___ZdlPv(v55);
        }
        v56 = *(v53 + 96 * v54 + 32);
        if ( v56 )
        {
          *(v53 + 96 * v54 + 40) = v56;
          ___ZdlPv(v56);
        }
        v57 = 42 * ((v85 - v84[1]) >> 3) - 1;
        if ( v85 == v84[1] )
          v57 = 0;
        v58 = v57 - (*(&v86 + 1) + v86) + 1;
        --*(&v86 + 1);
        if ( v58 >= 0x54 )
        {
          ___ZdlPv(*(v85 - 8));
          *&v85 = v85 - 8;
        }
LABEL_10:
        v19 = *(&v86 + 1);
        ++v35;
        if ( *(&v86 + 1) )
          goto LABEL_11;
        goto LABEL_60;
      case 0xFFFFFC1F:
LABEL_20:
        v43 = *(&v86 + 1) + v86 - 1;
        goto LABEL_27;
      case 0xFFFFFC20:
        std::__state<char>::__state(v87, (v38 + 96 * v39));
        (*(**v42 + 24LL))(*v42, 1, v38 + 96 * v39);
        (*(*v92[0] + 24LL))(v92[0], 0, v87);
        v59 = v84[1];
        v60 = v85;
        v61 = 42 * ((v85 - v84[1]) >> 3) - 1;
        if ( v85 == v84[1] )
          v61 = 0;
        v62 = *(&v86 + 1) + v86;
        if ( v61 == *(&v86 + 1) + v86 )
        {
          std::deque<std::__state<char>>::__add_back_capacity(v84);
          v59 = v84[1];
          v60 = v85;
          v62 = v86 + *(&v86 + 1);
        }
        if ( v60 == v59 )
          v63 = 0;
        else
          v63 = v59[v62 / 0x2A] + 96 * (v62 % 0x2A);
        v65 = v87[1];
        v66 = v87[0];
        *(v63 + 40) = 0;
        *(v63 + 48) = 0;
        *(v63 + 32) = 0;
        *v63 = v66;
        *(v63 + 16) = v65;
        *(v63 + 32) = v88;
        *(v63 + 48) = v89;
        *(v63 + 56) = 0;
        v88 = 0u;
        v89 = 0;
        *(v63 + 64) = 0;
        *(v63 + 72) = 0;
        *(v63 + 56) = v90;
        *(v63 + 72) = v91;
        v90 = 0u;
        v91 = 0;
        v67 = v92[0];
        *(v63 + 85) = *(v92 + 5);
        *(v63 + 80) = v67;
        v19 = *(&v86 + 1) + 1LL;
        *(&v86 + 1) = v19;
        ++v35;
        if ( !v19 )
          goto LABEL_60;
        goto LABEL_11;
      default:
        std::__throw_regex_error<(std::regex_constants::error_type)16>();
    }
  }
}

//----- (0000000000986BB4) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_equivalence_class<char const*>(
        __int64 a1,
        __int64 a2,
        char *a3,
        size_t **a4)
{
  char *v6; // x11
  char *v7; // x19
  int v8; // w12
  __int64 v9; // x12
  int v10; // w14
  int v11; // w15
  unsigned __int64 v12; // x9
  char *v13; // x1
  unsigned __int64 v14; // x8
  unsigned __int64 v16; // x9
  unsigned __int8 *v17; // x8
  unsigned __int8 *v18; // x8
  _BYTE v19[4]; // [xsp+4h] [xbp-6Ch]
  unsigned __int8 v20[8]; // [xsp+8h] [xbp-68h] BYREF
  unsigned __int64 v21; // [xsp+10h] [xbp-60h]
  void *v22; // [xsp+18h] [xbp-58h]
  __int64 v23; // [xsp+20h] [xbp-50h] BYREF
  unsigned __int64 v24; // [xsp+28h] [xbp-48h]
  void *v25; // [xsp+30h] [xbp-40h]
  __int64 v26; // [xsp+38h] [xbp-38h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v19[1] = 93;
  if ( &a3[-a2] < 2 || a3 - 1 == a2 )
LABEL_42:
    std::__throw_regex_error<(std::regex_constants::error_type)5>();
  v6 = a2;
  v7 = a2;
LABEL_4:
  if ( *v6 != 61 )
  {
    do
    {
      if ( a3 - 2 == v6 )
        goto LABEL_42;
      v8 = v6[1];
      v7 = ++v6;
    }
    while ( v8 != 61 );
  }
  v9 = 0;
  while ( v9 != 1 )
  {
    v10 = v6[v9 + 1];
    v11 = v19[++v9];
    if ( v10 != v11 )
    {
      v7 = ++v6;
      if ( a3 - 1 == v6 )
        goto LABEL_42;
      goto LABEL_4;
    }
  }
  if ( v7 == a3 )
    goto LABEL_42;
  std::regex_traits<char>::__lookup_collatename<char const*>(a1, a2, v7, &v23);
  v12 = v24;
  if ( (v23 & 1) == 0 )
    v12 = v23 >> 1;
  if ( !v12 )
    goto LABEL_43;
  if ( (v23 & 1) != 0 )
    v13 = v25;
  else
    v13 = &v23 + 1;
  std::regex_traits<char>::__transform_primary<std::__wrap_iter<char *>>(a1, v13, &v13[v12], v20);
  if ( (v20[0] & 1) != 0 )
    v14 = v21;
  else
    v14 = v20[0] >> 1;
  if ( v14 )
  {
    std::__bracket_expression<char,std::regex_traits<char>>::__add_equivalence(a4, v20);
    if ( (v20[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
  v16 = v24;
  if ( (v23 & 1) == 0 )
    v16 = v23 >> 1;
  if ( v16 != 2 )
  {
    if ( v16 == 1 )
    {
      if ( (v23 & 1) != 0 )
        v17 = v25;
      else
        v17 = &v23 + 1;
      std::__bracket_expression<char,std::regex_traits<char>>::__add_char(a4, *v17);
      if ( (v20[0] & 1) == 0 )
        goto LABEL_25;
      goto LABEL_24;
    }
LABEL_43:
    std::__throw_regex_error<(std::regex_constants::error_type)1>();
  }
  if ( (v23 & 1) != 0 )
    v18 = v25;
  else
    v18 = &v23 + 1;
  std::__bracket_expression<char,std::regex_traits<char>>::__add_digraph(a4, *v18, v18[1]);
  if ( (v20[0] & 1) == 0 )
    goto LABEL_25;
LABEL_24:
  ___ZdlPv(v22);
LABEL_25:
  if ( (v23 & 1) != 0 )
    ___ZdlPv(v25);
  return v7 + 2;
}

//----- (000000000098D000) ----------------------------------------------------
_BYTE *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_character_class_escape<char const*>(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3)
{
  _BYTE *v3; // x19
  __int64 v5; // x0
  unsigned int v6; // w9
  __int64 v7; // x21
  char v8; // w3
  __int64 v9; // x2
  char v10; // w4
  int v11; // w5
  __int64 v12; // x1
  __int64 v13; // x0
  unsigned int v14; // w9
  __int64 v15; // x21
  char v16; // w3
  __int64 v17; // x2
  char v18; // w4
  int v19; // w5
  __int64 v20; // x1
  __int64 v21; // x0
  unsigned int v22; // w9
  __int64 v23; // x21
  char v24; // w3
  __int64 v25; // x2
  char v26; // w4
  int v27; // w5
  __int64 v28; // x1
  unsigned int v29; // w9
  unsigned int v30; // w9
  unsigned int v31; // w9

  v3 = a2;
  if ( a2 != a3 )
  {
    switch ( *a2 )
    {
      case 'D':
        v5 = ___Znwm(0xA8u);
        v6 = *(a1 + 24);
        v7 = v5;
        v8 = 1;
        v9 = *(*(a1 + 56) + 8LL);
        v10 = v6 & 1;
        v11 = (v6 >> 3) & 1;
        v12 = a1;
        goto LABEL_7;
      case 'S':
        v13 = ___Znwm(0xA8u);
        v14 = *(a1 + 24);
        v15 = v13;
        v16 = 1;
        v17 = *(*(a1 + 56) + 8LL);
        v18 = v14 & 1;
        v19 = (v14 >> 3) & 1;
        v20 = a1;
        goto LABEL_9;
      case 'W':
        v21 = ___Znwm(0xA8u);
        v22 = *(a1 + 24);
        v23 = v21;
        v24 = 1;
        v25 = *(*(a1 + 56) + 8LL);
        v26 = v22 & 1;
        v27 = (v22 >> 3) & 1;
        v28 = a1;
        goto LABEL_11;
      case 'd':
        v5 = ___Znwm(0xA8u);
        v29 = *(a1 + 24);
        v7 = v5;
        v12 = a1;
        v9 = *(*(a1 + 56) + 8LL);
        v10 = v29 & 1;
        v11 = (v29 >> 3) & 1;
        v8 = 0;
LABEL_7:
        std::__bracket_expression<char,std::regex_traits<char>>::__bracket_expression(v5, v12, v9, v8, v10, v11);
        *(*(a1 + 56) + 8LL) = v7;
        *(a1 + 56) = v7;
        *(v7 + 160) |= 0x40u;
        goto LABEL_12;
      case 's':
        v13 = ___Znwm(0xA8u);
        v30 = *(a1 + 24);
        v15 = v13;
        v20 = a1;
        v17 = *(*(a1 + 56) + 8LL);
        v18 = v30 & 1;
        v19 = (v30 >> 3) & 1;
        v16 = 0;
LABEL_9:
        std::__bracket_expression<char,std::regex_traits<char>>::__bracket_expression(v13, v20, v17, v16, v18, v19);
        *(*(a1 + 56) + 8LL) = v15;
        *(a1 + 56) = v15;
        *(v15 + 160) |= 1u;
        goto LABEL_12;
      case 'w':
        v21 = ___Znwm(0xA8u);
        v31 = *(a1 + 24);
        v23 = v21;
        v28 = a1;
        v25 = *(*(a1 + 56) + 8LL);
        v26 = v31 & 1;
        v27 = (v31 >> 3) & 1;
        v24 = 0;
LABEL_11:
        std::__bracket_expression<char,std::regex_traits<char>>::__bracket_expression(v21, v28, v25, v24, v26, v27);
        *(*(a1 + 56) + 8LL) = v23;
        *(a1 + 56) = v23;
        *(v23 + 160) |= 0x60u;
        std::__bracket_expression<char,std::regex_traits<char>>::__add_char(v23, 0x5Fu);
LABEL_12:
        ++v3;
        break;
      default:
        return v3;
    }
  }
  return v3;
}

//----- (000000000098E368) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_expression<char const*>(
        __int64 a1,
        unsigned __int8 *a2,
        char *a3)
{
  __int64 v3; // x20
  int v4; // w24
  char *v8; // x1
  int v9; // w8
  __int64 (__fastcall **v10)(); // x23
  __int64 v11; // x0
  __int64 v12; // x9
  int v13; // w25
  __int64 v14; // x8
  __int64 (__fastcall ***v15)(); // x0
  __int64 v16; // x8
  __int64 (__fastcall **v17)(); // x9
  char *v18; // x0
  char *v19; // x23
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9

  v3 = *(a1 + 56);
  v4 = *(a1 + 28);
  v8 = std::basic_regex<char,std::regex_traits<char>>::__parse_ORD_CHAR_ERE<char const*>(a1, a2, a3);
  if ( v8 == a2
    && (v8 = std::basic_regex<char,std::regex_traits<char>>::__parse_QUOTED_CHAR_ERE<char const*>(a1, a2, a3), v8 == a2) )
  {
    if ( a2 != a3 && *a2 == 46 )
    {
      v10 = &off_D76FD8;
      goto LABEL_15;
    }
    v8 = std::basic_regex<char,std::regex_traits<char>>::__parse_bracket_expression<char const*>(a1, a2, a3);
    if ( v8 != a2 )
      goto LABEL_24;
  }
  else if ( v8 != a2 )
  {
    goto LABEL_24;
  }
  if ( v8 == a3 )
  {
LABEL_24:
    if ( v8 != a2 )
      return std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_dupl_symbol<char const*>(
               a1,
               v8,
               a3,
               v3,
               v4 + 1,
               *(a1 + 28) + 1);
    return a2;
  }
  v9 = *a2;
  switch ( v9 )
  {
    case '^':
      v10 = &off_D78C50;
      goto LABEL_15;
    case '(':
      if ( (*(a1 + 24) & 2) != 0 )
      {
        v13 = *(a1 + 28);
      }
      else
      {
        v11 = ___Znwm(0x18u);
        v12 = *(a1 + 56);
        v13 = *(a1 + 28) + 1;
        *(a1 + 28) = v13;
        v14 = *(v12 + 8);
        *(v11 + 16) = v13;
        *v11 = &off_D7BBE8;
        *(v11 + 8) = v14;
        *(v12 + 8) = v11;
        *(a1 + 56) = *(*(a1 + 56) + 8LL);
      }
      ++*(a1 + 36);
      v18 = std::basic_regex<char,std::regex_traits<char>>::__parse_extended_reg_exp<char const*>(a1, a2 + 1, a3);
      if ( v18 == a3 || (v19 = v18, *v18 != 41) )
        std::__throw_regex_error<(std::regex_constants::error_type)6>();
      if ( (*(a1 + 24) & 2) == 0 )
      {
        v20 = ___Znwm(0x18u);
        v21 = *(a1 + 56);
        v22 = *(v21 + 8);
        *(v20 + 16) = v13;
        *v20 = &off_D75DD0;
        *(v20 + 8) = v22;
        *(v21 + 8) = v20;
        *(a1 + 56) = *(*(a1 + 56) + 8LL);
      }
      v8 = v19 + 1;
      --*(a1 + 36);
      goto LABEL_24;
    case '$':
      v10 = &off_D7B490;
LABEL_15:
      v15 = ___Znwm(0x10u);
      v16 = *(a1 + 56);
      v8 = (a2 + 1);
      v17 = *(v16 + 8);
      *v15 = v10;
      v15[1] = v17;
      *(v16 + 8) = v15;
      *(a1 + 56) = *(*(a1 + 56) + 8LL);
      return std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_dupl_symbol<char const*>(
               a1,
               v8,
               a3,
               v3,
               v4 + 1,
               *(a1 + 28) + 1);
  }
  return a2;
}
// 9EB8E4: using guessed type __int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_extended_reg_exp<char const*>(_QWORD, _QWORD, _QWORD);
// D75DD0: using guessed type __int64 (__fastcall *off_D75DD0)();
// D76FD8: using guessed type __int64 (__fastcall *off_D76FD8)();
// D78C50: using guessed type __int64 (__fastcall *off_D78C50)();
// D7B490: using guessed type __int64 (__fastcall *off_D7B490)();
// D7BBE8: using guessed type __int64 (__fastcall *off_D7BBE8)();

//----- (000000000099CCB8) ----------------------------------------------------
_BYTE *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_pattern_character<char const*>(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3)
{
  _BYTE *v3; // x19

  v3 = a2;
  if ( a2 != a3 )
  {
    switch ( *a2 )
    {
      case '$':
      case '(':
      case ')':
      case '*':
      case '+':
      case '.':
      case '?':
      case '[':
      case '\\':
      case ']':
      case '^':
      case '{':
      case '|':
      case '}':
        return v3;
      default:
        std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, *a2);
        ++v3;
        break;
    }
  }
  return v3;
}

//----- (000000000099F41C) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_ecma_exp<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  __int64 v3; // x24
  char *v7; // x0
  char *v8; // x21
  __int64 v9; // x23
  int v10; // w25
  char *v11; // x0
  _QWORD *v12; // x0
  __int64 v13; // x8
  __int64 v14; // x9
  _QWORD *v15; // x0
  __int64 v16; // x8
  __int64 v17; // x9
  _QWORD *v18; // x0
  __int64 v19; // x8
  _QWORD *v20; // x0
  __int64 v21; // x8
  __int64 v22; // x27
  char *v23; // x28
  char *v24; // x0
  __int64 v25; // x22
  int v26; // w25
  char *v27; // x0
  _QWORD *v28; // x0
  __int64 v29; // x8
  __int64 v30; // x9

  v3 = *(a1 + 56);
  v7 = a2;
  while ( 1 )
  {
    v8 = v7;
    v7 = std::basic_regex<char,std::regex_traits<char>>::__parse_assertion<char const*>(a1, v7, a3);
    if ( v7 == v8 )
      break;
LABEL_2:
    if ( v7 == v8 )
      goto LABEL_6;
  }
  v9 = *(a1 + 56);
  v10 = *(a1 + 28);
  v11 = std::basic_regex<char,std::regex_traits<char>>::__parse_atom<char const*>(a1, v8, a3);
  if ( v11 != v8 )
  {
    v7 = std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_dupl_symbol<char const*>(
           a1,
           v11,
           a3,
           v9,
           v10 + 1,
           *(a1 + 28) + 1);
    goto LABEL_2;
  }
LABEL_6:
  if ( v8 == a2 )
  {
    v12 = ___Znwm(0x10u);
    v13 = *(a1 + 56);
    v14 = *(v13 + 8);
    *v12 = &off_D7BD40;
    v12[1] = v14;
    *(v13 + 8) = v12;
    *(a1 + 56) = *(*(a1 + 56) + 8LL);
  }
  if ( v8 == a3 )
    return a3;
  while ( 2 )
  {
    if ( *v8 != 124 )
      return v8;
    v22 = *(a1 + 56);
    v23 = v8 + 1;
    v24 = v8 + 1;
    while ( 2 )
    {
      v8 = v24;
      v24 = std::basic_regex<char,std::regex_traits<char>>::__parse_assertion<char const*>(a1, v24, a3);
      if ( v24 != v8 )
      {
LABEL_14:
        if ( v24 == v8 )
          goto LABEL_17;
        continue;
      }
      break;
    }
    v25 = *(a1 + 56);
    v26 = *(a1 + 28);
    v27 = std::basic_regex<char,std::regex_traits<char>>::__parse_atom<char const*>(a1, v8, a3);
    if ( v27 != v8 )
    {
      v24 = std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_dupl_symbol<char const*>(
              a1,
              v27,
              a3,
              v25,
              v26 + 1,
              *(a1 + 28) + 1);
      goto LABEL_14;
    }
LABEL_17:
    if ( v8 == v23 )
    {
      v28 = ___Znwm(0x10u);
      v29 = *(a1 + 56);
      v30 = *(v29 + 8);
      *v28 = &off_D7BD40;
      v28[1] = v30;
      *(v29 + 8) = v28;
      *(a1 + 56) = *(*(a1 + 56) + 8LL);
    }
    v15 = ___Znwm(0x18u);
    v16 = *(v3 + 8);
    v17 = *(v22 + 8);
    *v15 = &off_D7BDE0;
    v15[1] = v16;
    v15[2] = v17;
    *(v3 + 8) = v15;
    *(v22 + 8) = 0;
    v18 = ___Znwm(0x10u);
    v19 = *(*(a1 + 56) + 8LL);
    *v18 = &off_D7BD40;
    v18[1] = v19;
    *(v22 + 8) = v18;
    *(*(a1 + 56) + 8LL) = 0;
    v20 = ___Znwm(0x10u);
    v21 = *(v22 + 8);
    *v20 = off_D79720;
    v20[1] = v21;
    *(*(a1 + 56) + 8LL) = v20;
    *(a1 + 56) = *(v22 + 8);
    if ( v8 != a3 )
      continue;
    return a3;
  }
}
// D79720: using guessed type __int64 (__fastcall *off_D79720[4])();
// D7BD40: using guessed type __int64 (__fastcall *off_D7BD40)();
// D7BDE0: using guessed type __int64 (__fastcall *off_D7BDE0)();

//----- (000000000099F740) ----------------------------------------------------
__int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__push_back_ref(__int64 a1, int a2)
{
  int v2; // w8
  __int64 result; // x0
  __int64 v6; // x8
  std::locale *v7; // x21
  std::locale **v8; // x8
  __int64 v9; // t1
  std::locale *v10; // x0
  __int64 v11; // x8
  __int64 (__fastcall **v12)(); // x9
  std::locale::__imp *v13; // x8
  __int128 v14; // q0

  v2 = *(a1 + 24);
  if ( (v2 & 1) != 0 )
  {
    v10 = ___Znwm(0x30u);
    v11 = *(a1 + 56);
    v7 = v10;
    v12 = off_D7F468;
LABEL_6:
    v13 = *(v11 + 8);
    v10->__locale_ = v12;
    v10[1].__locale_ = v13;
    result = ___ZNSt6__ndk16localeC1ERKS0_(v10 + 2, a1);
    v14 = *(a1 + 8);
    LODWORD(v7[5].__locale_) = a2;
    *&v7[3].__locale_ = v14;
    v8 = (*(a1 + 56) + 8LL);
    goto LABEL_7;
  }
  if ( (v2 & 8) != 0 )
  {
    v10 = ___Znwm(0x30u);
    v11 = *(a1 + 56);
    v12 = off_D76000;
    v7 = v10;
    goto LABEL_6;
  }
  result = ___Znwm(0x18u);
  v6 = *(a1 + 56);
  v7 = result;
  v9 = *(v6 + 8);
  v8 = (v6 + 8);
  *(result + 16) = a2;
  *result = &off_D7EE38;
  *(result + 8) = v9;
LABEL_7:
  *v8 = v7;
  *(a1 + 56) = *(*(a1 + 56) + 8LL);
  return result;
}
// D76000: using guessed type __int64 (__fastcall *off_D76000[4])();
// D7EE38: using guessed type __int64 (__fastcall *off_D7EE38)();
// D7F468: using guessed type __int64 (__fastcall *off_D7F468[4])();

//----- (00000000009A153C) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_one_char_or_coll_elem_RE<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  unsigned int v5; // w1
  char *v6; // x21
  unsigned int v7; // w9
  _QWORD *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9

  if ( a2 == a3 )
    return std::basic_regex<char,std::regex_traits<char>>::__parse_bracket_expression<char const*>(a1, a2, a3);
  v6 = a2 + 1;
  v5 = *a2;
  if ( (a2 + 1 != a3 || v5 != 36) && (v5 - 46 > 0x2E || ((1LL << (v5 - 46)) & 0x600000000001LL) == 0) )
  {
    std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, v5);
    return v6;
  }
  if ( v5 != 92 || v6 == a3 || (v7 = *v6 - 36, v7 > 0x3A) || ((1LL << v7) & 0x580000000000441LL) == 0 )
  {
    if ( *a2 == 46 )
    {
      v8 = ___Znwm(0x10u);
      v9 = *(a1 + 56);
      v6 = a2 + 1;
      v10 = *(v9 + 8);
      *v8 = &off_D76FD8;
      v8[1] = v10;
      *(v9 + 8) = v8;
      *(a1 + 56) = *(*(a1 + 56) + 8LL);
      return v6;
    }
    return std::basic_regex<char,std::regex_traits<char>>::__parse_bracket_expression<char const*>(a1, a2, a3);
  }
  std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, *v6);
  return a2 + 2;
}
// D76FD8: using guessed type __int64 (__fastcall *off_D76FD8)();

//----- (00000000009AAD1C) ----------------------------------------------------
unsigned __int8 *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_character_escape<char const*>(
        __int64 a1,
        char *a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  unsigned __int8 *v4; // x19
  __int64 v5; // x1
  _WORD *v6; // x8
  _WORD *v7; // x8
  int v8; // w8
  int v9; // w9
  unsigned int v10; // w1
  _BYTE *v11; // x8
  _WORD *v12; // x8
  int v13; // w8
  _WORD *v14; // x8
  _WORD *v15; // x8
  _BYTE *v16; // x8
  int v17; // w8
  int v18; // w8
  int v19; // w8
  int v20; // w8
  int v21; // w9
  int v22; // w9
  unsigned int v23; // w1
  int v24; // w9
  _BYTE *v25; // x8
  _WORD *v27; // x8

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = *a2;
    switch ( v5 )
    {
      case '0':
        if ( !a4 )
        {
          LODWORD(v5) = 0;
          goto LABEL_72;
        }
        if ( (*a4 & 1) != 0 )
        {
          v27 = *(a4 + 16);
          *(a4 + 8) = 1;
          *v27 = 0;
        }
        else
        {
          *a4 = 2;
          *(a4 + 1) = 0;
        }
        return ++v4;
      case 'c':
        if ( v4 + 1 == a3 )
          goto LABEL_90;
        v8 = v4[1];
        if ( ((v8 & 0xDF) - 65) > 0x19u )
          goto LABEL_90;
        v9 = v8 + 31;
        if ( v8 >= 0 )
          v9 = v4[1];
        v10 = v8 - (v9 & 0xFFFFFFE0);
        if ( a4 )
        {
          if ( (*a4 & 1) != 0 )
          {
            v11 = *(a4 + 16);
            *(a4 + 8) = 1;
          }
          else
          {
            *a4 = 2;
            v11 = (a4 + 1);
          }
          *v11 = v10;
          v11[1] = 0;
          v4 += 2;
        }
        else
        {
          std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, v10);
          v4 += 2;
        }
        return v4;
      case 'f':
        if ( !a4 )
        {
          LODWORD(v5) = 12;
          goto LABEL_72;
        }
        if ( (*a4 & 1) != 0 )
        {
          v6 = *(a4 + 16);
          *(a4 + 8) = 1;
        }
        else
        {
          *a4 = 2;
          v6 = (a4 + 1);
        }
        *v6 = 12;
        return ++v4;
      case 'n':
        if ( !a4 )
        {
          LODWORD(v5) = 10;
          goto LABEL_72;
        }
        if ( (*a4 & 1) != 0 )
        {
          v12 = *(a4 + 16);
          *(a4 + 8) = 1;
        }
        else
        {
          *a4 = 2;
          v12 = (a4 + 1);
        }
        *v12 = 10;
        return ++v4;
      case 'r':
        if ( !a4 )
        {
          LODWORD(v5) = 13;
          goto LABEL_72;
        }
        if ( (*a4 & 1) != 0 )
        {
          v14 = *(a4 + 16);
          *(a4 + 8) = 1;
        }
        else
        {
          *a4 = 2;
          v14 = (a4 + 1);
        }
        *v14 = 13;
        return ++v4;
      case 't':
        if ( !a4 )
        {
          LODWORD(v5) = 9;
          goto LABEL_72;
        }
        if ( (*a4 & 1) != 0 )
        {
          v7 = *(a4 + 16);
          *(a4 + 8) = 1;
        }
        else
        {
          *a4 = 2;
          v7 = (a4 + 1);
        }
        *v7 = 9;
        return ++v4;
      case 'u':
        if ( v4 + 1 == a3 )
          goto LABEL_90;
        v13 = v4[1];
        if ( (v13 & 0xF8) == 0x30 || (v13 & 0xFE) == 0x38 )
        {
          if ( v13 == 47 )
            goto LABEL_90;
        }
        else if ( ((v13 | 0x20) - 97) >= 6u )
        {
          goto LABEL_90;
        }
        v4 += 2;
        if ( v4 == a3 )
          goto LABEL_90;
        v17 = *v4;
        if ( (v17 & 0xF8) == 0x30 || (v17 & 0xFE) == 0x38 )
        {
          if ( v17 == 47 )
            goto LABEL_90;
        }
        else if ( ((v17 | 0x20) - 97) >= 6u )
        {
          goto LABEL_90;
        }
LABEL_46:
        if ( v4 + 1 == a3 )
          goto LABEL_90;
        v18 = v4[1];
        if ( (v18 & 0xF8) == 0x30 || (v18 & 0xFE) == 0x38 )
        {
          v20 = v18 - 48;
          if ( v20 == -1 )
            goto LABEL_90;
        }
        else
        {
          v19 = v18 | 0x20;
          if ( (v19 - 97) > 5u )
            goto LABEL_90;
          v20 = v19 - 87;
        }
        if ( v4 + 2 == a3 )
LABEL_90:
          std::__throw_regex_error<(std::regex_constants::error_type)3>();
        v21 = v4[2];
        if ( (v21 & 0xF8) == 0x30 || (v21 & 0xFE) == 0x38 )
        {
          v24 = v21 - 48;
          if ( v24 == -1 )
            goto LABEL_90;
          v23 = v24 + 16 * v20;
          if ( !a4 )
            goto LABEL_62;
        }
        else
        {
          v22 = v21 | 0x20;
          if ( (v22 - 97) > 5u )
            goto LABEL_90;
          v23 = v22 - 87 + 16 * v20;
          if ( !a4 )
          {
LABEL_62:
            std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, v23);
            v4 += 3;
            return v4;
          }
        }
        if ( (*a4 & 1) != 0 )
        {
          v25 = *(a4 + 16);
          *(a4 + 8) = 1;
        }
        else
        {
          *a4 = 2;
          v25 = (a4 + 1);
        }
        *v25 = v23;
        v25[1] = 0;
        v4 += 3;
        break;
      case 'v':
        if ( a4 )
        {
          if ( (*a4 & 1) != 0 )
          {
            v15 = *(a4 + 16);
            *(a4 + 8) = 1;
          }
          else
          {
            *a4 = 2;
            v15 = (a4 + 1);
          }
          *v15 = 11;
        }
        else
        {
          LODWORD(v5) = 11;
LABEL_72:
          std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, v5);
        }
        return ++v4;
      case 'x':
        goto LABEL_46;
      default:
        if ( v5 == 95 || (v5 & 0x80000000) == 0 && (*(*(*(a1 + 8) + 16LL) + 8 * v5) & 0x60LL) != 0 )
          goto LABEL_90;
        if ( !a4 )
          goto LABEL_72;
        if ( (*a4 & 1) != 0 )
        {
          v16 = *(a4 + 16);
          *(a4 + 8) = 1;
        }
        else
        {
          *a4 = 2;
          v16 = (a4 + 1);
        }
        *v16 = v5;
        v16[1] = 0;
        return ++v4;
    }
  }
  return v4;
}

//----- (00000000009AFCB0) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(__int64 a1, char *a2, char *a3)
{
  _QWORD *v6; // x22
  _QWORD *v7; // x23
  _QWORD *v8; // x0
  std::__shared_weak_count *v9; // x22
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  unsigned int v12; // w8

  v6 = ___Znwm(8u);
  *v6 = off_D78170;
  v7 = ___Znwm(0x10u);
  *v7 = &off_D7BD40;
  v7[1] = v6;
  v8 = ___Znwm(0x20u);
  *v8 = &off_D7E3E0;
  v8[1] = 0;
  v8[2] = 0;
  v8[3] = v7;
  v9 = *(a1 + 48);
  *(a1 + 40) = v7;
  *(a1 + 48) = v8;
  if ( v9 )
  {
    v10 = (v9 + 8);
    do
      v11 = __ldaxr(v10);
    while ( __stlxr(v11 - 1, v10) );
    if ( !v11 )
    {
      (*(*v9 + 16LL))(v9);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
    }
  }
  v12 = *(a1 + 24) & 0x1F0;
  *(a1 + 56) = *(a1 + 40);
  if ( v12 <= 0x3F )
  {
    switch ( v12 )
    {
      case 0u:
        return std::basic_regex<char,std::regex_traits<char>>::__parse_ecma_exp<char const*>(a1, a2, a3);
      case 0x10u:
        return std::basic_regex<char,std::regex_traits<char>>::__parse_basic_reg_exp<char const*>(a1, a2, a3);
      case 0x20u:
        return std::basic_regex<char,std::regex_traits<char>>::__parse_extended_reg_exp<char const*>(a1, a2, a3);
    }
    goto LABEL_18;
  }
  if ( v12 == 64 )
    return std::basic_regex<char,std::regex_traits<char>>::__parse_extended_reg_exp<char const*>(a1, a2, a3);
  if ( v12 == 128 )
    return std::basic_regex<char,std::regex_traits<char>>::__parse_grep<char const*>(a1, a2, a3);
  if ( v12 != 256 )
LABEL_18:
    std::__throw_regex_error<(std::regex_constants::error_type)14>();
  return std::basic_regex<char,std::regex_traits<char>>::__parse_egrep<char const*>(a1, a2, a3);
}
// D78170: using guessed type __int64 (__fastcall *off_D78170[4])();
// D7BD40: using guessed type __int64 (__fastcall *off_D7BD40)();
// D7E3E0: using guessed type _UNKNOWN *off_D7E3E0;

//----- (00000000009B8E8C) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_nondupl_RE<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  char *v6; // x0
  char *v7; // x22
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x9
  int v11; // w23
  __int64 v12; // x8
  int v13; // w8
  unsigned __int8 *v15; // x21
  __int64 v16; // x22
  int v17; // w24
  unsigned __int8 *v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x9

  v6 = std::basic_regex<char,std::regex_traits<char>>::__parse_one_char_or_coll_elem_RE<char const*>(a1, a2, a3);
  v7 = v6;
  if ( v6 != a2 || v6 == a3 )
    return v7;
  if ( a2 + 1 == a3 || *a2 != 92 )
    return a2;
  if ( a2[1] == 40 )
    v8 = (a2 + 2);
  else
    v8 = a2;
  if ( v8 == a2 )
  {
    if ( *a2 == 92 )
    {
      v13 = a2[1];
      if ( (v13 - 49) <= 8 && ((v13 & 0xF8) == 48 || (v13 & 0xFE) == 56) )
      {
        std::basic_regex<char,std::regex_traits<char>>::__push_back_ref(a1, v13 - 48);
        return a2 + 2;
      }
    }
    return a2;
  }
  if ( (*(a1 + 24) & 2) != 0 )
  {
    v11 = *(a1 + 28);
    goto LABEL_19;
  }
  v9 = ___Znwm(0x18u);
  v10 = *(a1 + 56);
  v11 = *(a1 + 28) + 1;
  *(a1 + 28) = v11;
  v12 = *(v10 + 8);
  *(v9 + 16) = v11;
  *v9 = &off_D7BBE8;
  *(v9 + 8) = v12;
  *(v10 + 8) = v9;
  *(a1 + 56) = *(*(a1 + 56) + 8LL);
  if ( v8 == a3 )
    goto LABEL_31;
  while ( 1 )
  {
    v15 = v8;
    v16 = *(a1 + 56);
    v17 = *(a1 + 28);
    v18 = std::basic_regex<char,std::regex_traits<char>>::__parse_nondupl_RE<char const*>(a1, v15, a3);
    if ( v18 == v15 )
      break;
    v8 = std::basic_regex<char,std::regex_traits<char>>::__parse_RE_dupl_symbol<char const*>(
           a1,
           v18,
           a3,
           v16,
           v17 + 1,
           *(a1 + 28) + 1);
    if ( v8 == v15 )
      break;
LABEL_19:
    if ( v8 == a3 )
      goto LABEL_31;
  }
  if ( v15 == a3 || v15 + 1 == a3 || *v15 != 92 || (v15[1] != 41 ? (v7 = v15) : (v7 = (v15 + 2)), v7 == v15) )
LABEL_31:
    std::__throw_regex_error<(std::regex_constants::error_type)6>();
  if ( (*(a1 + 24) & 2) == 0 )
  {
    v19 = ___Znwm(0x18u);
    v20 = *(a1 + 56);
    v21 = *(v20 + 8);
    *(v19 + 16) = v11;
    *v19 = &off_D75DD0;
    *(v19 + 8) = v21;
    *(v20 + 8) = v19;
    *(a1 + 56) = *(*(a1 + 56) + 8LL);
  }
  return v7;
}
// D75DD0: using guessed type __int64 (__fastcall *off_D75DD0)();
// D7BBE8: using guessed type __int64 (__fastcall *off_D7BBE8)();

//----- (00000000009C0994) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_collating_symbol<char const*>(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned __int8 *a4)
{
  char *v5; // x11
  char *v6; // x20
  int v7; // w12
  __int64 v8; // x12
  int v9; // w14
  int v10; // w15
  char v11; // w8
  __int64 v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x9
  _BYTE v17[4]; // [xsp+Ch] [xbp-44h]
  __int128 v18; // [xsp+10h] [xbp-40h] BYREF
  __int64 v19; // [xsp+20h] [xbp-30h]
  __int64 v20; // [xsp+28h] [xbp-28h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v17[1] = 93;
  if ( &a3[-a2] < 2 || a3 - 1 == a2 )
LABEL_22:
    std::__throw_regex_error<(std::regex_constants::error_type)5>();
  v5 = a2;
  v6 = a2;
LABEL_4:
  if ( *v5 != 46 )
  {
    do
    {
      if ( a3 - 2 == v5 )
        goto LABEL_22;
      v7 = v5[1];
      v6 = ++v5;
    }
    while ( v7 != 46 );
  }
  v8 = 0;
  while ( v8 != 1 )
  {
    v9 = v5[v8 + 1];
    v10 = v17[++v8];
    if ( v9 != v10 )
    {
      v6 = ++v5;
      if ( a3 - 1 == v5 )
        goto LABEL_22;
      goto LABEL_4;
    }
  }
  if ( v6 == a3 )
    goto LABEL_22;
  std::regex_traits<char>::__lookup_collatename<char const*>(a1, a2, v6, &v18);
  if ( (*a4 & 1) != 0 )
  {
    **(a4 + 2) = 0;
    v11 = *a4;
    *(a4 + 1) = 0;
    if ( (v11 & 1) != 0 )
    {
      ___ZdlPv(*(a4 + 2));
      *a4 = 0;
    }
  }
  else
  {
    *a4 = 0;
  }
  v12 = v19;
  *a4 = v18;
  v13 = *a4;
  v14 = *(a4 + 1);
  *(a4 + 2) = v12;
  if ( (v13 & 1) != 0 )
    v15 = v14;
  else
    v15 = v13 >> 1;
  if ( v15 - 1 >= 2 )
    std::__throw_regex_error<(std::regex_constants::error_type)1>();
  return v6 + 2;
}

//----- (00000000009CA708) ----------------------------------------------------
__int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int v5; // w8
  __int128 *v6; // x20
  char v12; // w8
  __int64 v13; // x24
  int v14; // w23
  __int64 result; // x0
  __int128 *v16; // x8
  bool v17; // zf
  char v18; // w9
  __int64 v19; // x8
  __int64 v20; // x9

  v5 = *(a1 + 28);
  *(a4 + 24) = a3;
  v6 = (a4 + 24);
  *(a4 + 32) = a3;
  *(a4 + 40) = 0;
  std::vector<std::sub_match<char const*>>::assign(a4, (v5 + 1), (a4 + 24));
  *(a4 + 48) = a2;
  *(a4 + 56) = a2;
  *(a4 + 64) = 0;
  v12 = *(a4 + 40);
  *(a4 + 72) = *v6;
  *(a4 + 88) = v12;
  if ( (a5 & 0x800) == 0 )
    *(a4 + 104) = a2;
  *(a4 + 96) = 1;
  if ( (*(a1 + 24) & 0x1F0) != 0 )
  {
    if ( *(a1 + 28) )
    {
      if ( (std::basic_regex<char,std::regex_traits<char>>::__match_at_start_posix_subs<std::allocator<std::sub_match<char const*>>>(
              a1,
              a2,
              a3,
              a4,
              a5,
              (a5 & 0x800) == 0)
          & 1) == 0 )
        goto LABEL_6;
LABEL_22:
      v16 = *a4;
      result = 1;
      if ( *(a4 + 8) == *a4 )
        v16 = v6;
      v17 = *(a4 + 48) == *v16;
      *(a4 + 56) = *v16;
      v18 = !v17;
      *(a4 + 64) = v18;
      v19 = *(v16 + 1);
      v20 = *(a4 + 80);
      *(a4 + 72) = v19;
      *(a4 + 88) = v19 != v20;
      return result;
    }
    if ( (std::basic_regex<char,std::regex_traits<char>>::__match_at_start_posix_nosubs<std::allocator<std::sub_match<char const*>>>(
            a1,
            a2,
            a3,
            a4,
            a5,
            (a5 & 0x800) == 0)
        & 1) != 0 )
      goto LABEL_22;
  }
  else if ( (std::basic_regex<char,std::regex_traits<char>>::__match_at_start_ecma<std::allocator<std::sub_match<char const*>>>(
               a1,
               a2,
               a3,
               a4,
               a5,
               (a5 & 0x800) == 0)
           & 1) != 0 )
  {
    goto LABEL_22;
  }
LABEL_6:
  if ( a2 != a3 && (a5 & 0x40) == 0 )
  {
    v13 = a2 + 1;
    if ( v13 != a3 )
    {
      v14 = a5 | 0x80;
      do
      {
        std::vector<std::sub_match<char const*>>::assign(a4, 0xAAAAAAAAAAAAAAABLL * ((*(a4 + 8) - *a4) >> 3), v6);
        if ( (*(a1 + 24) & 0x1F0) != 0 )
        {
          if ( *(a1 + 28) )
          {
            if ( (std::basic_regex<char,std::regex_traits<char>>::__match_at_start_posix_subs<std::allocator<std::sub_match<char const*>>>(
                    a1,
                    v13,
                    a3,
                    a4,
                    v14,
                    0)
                & 1) != 0 )
              goto LABEL_22;
          }
          else if ( (std::basic_regex<char,std::regex_traits<char>>::__match_at_start_posix_nosubs<std::allocator<std::sub_match<char const*>>>(
                       a1,
                       v13,
                       a3,
                       a4,
                       v14,
                       0)
                   & 1) != 0 )
          {
            goto LABEL_22;
          }
        }
        else if ( (std::basic_regex<char,std::regex_traits<char>>::__match_at_start_ecma<std::allocator<std::sub_match<char const*>>>(
                     a1,
                     v13,
                     a3,
                     a4,
                     v14,
                     0)
                 & 1) != 0 )
        {
          goto LABEL_22;
        }
        std::vector<std::sub_match<char const*>>::assign(a4, 0xAAAAAAAAAAAAAAABLL * ((*(a4 + 8) - *a4) >> 3), v6);
        ++v13;
      }
      while ( a3 != v13 );
    }
  }
  *(a4 + 8) = *a4;
  return 0;
}

//----- (00000000009DCB2C) ----------------------------------------------------
unsigned __int8 *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_ORD_CHAR_ERE<char const*>(
        __int64 a1,
        unsigned __int8 *a2,
        char *a3)
{
  unsigned __int8 *v3; // x19
  int v4; // w8
  unsigned int v5; // w1

  v3 = a2;
  if ( a2 != a3 )
  {
    v4 = *a2 - 36;
    v5 = *a2;
    switch ( v4 )
    {
      case 0:
      case 4:
      case 6:
      case 7:
      case 10:
      case 27:
      case 55:
      case 56:
      case 58:
      case 87:
      case 88:
        return v3;
      case 5:
        if ( !*(a1 + 36) )
          goto LABEL_5;
        break;
      default:
LABEL_5:
        std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, v5);
        ++v3;
        break;
    }
  }
  return v3;
}

//----- (00000000009EB8E4) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_extended_reg_exp<char const*>(
        __int64 a1,
        unsigned __int8 *a2,
        char *a3)
{
  __int64 v3; // x23
  char *v4; // x19
  unsigned __int8 *v7; // x0
  unsigned __int8 *v8; // x21
  __int64 v9; // x27
  unsigned __int8 *v10; // x22
  unsigned __int8 *v11; // x0
  _QWORD *v12; // x0
  __int64 v13; // x8
  __int64 v14; // x9
  _QWORD *v15; // x0
  __int64 v16; // x8
  _QWORD *v17; // x0
  __int64 v18; // x8

  v3 = *(a1 + 56);
  v4 = a3;
  v7 = std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_expression<char const*>(a1, a2, a3);
  if ( v7 == a2 )
    goto LABEL_13;
  do
  {
    v8 = v7;
    v7 = std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_expression<char const*>(a1, v7, v4);
  }
  while ( v7 != v8 );
  if ( v8 == a2 )
LABEL_13:
    std::__throw_regex_error<(std::regex_constants::error_type)15>();
  if ( v8 != v4 )
  {
    while ( *v8 == 124 )
    {
      v9 = *(a1 + 56);
      v10 = v8 + 1;
      v11 = std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_expression<char const*>(a1, v8 + 1, v4);
      if ( v11 == v8 + 1 )
        goto LABEL_13;
      do
      {
        v8 = v11;
        v11 = std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_expression<char const*>(a1, v11, v4);
      }
      while ( v11 != v8 );
      if ( v8 == v10 )
        goto LABEL_13;
      v12 = ___Znwm(0x18u);
      v13 = *(v3 + 8);
      v14 = *(v9 + 8);
      *v12 = &off_D7BDE0;
      v12[1] = v13;
      v12[2] = v14;
      *(v3 + 8) = v12;
      *(v9 + 8) = 0;
      v15 = ___Znwm(0x10u);
      v16 = *(*(a1 + 56) + 8LL);
      *v15 = &off_D7BD40;
      v15[1] = v16;
      *(v9 + 8) = v15;
      *(*(a1 + 56) + 8LL) = 0;
      v17 = ___Znwm(0x10u);
      v18 = *(v9 + 8);
      *v17 = off_D79720;
      v17[1] = v18;
      *(*(a1 + 56) + 8LL) = v17;
      *(a1 + 56) = *(v9 + 8);
      if ( v8 == v4 )
        return v4;
    }
    return v8;
  }
  return v4;
}
// D79720: using guessed type __int64 (__fastcall *off_D79720[4])();
// D7BD40: using guessed type __int64 (__fastcall *off_D7BD40)();
// D7BDE0: using guessed type __int64 (__fastcall *off_D7BDE0)();

//----- (00000000009EBB5C) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_awk_escape<char const*>(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned int v6; // w1
  _BYTE *v7; // x8
  char *v8; // x20
  unsigned int v9; // w1
  int v10; // w8
  int v11; // w8
  __int16 *v12; // x8
  _BYTE *v13; // x8
  __int16 v14; // w9

  if ( a2 == a3 )
LABEL_68:
    std::__throw_regex_error<(std::regex_constants::error_type)3>();
  v4 = *a2;
  v6 = *a2;
  switch ( v4 )
  {
    case '"':
    case '/':
    case '\\':
      if ( !a4 )
        goto LABEL_47;
      if ( (*a4 & 1) != 0 )
      {
        v7 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v7 = (a4 + 1);
      }
      *v7 = v6;
      v7[1] = 0;
      return a2 + 1;
    case 'a':
      if ( !a4 )
      {
        v6 = 7;
        goto LABEL_47;
      }
      if ( (*a4 & 1) != 0 )
      {
        v12 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v12 = (a4 + 1);
      }
      v14 = 7;
      goto LABEL_64;
    case 'b':
      if ( !a4 )
      {
        v6 = 8;
        goto LABEL_47;
      }
      if ( (*a4 & 1) != 0 )
      {
        v12 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v12 = (a4 + 1);
      }
      v14 = 8;
      goto LABEL_64;
    case 'f':
      if ( !a4 )
      {
        v6 = 12;
        goto LABEL_47;
      }
      if ( (*a4 & 1) != 0 )
      {
        v12 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v12 = (a4 + 1);
      }
      v14 = 12;
      goto LABEL_64;
    case 'n':
      if ( !a4 )
      {
        v6 = 10;
        goto LABEL_47;
      }
      if ( (*a4 & 1) != 0 )
      {
        v12 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v12 = (a4 + 1);
      }
      v14 = 10;
      goto LABEL_64;
    case 'r':
      if ( !a4 )
      {
        v6 = 13;
        goto LABEL_47;
      }
      if ( (*a4 & 1) != 0 )
      {
        v12 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v12 = (a4 + 1);
      }
      v14 = 13;
      goto LABEL_64;
    case 't':
      if ( !a4 )
      {
        v6 = 9;
        goto LABEL_47;
      }
      if ( (*a4 & 1) != 0 )
      {
        v12 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v12 = (a4 + 1);
      }
      v14 = 9;
      goto LABEL_64;
    case 'v':
      if ( a4 )
      {
        if ( (*a4 & 1) != 0 )
        {
          v12 = *(a4 + 16);
          *(a4 + 8) = 1;
        }
        else
        {
          *a4 = 2;
          v12 = (a4 + 1);
        }
        v14 = 11;
LABEL_64:
        *v12 = v14;
        return a2 + 1;
      }
      else
      {
        v6 = 11;
LABEL_47:
        std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, v6);
        return a2 + 1;
      }
    default:
      if ( (v6 & 0xF8) != 0x30 )
        goto LABEL_68;
      v8 = a2 + 1;
      v9 = v4 - 48;
      if ( a2 + 1 == a3 )
      {
        v8 = a3;
        goto LABEL_37;
      }
      v10 = *v8;
      if ( (v10 & 0xFFFFFFF8) != 0x30 )
        goto LABEL_37;
      v8 = a2 + 2;
      v9 = v10 + 8 * v9 - 48;
      if ( a2 + 2 == a3 )
      {
        v8 = a3;
        if ( a4 )
          goto LABEL_38;
        goto LABEL_67;
      }
      v11 = *v8;
      if ( (v11 & 0xFFFFFFF8) != 0x30 )
      {
LABEL_37:
        if ( a4 )
          goto LABEL_38;
LABEL_67:
        std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, v9);
        return v8;
      }
      v8 = a2 + 3;
      v9 = v11 + 8 * v9 - 48;
      if ( !a4 )
        goto LABEL_67;
LABEL_38:
      if ( (*a4 & 1) != 0 )
      {
        v13 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v13 = (a4 + 1);
      }
      *v13 = v9;
      v13[1] = 0;
      return v8;
  }
}

//----- (00000000009F83F8) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_expression_term<char const*>(
        __int64 a1,
        char *a2,
        char *a3,
        size_t **a4)
{
  char *v4; // x20
  int v5; // w10
  char *v6; // x19
  unsigned int v9; // w8
  __int64 v10; // x9
  int v11; // w8
  int v12; // w21
  __int64 v13; // x1
  char *v14; // x11
  char *v15; // x23
  int v16; // w12
  __int64 v17; // x12
  int v18; // w14
  int v19; // w15
  char *v20; // x0
  int v21; // w26
  char *v22; // x23
  int v23; // w9
  char *v24; // x1
  char *v25; // x0
  char *v26; // x8
  __int16 v27; // w0
  int v28; // w9
  char v29; // w8
  __int64 v30; // x9
  unsigned __int64 v31; // x10
  unsigned int v32; // w1
  char *v33; // x8
  _BYTE *v34; // x8
  unsigned __int64 v35; // x10
  char *v37; // x0
  int v38; // w8
  char *v39; // x1
  __int128 v40; // q0
  void *v41; // x8
  __int128 v42; // q1
  _BYTE v43[4]; // [xsp+Ch] [xbp-B4h]
  __int128 v44; // [xsp+10h] [xbp-B0h] BYREF
  void *v45; // [xsp+20h] [xbp-A0h]
  __int128 v46; // [xsp+30h] [xbp-90h] BYREF
  void *v47; // [xsp+40h] [xbp-80h]
  __int128 v48; // [xsp+48h] [xbp-78h] BYREF
  void *v49; // [xsp+58h] [xbp-68h]
  __int128 v50; // [xsp+60h] [xbp-60h] BYREF
  void *v51; // [xsp+70h] [xbp-50h]
  __int64 v52; // [xsp+78h] [xbp-48h]

  v4 = a2;
  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 == a3 )
    return v4;
  v5 = *a2;
  if ( v5 == 93 )
    return v4;
  v6 = a4;
  v9 = 0;
  v10 = 0;
  v51 = 0;
  v50 = 0u;
  if ( a2 + 1 == a3 || v5 != 91 )
    goto LABEL_23;
  v11 = a2[1];
  if ( v11 == 46 )
  {
    v20 = std::basic_regex<char,std::regex_traits<char>>::__parse_collating_symbol<char const*>(a1, (a2 + 2), a3, &v50);
    v9 = v50;
    v10 = *(&v50 + 1);
    v4 = v20;
    goto LABEL_23;
  }
  if ( v11 != 58 )
  {
    if ( v11 == 61 )
    {
      v6 = std::basic_regex<char,std::regex_traits<char>>::__parse_equivalence_class<char const*>(a1, (a2 + 2), a3, a4);
      v12 = 0;
      if ( (v50 & 1) == 0 )
        goto LABEL_62;
LABEL_61:
      ___ZdlPv(v51);
      goto LABEL_62;
    }
    v10 = 0;
    v9 = 0;
LABEL_23:
    v21 = *(a1 + 24);
    if ( (v9 & 1) == 0 )
      v10 = v9 >> 1;
    if ( v10 )
    {
      v22 = v4;
      if ( v4 == a3 )
      {
LABEL_44:
        v29 = v50;
        v30 = *(&v50 + 1);
        v31 = v50 >> 1;
        if ( (v50 & 1) != 0 )
          v31 = *(&v50 + 1);
        if ( v31 )
        {
          if ( (v50 & 1) == 0 )
            goto LABEL_48;
          goto LABEL_57;
        }
        goto LABEL_60;
      }
    }
    else
    {
      v23 = *v4;
      if ( (v21 & 0x1B0) != 0 || v23 != 92 )
      {
        if ( (v9 & 1) != 0 )
        {
          v26 = v51;
          *(&v50 + 1) = 1;
        }
        else
        {
          v26 = &v50 + 1;
          LOBYTE(v50) = 2;
        }
        v22 = v4 + 1;
        *v26 = v23;
        v26[1] = 0;
        if ( v4 + 1 == a3 )
          goto LABEL_44;
      }
      else
      {
        v24 = v4 + 1;
        if ( (v21 & 0x1F0) != 0 )
          v25 = std::basic_regex<char,std::regex_traits<char>>::__parse_awk_escape<char const*>(a1, v24, a3, &v50);
        else
          v25 = std::basic_regex<char,std::regex_traits<char>>::__parse_class_escape<char const*>(a1, v24, a3, &v50, v6);
        v22 = v25;
        if ( v25 == a3 )
          goto LABEL_44;
      }
    }
    v28 = *v22;
    if ( v28 == 93 )
      goto LABEL_44;
    v34 = v22 + 1;
    if ( v22 + 1 == a3 || v28 != 45 || *v34 == 93 )
    {
      v29 = v50;
      v30 = *(&v50 + 1);
      v35 = v50 >> 1;
      if ( (v50 & 1) != 0 )
        v35 = *(&v50 + 1);
      if ( v35 )
      {
        if ( (v50 & 1) == 0 )
        {
LABEL_48:
          v32 = BYTE1(v50);
          if ( (v29 & 0xFE) != 2 )
          {
            v33 = &v50 + 1;
LABEL_59:
            std::__bracket_expression<char,std::regex_traits<char>>::__add_digraph(v6, v32, v33[1]);
            goto LABEL_60;
          }
LABEL_58:
          std::__bracket_expression<char,std::regex_traits<char>>::__add_char(v6, v32);
          goto LABEL_60;
        }
LABEL_57:
        v33 = v51;
        v32 = *v51;
        if ( v30 != 1 )
          goto LABEL_59;
        goto LABEL_58;
      }
LABEL_60:
      v12 = 1;
      v4 = v22;
      if ( (v50 & 1) == 0 )
        goto LABEL_62;
      goto LABEL_61;
    }
    v4 = v22 + 2;
    v49 = 0;
    v48 = 0u;
    if ( v22 + 2 != a3 && *v34 == 91 && *v4 == 46 )
    {
      v37 = std::basic_regex<char,std::regex_traits<char>>::__parse_collating_symbol<char const*>(
              a1,
              (v22 + 3),
              a3,
              &v48);
    }
    else
    {
      v38 = *v34;
      if ( (v21 & 0x1B0) != 0 || v38 != 92 )
      {
        *(&v48 + 1) = v38;
        LOBYTE(v48) = 2;
        goto LABEL_76;
      }
      v39 = v22 + 2;
      if ( (v21 & 0x1F0) != 0 )
        v37 = std::basic_regex<char,std::regex_traits<char>>::__parse_awk_escape<char const*>(a1, v39, a3, &v48);
      else
        v37 = std::basic_regex<char,std::regex_traits<char>>::__parse_class_escape<char const*>(a1, v39, a3, &v48, v6);
    }
    v4 = v37;
LABEL_76:
    v40 = v50;
    v41 = v51;
    v42 = v48;
    v50 = 0u;
    v51 = 0;
    v48 = 0u;
    v46 = v40;
    v47 = v41;
    v44 = v42;
    v45 = v49;
    v49 = 0;
    std::__bracket_expression<char,std::regex_traits<char>>::__add_range(v6, &v46, &v44);
    if ( (v44 & 1) != 0 )
    {
      ___ZdlPv(v45);
      if ( (v46 & 1) == 0 )
      {
LABEL_78:
        if ( (v48 & 1) == 0 )
          goto LABEL_80;
        goto LABEL_79;
      }
    }
    else if ( (v46 & 1) == 0 )
    {
      goto LABEL_78;
    }
    ___ZdlPv(v47);
    if ( (v48 & 1) == 0 )
    {
LABEL_80:
      v12 = 1;
      if ( (v50 & 1) == 0 )
        goto LABEL_62;
      goto LABEL_61;
    }
LABEL_79:
    ___ZdlPv(v49);
    goto LABEL_80;
  }
  v13 = (a2 + 2);
  v43[1] = 93;
  if ( a3 - (v4 + 2) < 2 || a3 - 1 == v13 )
LABEL_85:
    std::__throw_regex_error<(std::regex_constants::error_type)5>();
  v14 = v4 + 2;
  v15 = v4 + 2;
LABEL_13:
  if ( *v14 != 58 )
  {
    do
    {
      if ( a3 - 2 == v14 )
        goto LABEL_85;
      v16 = v14[1];
      v15 = ++v14;
    }
    while ( v16 != 58 );
  }
  v17 = 0;
  while ( v17 != 1 )
  {
    v18 = v14[v17 + 1];
    v19 = v43[++v17];
    if ( v18 != v19 )
    {
      v15 = ++v14;
      if ( a3 - 1 == v14 )
        goto LABEL_85;
      goto LABEL_13;
    }
  }
  if ( v15 == a3 )
    goto LABEL_85;
  v27 = std::regex_traits<char>::__lookup_classname<char const*>(a1, v13, v15, *(a1 + 24) & 1);
  if ( !v27 )
    std::__throw_regex_error<(std::regex_constants::error_type)2>();
  v12 = 0;
  *(v6 + 80) |= v27;
  v6 = v15 + 2;
  if ( (v50 & 1) != 0 )
    goto LABEL_61;
LABEL_62:
  if ( v12 )
    return v4;
  return v6;
}

//----- (0000000000A1BAA0) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_ERE_dupl_symbol<char const*>(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        int a5,
        int a6)
{
  int v6; // w9
  int v11; // w8
  char *v12; // x22
  _QWORD *v13; // x0
  __int64 v14; // x8
  _QWORD *v15; // x24
  __int64 v16; // x9
  __int64 v17; // x0
  int v18; // w26
  __int64 v19; // x8
  __int128 v20; // q0
  char *v21; // x11
  int v22; // w9
  int v23; // w9
  char *v24; // x10
  int v25; // w14
  int v26; // w14
  int v27; // w11
  __int64 v28; // x26
  _QWORD *v29; // x0
  __int64 v30; // x8
  _QWORD *v31; // x24
  __int64 v32; // x9
  __int64 v33; // x0
  int v34; // w27
  __int64 v35; // x8
  __int64 v36; // x25
  _QWORD *v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  _QWORD *v40; // x0
  __int64 v41; // x8
  __int64 v42; // x9
  _QWORD *v43; // x0
  __int64 v44; // x8
  _QWORD *v45; // x24
  __int64 v46; // x9
  _QWORD *v47; // x0
  __int64 v48; // x8
  _QWORD *v49; // x24
  __int64 v50; // x9
  _QWORD *v51; // x0
  __int64 v52; // x8
  __int64 v53; // x9
  _QWORD *v54; // x0
  __int64 v55; // x8
  int v56; // w9
  char *v58; // x12
  int v59; // w11
  __int64 v60; // x26
  _QWORD *v61; // x0
  __int64 v62; // x8
  _QWORD *v63; // x24
  __int64 v64; // x9
  __int64 v65; // x26
  _QWORD *v66; // x0
  __int64 v67; // x8
  _QWORD *v68; // x24
  __int64 v69; // x9
  int v70; // w11
  char *v71; // x10
  int v72; // w15
  int v73; // w15
  __int64 v74; // x26
  __int64 v75; // x27
  _QWORD *v76; // x0
  __int64 v77; // x8
  _QWORD *v78; // x24
  __int64 v79; // x9
  __int64 v80; // x0
  int v81; // w28
  __int64 v82; // x8
  __int64 v83; // x26
  _QWORD *v84; // x0
  __int64 v85; // x8
  _QWORD *v86; // x24
  __int64 v87; // x9
  __int64 v88; // x26
  __int64 v89; // x27
  _QWORD *v90; // x0
  __int64 v91; // x8
  _QWORD *v92; // x24
  __int64 v93; // x9

  if ( a2 == a3 )
    return a2;
  v6 = *a2;
  v11 = *(a1 + 24) & 0x1F0;
  if ( v6 <= 62 )
  {
    if ( v6 == 42 )
    {
      v12 = a2 + 1;
      if ( a2 + 1 != a3 && !v11 && *v12 == 63 )
      {
        v12 = a2 + 2;
        v37 = ___Znwm(0x10u);
        v38 = *(a1 + 56);
        v15 = v37;
        v39 = *(v38 + 8);
        *v37 = &off_D7BD40;
        v37[1] = v39;
        *(v38 + 8) = 0;
        v17 = ___Znwm(0x38u);
        v18 = *(a1 + 32);
        v19 = *(a4 + 8);
        v20 = xmmword_B99FE0;
        goto LABEL_39;
      }
      v47 = ___Znwm(0x10u);
      v48 = *(a1 + 56);
      v49 = v47;
      v50 = *(v48 + 8);
      *v47 = &off_D7BD40;
      v47[1] = v50;
      *(v48 + 8) = 0;
      v17 = ___Znwm(0x38u);
      v18 = *(a1 + 32);
      v19 = *(a4 + 8);
      v20 = xmmword_B99FE0;
      v36 = v17;
      *(v17 + 16) = v49;
LABEL_44:
      *(v17 + 48) = a6;
      *(v17 + 52) = 1;
      goto LABEL_45;
    }
    if ( v6 == 43 )
    {
      v12 = a2 + 1;
      if ( a2 + 1 != a3 && !v11 && *v12 == 63 )
      {
        v12 = a2 + 2;
        v13 = ___Znwm(0x10u);
        v14 = *(a1 + 56);
        v15 = v13;
        v16 = *(v14 + 8);
        *v13 = &off_D7BD40;
        v13[1] = v16;
        *(v14 + 8) = 0;
        v17 = ___Znwm(0x38u);
        v18 = *(a1 + 32);
        v19 = *(a4 + 8);
        v20 = xmmword_B9A460;
LABEL_39:
        v36 = v17;
        *(v17 + 16) = v15;
        *(v17 + 48) = a6;
        *(v17 + 52) = 0;
LABEL_45:
        *v17 = &off_D7D450;
        *(v17 + 8) = v19;
        *(v17 + 40) = v18;
        *(v17 + 44) = a5;
        *(v17 + 24) = v20;
        *(a4 + 8) = 0;
        v54 = ___Znwm(0x10u);
        *v54 = off_D7E4F8;
        v54[1] = v36;
        v55 = *(a1 + 56);
        v56 = v18 + 1;
LABEL_46:
        *(v55 + 8) = v54;
        *(a1 + 56) = *(v36 + 16);
        *(a4 + 8) = v36;
        *(a1 + 32) = v56;
        return v12;
      }
      v43 = ___Znwm(0x10u);
      v44 = *(a1 + 56);
      v45 = v43;
      v46 = *(v44 + 8);
      *v43 = &off_D7BD40;
      v43[1] = v46;
      *(v44 + 8) = 0;
      v17 = ___Znwm(0x38u);
      v18 = *(a1 + 32);
      v19 = *(a4 + 8);
      v20 = xmmword_B9A460;
      goto LABEL_43;
    }
    return a2;
  }
  if ( v6 == 63 )
  {
    v12 = a2 + 1;
    if ( a2 + 1 != a3 && !v11 && *v12 == 63 )
    {
      v12 = a2 + 2;
      v40 = ___Znwm(0x10u);
      v41 = *(a1 + 56);
      v15 = v40;
      v42 = *(v41 + 8);
      *v40 = &off_D7BD40;
      v40[1] = v42;
      *(v41 + 8) = 0;
      v17 = ___Znwm(0x38u);
      v18 = *(a1 + 32);
      v19 = *(a4 + 8);
      v20 = xmmword_B995B0;
      goto LABEL_39;
    }
    v51 = ___Znwm(0x10u);
    v52 = *(a1 + 56);
    v45 = v51;
    v53 = *(v52 + 8);
    *v51 = &off_D7BD40;
    v51[1] = v53;
    *(v52 + 8) = 0;
    v17 = ___Znwm(0x38u);
    v18 = *(a1 + 32);
    v19 = *(a4 + 8);
    v20 = xmmword_B995B0;
LABEL_43:
    v36 = v17;
    *(v17 + 16) = v45;
    goto LABEL_44;
  }
  if ( v6 == 123 )
  {
    v21 = a2 + 1;
    if ( a2 + 1 == a3 )
      goto LABEL_77;
    v22 = *v21;
    if ( (v22 & 0xF8) != 0x30 && (v22 & 0xFE) != 0x38 )
      goto LABEL_77;
    v23 = v22 - 48;
    if ( v23 == -1 )
      goto LABEL_77;
    v24 = a2 + 2;
    if ( a2 + 2 == a3 )
    {
LABEL_21:
      v24 = a3;
    }
    else
    {
      while ( 1 )
      {
        v25 = *v24;
        if ( (v25 & 0xF8) != 0x30 && (v25 & 0xFE) != 0x38 )
          break;
        v26 = v25 - 48;
        if ( v26 == -1 )
          break;
        if ( v23 >= 214748364 )
          goto LABEL_77;
        ++v24;
        v23 = v26 + 10 * v23;
        if ( a3 == v24 )
          goto LABEL_21;
      }
    }
    if ( v24 == v21 )
      goto LABEL_77;
    if ( v24 != a3 )
    {
      v27 = *v24;
      if ( v27 != 44 )
      {
        if ( v27 == 125 )
        {
          v12 = v24 + 1;
          if ( v11 || v12 == a3 || *v12 != 63 )
          {
            v65 = v23;
            v66 = ___Znwm(0x10u);
            v67 = *(a1 + 56);
            v68 = v66;
            v69 = *(v67 + 8);
            *v66 = &off_D7BD40;
            v66[1] = v69;
            *(v67 + 8) = 0;
            v33 = ___Znwm(0x38u);
            v34 = *(a1 + 32);
            v35 = *(a4 + 8);
            v36 = v33;
            *(v33 + 16) = v68;
            *(v33 + 24) = v65;
            *(v33 + 32) = v65;
            *(v33 + 48) = a6;
            *(v33 + 52) = 1;
          }
          else
          {
            v12 = v24 + 2;
            v28 = v23;
            v29 = ___Znwm(0x10u);
            v30 = *(a1 + 56);
            v31 = v29;
            v32 = *(v30 + 8);
            *v29 = &off_D7BD40;
            v29[1] = v32;
            *(v30 + 8) = 0;
            v33 = ___Znwm(0x38u);
            v34 = *(a1 + 32);
            v35 = *(a4 + 8);
            v36 = v33;
            *(v33 + 16) = v31;
            *(v33 + 24) = v28;
            *(v33 + 32) = v28;
            *(v33 + 48) = a6;
            *(v33 + 52) = 0;
          }
LABEL_74:
          *v33 = &off_D7D450;
          *(v33 + 8) = v35;
          *(v33 + 40) = v34;
          *(v33 + 44) = a5;
          *(a4 + 8) = 0;
          v54 = ___Znwm(0x10u);
          *v54 = off_D7E4F8;
          v54[1] = v36;
          v55 = *(a1 + 56);
          v56 = v34 + 1;
          goto LABEL_46;
        }
LABEL_77:
        std::__throw_regex_error<(std::regex_constants::error_type)8>();
      }
      v58 = v24 + 1;
      if ( v24 + 1 == a3 )
        goto LABEL_77;
      v59 = *v58;
      if ( v59 == 125 )
      {
        v12 = v24 + 2;
        if ( v11 || v12 == a3 || *v12 != 63 )
        {
          v83 = v23;
          v84 = ___Znwm(0x10u);
          v85 = *(a1 + 56);
          v86 = v84;
          v87 = *(v85 + 8);
          *v84 = &off_D7BD40;
          v84[1] = v87;
          *(v85 + 8) = 0;
          v33 = ___Znwm(0x38u);
          v34 = *(a1 + 32);
          v35 = *(a4 + 8);
          v36 = v33;
          *(v33 + 16) = v86;
          *(v33 + 24) = v83;
          *(v33 + 48) = a6;
          *(v33 + 32) = -1;
          *(v33 + 52) = 1;
        }
        else
        {
          v12 = v24 + 3;
          v60 = v23;
          v61 = ___Znwm(0x10u);
          v62 = *(a1 + 56);
          v63 = v61;
          v64 = *(v62 + 8);
          *v61 = &off_D7BD40;
          v61[1] = v64;
          *(v62 + 8) = 0;
          v33 = ___Znwm(0x38u);
          v34 = *(a1 + 32);
          v35 = *(a4 + 8);
          v36 = v33;
          *(v33 + 16) = v63;
          *(v33 + 24) = v60;
          *(v33 + 48) = a6;
          *(v33 + 52) = 0;
          *(v33 + 32) = -1;
        }
        goto LABEL_74;
      }
      if ( (v59 & 0xF8) == 0x30 || (v59 & 0xFE) == 0x38 )
      {
        v70 = v59 - 48;
        if ( v70 != -1 )
        {
          v71 = v24 + 2;
          if ( v71 == a3 )
          {
LABEL_64:
            v71 = a3;
          }
          else
          {
            while ( 1 )
            {
              v72 = *v71;
              if ( (v72 & 0xF8) != 0x30 && (v72 & 0xFE) != 0x38 )
                break;
              v73 = v72 - 48;
              if ( v73 == -1 )
                break;
              if ( v70 >= 214748364 )
                goto LABEL_77;
              ++v71;
              v70 = v73 + 10 * v70;
              if ( a3 == v71 )
                goto LABEL_64;
            }
          }
          if ( v71 != v58 && v71 != a3 && *v71 == 125 )
          {
            if ( v70 >= v23 )
            {
              v12 = v71 + 1;
              if ( v11 || v12 == a3 || *v12 != 63 )
              {
                v88 = v23;
                v89 = v70;
                v90 = ___Znwm(0x10u);
                v91 = *(a1 + 56);
                v92 = v90;
                v93 = *(v91 + 8);
                *v90 = &off_D7BD40;
                v90[1] = v93;
                *(v91 + 8) = 0;
                v80 = ___Znwm(0x38u);
                v81 = *(a1 + 32);
                v82 = *(a4 + 8);
                v36 = v80;
                *(v80 + 16) = v92;
                *(v80 + 24) = v88;
                *(v80 + 32) = v89;
                *(v80 + 48) = a6;
                *(v80 + 52) = 1;
              }
              else
              {
                v12 = v71 + 2;
                v74 = v23;
                v75 = v70;
                v76 = ___Znwm(0x10u);
                v77 = *(a1 + 56);
                v78 = v76;
                v79 = *(v77 + 8);
                *v76 = &off_D7BD40;
                v76[1] = v79;
                *(v77 + 8) = 0;
                v80 = ___Znwm(0x38u);
                v81 = *(a1 + 32);
                v82 = *(a4 + 8);
                v36 = v80;
                *(v80 + 16) = v78;
                *(v80 + 24) = v74;
                *(v80 + 32) = v75;
                *(v80 + 48) = a6;
                *(v80 + 52) = 0;
              }
              *v80 = &off_D7D450;
              *(v80 + 8) = v82;
              *(v80 + 40) = v81;
              *(v80 + 44) = a5;
              *(a4 + 8) = 0;
              v54 = ___Znwm(0x10u);
              *v54 = off_D7E4F8;
              v54[1] = v36;
              v55 = *(a1 + 56);
              v56 = v81 + 1;
              goto LABEL_46;
            }
            goto LABEL_77;
          }
        }
      }
    }
    std::__throw_regex_error<(std::regex_constants::error_type)7>();
  }
  return a2;
}
// B995B0: using guessed type __int128 xmmword_B995B0;
// B99FE0: using guessed type __int128 xmmword_B99FE0;
// B9A460: using guessed type __int128 xmmword_B9A460;
// D7BD40: using guessed type __int64 (__fastcall *off_D7BD40)();
// D7D450: using guessed type __int64 (__fastcall *off_D7D450)();
// D7E4F8: using guessed type __int64 (__fastcall *off_D7E4F8[4])();

//----- (0000000000A1FD04) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_basic_reg_exp<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  __int64 v3; // x22
  char *v4; // x19
  _QWORD *v6; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  char *v9; // x21
  __int64 v10; // x22
  int v11; // w23
  unsigned __int8 *v12; // x0
  _QWORD *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9

  v3 = a2;
  if ( a2 == a3 )
    return a2;
  v4 = a3;
  if ( *a2 == 94 )
  {
    v6 = ___Znwm(0x10u);
    v7 = *(a1 + 56);
    ++v3;
    v8 = *(v7 + 8);
    *v6 = &off_D78C50;
    v6[1] = v8;
    *(v7 + 8) = v6;
    *(a1 + 56) = *(*(a1 + 56) + 8LL);
  }
  if ( v3 != v4 )
  {
    while ( v3 != v4 )
    {
      v9 = v3;
      v10 = *(a1 + 56);
      v11 = *(a1 + 28);
      v12 = std::basic_regex<char,std::regex_traits<char>>::__parse_nondupl_RE<char const*>(a1, v9, v4);
      if ( v12 != v9 )
      {
        v3 = std::basic_regex<char,std::regex_traits<char>>::__parse_RE_dupl_symbol<char const*>(
               a1,
               v12,
               v4,
               v10,
               v11 + 1,
               *(a1 + 28) + 1);
        if ( v3 != v9 )
          continue;
      }
      if ( v9 + 1 == v4 && *v9 == 36 )
      {
        v13 = ___Znwm(0x10u);
        v14 = *(a1 + 56);
        v15 = *(v14 + 8);
        *v13 = &off_D7B490;
        v13[1] = v15;
        *(v14 + 8) = v13;
        *(a1 + 56) = *(*(a1 + 56) + 8LL);
      }
      else if ( v9 != v4 )
      {
        std::__throw_regex_error<(std::regex_constants::error_type)15>();
      }
      return v4;
    }
  }
  return v4;
}
// D78C50: using guessed type __int64 (__fastcall *off_D78C50)();
// D7B490: using guessed type __int64 (__fastcall *off_D7B490)();

//----- (0000000000A39B38) ----------------------------------------------------
unsigned __int8 *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_class_escape<char const*>(
        __int64 a1,
        char *a2,
        unsigned __int8 *a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE *v7; // x9
  int v9; // w9
  char v10; // w0
  _BYTE *v11; // x8
  unsigned __int64 v12; // x9
  char v13; // w22
  _WORD *v14; // x8
  _BYTE *v15; // x8
  _BYTE *v16; // x9
  _BYTE *v17; // x21
  signed __int64 v18; // x22
  __int64 v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x24
  _BYTE *v23; // x23
  signed __int64 v24; // x23
  __int64 v25; // x8
  unsigned __int64 v26; // x9
  unsigned __int64 v27; // x9
  unsigned __int64 v28; // x25
  _BYTE *v29; // x24
  char *v30; // x25
  char *v31; // x24

  if ( a2 == a3 )
    std::__throw_regex_error<(std::regex_constants::error_type)3>();
  switch ( *a2 )
  {
    case 'D':
      *(a5 + 162) |= 0x40u;
      return (a2 + 1);
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'T':
    case 'U':
    case 'V':
    case 'X':
    case 'Y':
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case '_':
    case '`':
    case 'a':
    case 'c':
    case 'e':
    case 'f':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 'k':
    case 'l':
    case 'm':
    case 'n':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
    case 't':
    case 'u':
    case 'v':
      return std::basic_regex<char,std::regex_traits<char>>::__parse_character_escape<char const*>(a1, a2, a3, a4);
    case 'S':
      *(a5 + 162) |= 1u;
      return (a2 + 1);
    case 'W':
      v9 = *(a5 + 165);
      *(a5 + 162) |= 0x60u;
      if ( !v9 )
      {
        v15 = *(a5 + 72);
        v16 = *(a5 + 80);
        if ( *(a5 + 166) )
        {
          if ( v15 >= v16 )
            goto LABEL_21;
        }
        else if ( v15 == v16 )
        {
LABEL_21:
          v17 = *(a5 + 64);
          v18 = v15 - v17;
          v19 = v15 - v17 + 1;
          if ( v19 < 0 )
            goto LABEL_53;
          v20 = v16 - v17;
          if ( v20 > 0x3FFFFFFFFFFFFFFELL )
          {
            v22 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v21 = 2 * v20;
            if ( v21 >= v19 )
              v22 = v21;
            else
              v22 = v19;
            if ( !v22 )
            {
              v23 = 0;
              goto LABEL_47;
            }
          }
          v23 = ___Znwm(v22);
LABEL_47:
          v31 = &v23[v22];
          v23[v18] = 95;
          if ( v18 >= 1 )
            __memcpy(v23, v17, v18);
          *(a5 + 64) = v23;
          *(a5 + 72) = &v23[v18 + 1];
          *(a5 + 80) = v31;
          if ( !v17 )
            return (a2 + 1);
LABEL_50:
          ___ZdlPv(v17);
          return (a2 + 1);
        }
        *v15 = 95;
        *(a5 + 72) = v15 + 1;
        return (a2 + 1);
      }
      v10 = (*(**(a5 + 24) + 40LL))(*(a5 + 24), 95);
      v11 = *(a5 + 72);
      v12 = *(a5 + 80);
      v13 = v10;
      if ( v11 >= v12 )
      {
        v17 = *(a5 + 64);
        v24 = v11 - v17;
        v25 = v11 - v17 + 1;
        if ( v25 >= 0 )
        {
          v26 = v12 - v17;
          if ( v26 > 0x3FFFFFFFFFFFFFFELL )
          {
            v28 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v27 = 2 * v26;
            if ( v27 >= v25 )
              v28 = v27;
            else
              v28 = v25;
            if ( !v28 )
            {
              v29 = 0;
              goto LABEL_39;
            }
          }
          v29 = ___Znwm(v28);
LABEL_39:
          v30 = &v29[v28];
          v29[v24] = v13;
          if ( v24 >= 1 )
            __memcpy(v29, v17, v24);
          *(a5 + 64) = v29;
          *(a5 + 72) = &v29[v24 + 1];
          *(a5 + 80) = v30;
          if ( !v17 )
            return (a2 + 1);
          goto LABEL_50;
        }
LABEL_53:
        __abort();
      }
      *v11 = v10;
      *(a5 + 72) = v11 + 1;
      return (a2 + 1);
    case 'b':
      if ( (*a4 & 1) != 0 )
      {
        v14 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v14 = (a4 + 1);
      }
      *v14 = 8;
      return (a2 + 1);
    case 'd':
      *(a5 + 160) |= 0x40u;
      return (a2 + 1);
    case 's':
      *(a5 + 160) |= 1u;
      return (a2 + 1);
    case 'w':
      *(a5 + 160) |= 0x60u;
      std::__bracket_expression<char,std::regex_traits<char>>::__add_char(a5, 0x5Fu);
      return (a2 + 1);
    default:
      if ( *a2 )
        return std::basic_regex<char,std::regex_traits<char>>::__parse_character_escape<char const*>(a1, a2, a3, a4);
      if ( (*a4 & 1) != 0 )
      {
        v7 = *(a4 + 16);
        *(a4 + 8) = 1;
      }
      else
      {
        *a4 = 2;
        v7 = (a4 + 1);
      }
      *v7 = 0;
      v7[1] = 0;
      return (a2 + 1);
  }
}

//----- (0000000000A3B3F8) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_grep<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  __int64 v3; // x23
  char *v6; // x21
  char *v7; // x22
  _QWORD *v8; // x0
  __int64 v9; // x8
  char *v10; // x1
  _QWORD *v11; // x0
  __int64 v12; // x8
  _QWORD *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  _QWORD *v16; // x0
  __int64 v17; // x8
  _QWORD *v18; // x0
  __int64 v19; // x8
  char *v20; // x21
  __int64 v21; // x26

  v3 = *(a1 + 56);
  v6 = a2;
  if ( a2 == a3 )
    goto LABEL_8;
  v7 = a2;
  while ( *v7 != 10 )
  {
    if ( a3 == ++v7 )
    {
      v7 = a3;
      break;
    }
  }
  if ( v7 == a2 )
  {
LABEL_8:
    v8 = ___Znwm(0x10u);
    v9 = *(v3 + 8);
    *v8 = &off_D7BD40;
    v8[1] = v9;
    *(v3 + 8) = v8;
    *(a1 + 56) = *(*(a1 + 56) + 8LL);
  }
  else
  {
    std::basic_regex<char,std::regex_traits<char>>::__parse_basic_reg_exp<char const*>(a1, a2, v7);
    v6 = v7;
  }
  if ( v6 == a3 )
    v10 = v6;
  else
    v10 = v6 + 1;
  for ( ; v10 != a3; *(a1 + 56) = *(v21 + 8) )
  {
    v20 = v10;
    while ( *v20 != 10 )
    {
      if ( a3 == ++v20 )
      {
        v20 = a3;
        break;
      }
    }
    v21 = *(a1 + 56);
    if ( v20 == v10 )
    {
      v11 = ___Znwm(0x10u);
      v12 = *(v21 + 8);
      *v11 = &off_D7BD40;
      v11[1] = v12;
      *(v21 + 8) = v11;
      *(a1 + 56) = *(*(a1 + 56) + 8LL);
    }
    else
    {
      std::basic_regex<char,std::regex_traits<char>>::__parse_basic_reg_exp<char const*>(a1, v10, v20);
    }
    v13 = ___Znwm(0x18u);
    v14 = *(v3 + 8);
    v15 = *(v21 + 8);
    *v13 = &off_D7BDE0;
    v13[1] = v14;
    v13[2] = v15;
    *(v3 + 8) = v13;
    *(v21 + 8) = 0;
    v16 = ___Znwm(0x10u);
    v17 = *(*(a1 + 56) + 8LL);
    *v16 = &off_D7BD40;
    v16[1] = v17;
    *(v21 + 8) = v16;
    *(*(a1 + 56) + 8LL) = 0;
    v18 = ___Znwm(0x10u);
    v19 = *(v21 + 8);
    if ( v20 == a3 )
      v10 = v20;
    else
      v10 = v20 + 1;
    *v18 = off_D79720;
    v18[1] = v19;
    *(*(a1 + 56) + 8LL) = v18;
  }
  return a3;
}
// D79720: using guessed type __int64 (__fastcall *off_D79720[4])();
// D7BD40: using guessed type __int64 (__fastcall *off_D7BD40)();
// D7BDE0: using guessed type __int64 (__fastcall *off_D7BDE0)();

//----- (0000000000A3D4D0) ----------------------------------------------------
__int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__push_char(__int64 a1, unsigned int a2)
{
  int v2; // w8
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 *v8; // x8
  __int64 v9; // t1
  __int64 v10; // x8
  __int64 v11; // x8
  __int128 v12; // q0

  v2 = *(a1 + 24);
  if ( (v2 & 1) != 0 )
  {
    v7 = ___Znwm(0x30u);
    v10 = *(*(a1 + 56) + 8LL);
    *v7 = off_D7D8E8;
    *(v7 + 8) = v10;
    ___ZNSt6__ndk16localeC1ERKS0_((v7 + 16), a1);
    *(v7 + 24) = *(a1 + 8);
    result = (*(**(a1 + 8) + 40LL))(*(a1 + 8), a2);
    *(v7 + 40) = result;
LABEL_6:
    v8 = (*(a1 + 56) + 8LL);
    goto LABEL_7;
  }
  if ( (v2 & 8) != 0 )
  {
    v7 = ___Znwm(0x30u);
    v11 = *(*(a1 + 56) + 8LL);
    *v7 = off_D7BDB0;
    *(v7 + 8) = v11;
    result = ___ZNSt6__ndk16localeC1ERKS0_((v7 + 16), a1);
    v12 = *(a1 + 8);
    *(v7 + 40) = a2;
    *(v7 + 24) = v12;
    goto LABEL_6;
  }
  result = ___Znwm(0x18u);
  v6 = *(a1 + 56);
  v7 = result;
  v9 = *(v6 + 8);
  v8 = (v6 + 8);
  *(result + 16) = a2;
  *result = &off_D77418;
  *(result + 8) = v9;
LABEL_7:
  *v8 = v7;
  *(a1 + 56) = *(*(a1 + 56) + 8LL);
  return result;
}
// D77418: using guessed type __int64 (__fastcall *off_D77418)();
// D7BDB0: using guessed type __int64 (__fastcall *off_D7BDB0[4])();
// D7D8E8: using guessed type __int64 (__fastcall *off_D7D8E8[4])();

//----- (0000000000A3F1C8) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_QUOTED_CHAR_ERE<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  char *v3; // x19
  char *v4; // x1
  char *result; // x0

  v3 = a2;
  if ( a2 == a3 )
    return v3;
  v4 = a2 + 1;
  if ( v3 + 1 == a3 || *v3 != 92 )
    return v3;
  switch ( *v4 )
  {
    case '$':
    case '(':
    case ')':
    case '*':
    case '+':
    case '.':
    case '?':
    case '[':
    case '\\':
    case '^':
    case '{':
    case '|':
    case '}':
      std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, *v4);
      v3 += 2;
      return v3;
    default:
      if ( (*(a1 + 24) & 0x1F0) != 0x40 )
        return v3;
      result = std::basic_regex<char,std::regex_traits<char>>::__parse_awk_escape<char const*>(a1, v4, a3, 0);
      break;
  }
  return result;
}

//----- (0000000000A447E4) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_bracket_expression<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  int v4; // w9
  char v6; // w23
  char *v7; // x22
  size_t **v8; // x21
  char *v9; // x23

  if ( a2 != a3 && *a2 == 91 )
  {
    if ( a2 + 1 == a3 )
      goto LABEL_20;
    v4 = a2[1];
    v6 = v4 == 94;
    v7 = v4 == 94 ? a2 + 2 : a2 + 1;
    v8 = ___Znwm(0xA8u);
    std::__bracket_expression<char,std::regex_traits<char>>::__bracket_expression(
      v8,
      a1,
      *(*(a1 + 56) + 8LL),
      v6,
      *(a1 + 24) & 1,
      (*(a1 + 24) & 8) != 0);
    *(*(a1 + 56) + 8LL) = v8;
    *(a1 + 56) = v8;
    if ( v7 == a3 )
      goto LABEL_20;
    if ( (*(a1 + 24) & 0x1F0) != 0 && *v7 == 93 )
    {
      std::__bracket_expression<char,std::regex_traits<char>>::__add_char(v8, 0x5Du);
      ++v7;
    }
    if ( v7 == a3 )
      goto LABEL_20;
    do
    {
      v9 = v7;
      v7 = std::basic_regex<char,std::regex_traits<char>>::__parse_expression_term<char const*>(a1, v7, a3, v8);
    }
    while ( v7 != v9 );
    if ( v9 == a3 )
      goto LABEL_20;
    if ( *v9 == 45 )
    {
      std::__bracket_expression<char,std::regex_traits<char>>::__add_char(v8, 0x2Du);
      ++v9;
    }
    if ( v9 == a3 || *v9 != 93 )
LABEL_20:
      std::__throw_regex_error<(std::regex_constants::error_type)5>();
    return v9 + 1;
  }
  return a2;
}

//----- (0000000000A480E4) ----------------------------------------------------
__int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__match_at_start_ecma<std::allocator<std::sub_match<char const*>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        char a6)
{
  __int64 v6; // x19
  _QWORD *v12; // x20
  char v13; // w24
  __int64 v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x10
  __int64 v17; // x8
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x10
  signed int v20; // w24
  unsigned int v21; // w26
  _QWORD *v22; // x23
  __int64 v23; // x0
  __int64 v24; // x9
  _QWORD *v25; // x20
  void *v26; // x0
  void *v27; // x0
  _QWORD *v28; // x8
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // x10
  void *v32; // x0
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x10
  __int64 v36; // x11
  __int64 v37; // x12
  unsigned int v38; // w10
  unsigned __int64 v39; // x11
  __int64 v40; // x12
  __int64 v41; // x14
  char v42; // w15
  bool v43; // cc
  _QWORD *v44; // x20
  void *v45; // x0
  void *v46; // x0
  void *v47; // x0
  _QWORD *v48; // x21
  __int64 v51; // [xsp+18h] [xbp-158h]
  void *v52; // [xsp+20h] [xbp-150h] BYREF
  _QWORD *v53; // [xsp+28h] [xbp-148h]
  unsigned __int64 v54; // [xsp+30h] [xbp-140h]
  __int128 v55[2]; // [xsp+38h] [xbp-138h] BYREF
  void *v56[2]; // [xsp+58h] [xbp-118h]
  __int64 v57; // [xsp+68h] [xbp-108h]
  void *v58[2]; // [xsp+70h] [xbp-100h]
  __int64 v59; // [xsp+80h] [xbp-F0h]
  _QWORD v60[2]; // [xsp+88h] [xbp-E8h]
  int v61; // [xsp+98h] [xbp-D8h] BYREF
  __int128 v62; // [xsp+A0h] [xbp-D0h]
  __int128 v63; // [xsp+B0h] [xbp-C0h]
  __int128 v64; // [xsp+C0h] [xbp-B0h]
  __int128 v65; // [xsp+D0h] [xbp-A0h]
  __int128 v66; // [xsp+E0h] [xbp-90h]
  int v67; // [xsp+F0h] [xbp-80h]
  __int128 v68; // [xsp+F8h] [xbp-78h] BYREF
  char v69; // [xsp+108h] [xbp-68h]
  __int64 v70; // [xsp+110h] [xbp-60h]

  v70 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v53 = 0;
  v54 = 0;
  v52 = 0;
  v6 = *(a1 + 40);
  if ( !v6 )
    return v6;
  *&v68 = a3;
  *(&v68 + 1) = a3;
  v69 = 0;
  v67 = 0;
  v61 = 0;
  v62 = 0u;
  v63 = 0u;
  v64 = 0u;
  v65 = 0u;
  v66 = 0u;
  std::vector<std::__state<char>>::__push_back_slow_path<std::__state<char>>(&v52, &v61);
  if ( v65 )
  {
    *(&v65 + 1) = v65;
    ___ZdlPv(v65);
  }
  if ( *(&v63 + 1) )
  {
    *&v64 = *(&v63 + 1);
    ___ZdlPv(*(&v63 + 1));
  }
  v12 = v53;
  v13 = a6 & 1;
  *(v53 - 24) = 0;
  *(v12 - 11) = a2;
  *(v12 - 10) = a2;
  *(v12 - 9) = a3;
  v14 = *(v12 - 8);
  v15 = *(a1 + 28);
  v16 = 0xAAAAAAAAAAAAAAABLL * ((*(v12 - 7) - v14) >> 3);
  if ( v16 >= v15 )
  {
    if ( v16 > v15 )
      *(v12 - 7) = v14 + 24 * v15;
  }
  else
  {
    std::vector<std::sub_match<char const*>>::__append((v12 - 8), v15 - v16, &v68);
    v12 = v53;
  }
  v17 = *(v12 - 5);
  v18 = *(a1 + 32);
  v19 = (*(v12 - 4) - v17) >> 4;
  if ( v19 >= v18 )
  {
    if ( v19 > v18 )
      *(v12 - 4) = v17 + 16 * v18;
  }
  else
  {
    std::vector<std::pair<unsigned long,char const*>>::__append((v12 - 5), v18 - v19);
    v12 = v53;
  }
  *(v12 - 2) = v6;
  *(v12 - 4) = v13;
  v51 = a2;
  v20 = a3 - a2;
  v21 = 1;
  *(v12 - 2) = a5;
  while ( 2 )
  {
    v23 = *(v12 - 2);
    if ( v23 )
      (*(*v23 + 16LL))(v23, v12 - 12);
    switch ( *(v12 - 24) )
    {
      case 0xFFFFFC18:
        if ( (a5 & 0x20) != 0 && *(v12 - 10) == v51 )
          goto LABEL_26;
        if ( (a5 & 0x1000) == 0 )
        {
          v24 = *(v12 - 10);
LABEL_40:
          v33 = *a4;
          *v33 = v51;
          *(v33 + 8) = v24;
          *(v33 + 16) = 1;
          v34 = *(v12 - 8);
          v35 = *(v12 - 7) - v34;
          if ( v35 )
          {
            v36 = v35 >> 3;
            v37 = 0;
            v38 = 1;
            v39 = 0xAAAAAAAAAAAAAAABLL * v36;
            do
            {
              v40 = v34 + 24 * v37;
              v41 = v33 + 24LL * v38;
              *v41 = *v40;
              v42 = *(v40 + 16);
              v37 = v38;
              v43 = v39 > v38++;
              *(v41 + 16) = v42;
            }
            while ( v43 );
          }
          v22 = v52;
          LODWORD(v6) = 1;
          if ( v52 )
            goto LABEL_44;
          return v6;
        }
        v24 = *(v12 - 10);
        if ( v24 == a3 )
          goto LABEL_40;
LABEL_26:
        v25 = v53;
        v26 = *(v53 - 5);
        if ( v26 )
        {
          *(v53 - 4) = v26;
          ___ZdlPv(v26);
        }
        v27 = *(v25 - 8);
        if ( v27 )
        {
          *(v25 - 7) = v27;
          ___ZdlPv(v27);
        }
        v53 = v25 - 12;
LABEL_16:
        v22 = v52;
        v12 = v53;
        ++v21;
        if ( v52 != v53 )
        {
          if ( (v21 & 0xFFF) == 0 && (v21 >> 12) >= v20 )
            std::__throw_regex_error<(std::regex_constants::error_type)12>();
          continue;
        }
        LODWORD(v6) = 0;
        if ( !v52 )
          return v6;
LABEL_44:
        v44 = v53;
        if ( v53 == v22 )
        {
          v45 = v22;
        }
        else
        {
          do
          {
            v46 = *(v44 - 5);
            if ( v46 )
            {
              *(v44 - 4) = v46;
              ___ZdlPv(v46);
            }
            v47 = *(v44 - 8);
            v48 = v44 - 12;
            if ( v47 )
            {
              *(v44 - 7) = v47;
              ___ZdlPv(v47);
            }
            v44 -= 12;
          }
          while ( v22 != v48 );
          v45 = v52;
        }
        v53 = v22;
        ___ZdlPv(v45);
        return v6;
      case 0xFFFFFC1D:
      case 0xFFFFFC1E:
      case 0xFFFFFC21:
        goto LABEL_16;
      case 0xFFFFFC1F:
        goto LABEL_26;
      case 0xFFFFFC20:
        std::__state<char>::__state(v55, v12 - 6);
        (*(**(v12 - 2) + 24LL))(*(v12 - 2), 1, v12 - 12);
        (*(*v60[0] + 24LL))(v60[0], 0, v55);
        v28 = v53;
        if ( v53 < v54 )
        {
          v29 = v55[1];
          v30 = v55[0];
          v53[5] = 0;
          v28[6] = 0;
          v28[4] = 0;
          *v28 = v30;
          *(v28 + 1) = v29;
          *(v28 + 2) = *v56;
          v28[6] = v57;
          v28[7] = 0;
          v56[0] = 0;
          v56[1] = 0;
          v57 = 0;
          v28[8] = 0;
          v28[9] = 0;
          *(v28 + 7) = *v58;
          v28[9] = v59;
          v58[0] = 0;
          v58[1] = 0;
          v59 = 0;
          v31 = v60[0];
          *(v28 + 85) = *(v60 + 5);
          v28[10] = v31;
          v53 = v28 + 12;
          v32 = v56[0];
          if ( !v56[0] )
            goto LABEL_16;
LABEL_36:
          v56[1] = v32;
          ___ZdlPv(v32);
          goto LABEL_16;
        }
        std::vector<std::__state<char>>::__push_back_slow_path<std::__state<char>>(&v52, v55);
        if ( v58[0] )
        {
          v58[1] = v58[0];
          ___ZdlPv(v58[0]);
        }
        v32 = v56[0];
        if ( v56[0] )
          goto LABEL_36;
        goto LABEL_16;
      default:
        std::__throw_regex_error<(std::regex_constants::error_type)16>();
    }
  }
}

//----- (0000000000A5329C) ----------------------------------------------------
__int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_RE_dupl_symbol<char const*>(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v6; // x23
  int v7; // w8
  _QWORD *v12; // x0
  __int64 v13; // x8
  _QWORD *v14; // x24
  __int64 v15; // x9
  __int64 v16; // x0
  int v17; // w26
  __int64 v18; // x25
  _QWORD *v19; // x0
  __int64 v20; // x8
  int v21; // w9
  unsigned __int8 *v23; // x9
  __int64 v24; // x8
  int v25; // w8
  int v26; // w8
  unsigned __int8 *v27; // x11
  int v28; // w13
  int v29; // w13
  unsigned __int8 *v30; // x9
  int v31; // w10
  int v32; // w10
  int v33; // w10
  int v34; // w13
  int v35; // w13
  __int64 v36; // x26
  _QWORD *v37; // x0
  __int64 v38; // x8
  _QWORD *v39; // x24
  __int64 v40; // x9
  __int64 v41; // x0
  int v42; // w27
  __int64 v43; // x8
  __int64 v44; // x26
  __int64 v45; // x27
  _QWORD *v46; // x0
  __int64 v47; // x8
  _QWORD *v48; // x24
  __int64 v49; // x9
  __int64 v50; // x0
  int v51; // w28
  __int64 v52; // x8
  __int64 v53; // x26
  _QWORD *v54; // x0
  __int64 v55; // x8
  _QWORD *v56; // x24
  __int64 v57; // x9

  v6 = a2;
  if ( a2 != a3 )
  {
    v7 = *a2;
    if ( v7 == 42 )
    {
      v12 = ___Znwm(0x10u);
      v13 = *(a1 + 56);
      v14 = v12;
      v15 = *(v13 + 8);
      *v12 = &off_D7BD40;
      v12[1] = v15;
      *(v13 + 8) = 0;
      v16 = ___Znwm(0x38u);
      v17 = *(a1 + 32);
      v18 = v16;
      *(v16 + 8) = *(a4 + 8);
      *(v16 + 16) = v14;
      *(v16 + 44) = a5;
      *(v16 + 48) = a6;
      *(v16 + 52) = 1;
      *v16 = &off_D7D450;
      *(v16 + 40) = v17;
      *(v16 + 24) = xmmword_B99FE0;
      *(a4 + 8) = 0;
      v19 = ___Znwm(0x10u);
      *v19 = off_D7E4F8;
      v19[1] = v18;
      v20 = *(a1 + 56);
      v21 = v17 + 1;
      ++v6;
LABEL_4:
      *(v20 + 8) = v19;
      *(a1 + 56) = *(v18 + 16);
      *(a4 + 8) = v18;
      *(a1 + 32) = v21;
      return v6;
    }
    if ( a2 + 1 != a3 && v7 == 92 )
    {
      v23 = a2 + 2;
      if ( a2[1] == 123 )
      {
        v24 = 1;
      }
      else
      {
        v23 = a2;
        v24 = 0;
      }
      if ( v23 != a2 )
      {
        if ( v23 == a3 )
          goto LABEL_57;
        v25 = a2[2 * v24];
        if ( (v25 & 0xF8) != 0x30 && (v25 & 0xFE) != 0x38 )
          goto LABEL_57;
        v26 = v25 - 48;
        if ( v26 == -1 )
          goto LABEL_57;
        v27 = v23 + 1;
        if ( v23 + 1 == a3 )
        {
LABEL_22:
          v27 = a3;
        }
        else
        {
          while ( 1 )
          {
            v28 = *v27;
            if ( (v28 & 0xF8) != 0x30 && (v28 & 0xFE) != 0x38 )
              break;
            v29 = v28 - 48;
            if ( v29 == -1 )
              break;
            if ( v26 >= 214748364 )
              goto LABEL_57;
            ++v27;
            v26 = v29 + 10 * v26;
            if ( a3 == v27 )
              goto LABEL_22;
          }
        }
        if ( v27 == v23 )
          goto LABEL_57;
        if ( v27 != a3 )
        {
          v30 = v27 + 1;
          v31 = *v27;
          if ( v31 == 44 )
          {
            if ( v30 == a3 )
              goto LABEL_58;
            v32 = *v30;
            if ( ((v32 & 0xF8) == 0x30 || (v32 & 0xFE) == 0x38) && (v33 = v32 - 48, v33 != -1) )
            {
              v30 = v27 + 2;
              if ( v27 + 2 == a3 )
                goto LABEL_58;
              while ( 1 )
              {
                v34 = *v30;
                if ( (v34 & 0xF8) != 0x30 && (v34 & 0xFE) != 0x38 )
                  break;
                v35 = v34 - 48;
                if ( v35 == -1 )
                  break;
                if ( v33 >= 214748364 )
                  goto LABEL_57;
                ++v30;
                v33 = v35 + 10 * v33;
                if ( a3 == v30 )
                  goto LABEL_58;
              }
            }
            else
            {
              v33 = -1;
            }
            if ( v30 != a3 && v30 + 1 != a3 && *v30 == 92 )
            {
              v6 = (v30[1] == 125 ? v30 + 2 : v30);
              if ( v6 != v30 )
              {
                if ( v33 != -1 )
                {
                  if ( v33 >= v26 )
                  {
                    v44 = v26;
                    v45 = v33;
                    v46 = ___Znwm(0x10u);
                    v47 = *(a1 + 56);
                    v48 = v46;
                    v49 = *(v47 + 8);
                    *v46 = &off_D7BD40;
                    v46[1] = v49;
                    *(v47 + 8) = 0;
                    v50 = ___Znwm(0x38u);
                    v51 = *(a1 + 32);
                    v52 = *(a4 + 8);
                    v18 = v50;
                    *(v50 + 16) = v48;
                    *(v50 + 24) = v44;
                    *(v50 + 32) = v45;
                    *(v50 + 44) = a5;
                    *(v50 + 48) = a6;
                    *(v50 + 52) = 1;
                    *v50 = &off_D7D450;
                    *(v50 + 8) = v52;
                    *(v50 + 40) = v51;
                    *(a4 + 8) = 0;
                    v19 = ___Znwm(0x10u);
                    *v19 = off_D7E4F8;
                    v19[1] = v18;
                    v20 = *(a1 + 56);
                    v21 = v51 + 1;
                    goto LABEL_4;
                  }
LABEL_57:
                  std::__throw_regex_error<(std::regex_constants::error_type)8>();
                }
                v53 = v26;
                v54 = ___Znwm(0x10u);
                v55 = *(a1 + 56);
                v56 = v54;
                v57 = *(v55 + 8);
                *v54 = &off_D7BD40;
                v54[1] = v57;
                *(v55 + 8) = 0;
                v41 = ___Znwm(0x38u);
                v42 = *(a1 + 32);
                v43 = *(a4 + 8);
                v18 = v41;
                *(v41 + 16) = v56;
                *(v41 + 24) = v53;
                *(v41 + 48) = a6;
                *(v41 + 32) = -1;
                *(v41 + 52) = 1;
LABEL_56:
                *v41 = &off_D7D450;
                *(v41 + 8) = v43;
                *(v41 + 40) = v42;
                *(v41 + 44) = a5;
                *(a4 + 8) = 0;
                v19 = ___Znwm(0x10u);
                *v19 = off_D7E4F8;
                v19[1] = v18;
                v20 = *(a1 + 56);
                v21 = v42 + 1;
                goto LABEL_4;
              }
            }
          }
          else if ( v31 == 92 && v30 != a3 )
          {
            v6 = (v27[1] == 125 ? v27 + 2 : v27);
            if ( v6 != v27 )
            {
              v36 = v26;
              v37 = ___Znwm(0x10u);
              v38 = *(a1 + 56);
              v39 = v37;
              v40 = *(v38 + 8);
              *v37 = &off_D7BD40;
              v37[1] = v40;
              *(v38 + 8) = 0;
              v41 = ___Znwm(0x38u);
              v42 = *(a1 + 32);
              v43 = *(a4 + 8);
              v18 = v41;
              *(v41 + 16) = v39;
              *(v41 + 24) = v36;
              *(v41 + 32) = v36;
              *(v41 + 48) = a6;
              *(v41 + 52) = 1;
              goto LABEL_56;
            }
          }
        }
LABEL_58:
        std::__throw_regex_error<(std::regex_constants::error_type)7>();
      }
    }
  }
  return v6;
}
// B99FE0: using guessed type __int128 xmmword_B99FE0;
// D7BD40: using guessed type __int64 (__fastcall *off_D7BD40)();
// D7D450: using guessed type __int64 (__fastcall *off_D7D450)();
// D7E4F8: using guessed type __int64 (__fastcall *off_D7E4F8[4])();

//----- (0000000000A561F4) ----------------------------------------------------
__int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__match_at_start_posix_subs<std::allocator<std::sub_match<char const*>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        char a6)
{
  __int64 v6; // x19
  _QWORD *v11; // x22
  __int64 v12; // x8
  __int64 v13; // x27
  unsigned __int64 v14; // x9
  char v15; // w20
  unsigned __int64 v16; // x10
  __int64 v17; // x8
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x10
  __int16 v20; // w21
  __int64 v21; // x24
  int v22; // w23
  unsigned int v23; // w28
  __int64 v24; // x0
  _QWORD *v25; // x20
  _BYTE *v26; // x25
  _QWORD *v27; // x20
  void *v28; // x0
  void *v29; // x0
  _QWORD *v30; // x8
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // x10
  void *v34; // x0
  __int64 v35; // x21
  _QWORD *v36; // x20
  _QWORD *v37; // x21
  void *v38; // x0
  void *v39; // x0
  _QWORD *v40; // x22
  __int128 v41; // q0
  __int64 v42; // x9
  _QWORD *v43; // x20
  void *v44; // x0
  void *v45; // x0
  __int64 v46; // x8
  __int64 v47; // x9
  __int64 v48; // x12
  unsigned int v49; // w10
  unsigned __int64 v50; // x11
  __int64 v51; // x12
  __int64 v52; // x14
  char v53; // w15
  bool v54; // cc
  void *v55; // x0
  _QWORD *v56; // x20
  _QWORD *v57; // x21
  void *v58; // x0
  void *v59; // x0
  void *v60; // x0
  _QWORD *v61; // x22
  __int64 *v63; // [xsp+0h] [xbp-210h]
  void *v66; // [xsp+50h] [xbp-1C0h] BYREF
  _QWORD *v67; // [xsp+58h] [xbp-1B8h]
  unsigned __int64 v68; // [xsp+60h] [xbp-1B0h]
  __int128 v69[2]; // [xsp+68h] [xbp-1A8h] BYREF
  void *v70[2]; // [xsp+88h] [xbp-188h]
  __int64 v71; // [xsp+98h] [xbp-178h]
  void *v72[2]; // [xsp+A0h] [xbp-170h]
  __int64 v73; // [xsp+B0h] [xbp-160h]
  _QWORD v74[2]; // [xsp+B8h] [xbp-158h]
  int v75; // [xsp+C8h] [xbp-148h] BYREF
  __int128 v76; // [xsp+D0h] [xbp-140h]
  __int128 v77; // [xsp+E0h] [xbp-130h]
  __int128 v78; // [xsp+F0h] [xbp-120h]
  __int128 v79; // [xsp+100h] [xbp-110h]
  __int128 v80; // [xsp+110h] [xbp-100h]
  int v81; // [xsp+120h] [xbp-F0h]
  __int128 v82; // [xsp+128h] [xbp-E8h] BYREF
  char v83; // [xsp+138h] [xbp-D8h]
  _BYTE v84[40]; // [xsp+140h] [xbp-D0h] BYREF
  __int128 v85; // [xsp+168h] [xbp-A8h]
  _BYTE v86[37]; // [xsp+178h] [xbp-98h] BYREF
  __int64 v87; // [xsp+1A8h] [xbp-68h]

  v87 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v67 = 0;
  v68 = 0;
  v66 = 0;
  *v84 = 0;
  memset(&v84[8], 0, 32);
  v85 = 0u;
  memset(v86, 0, 36);
  v6 = *(a1 + 40);
  if ( v6 )
  {
    *&v82 = a3;
    *(&v82 + 1) = a3;
    v83 = 0;
    v81 = 0;
    v75 = 0;
    v76 = 0u;
    v77 = 0u;
    v78 = 0u;
    v79 = 0u;
    v80 = 0u;
    std::vector<std::__state<char>>::__push_back_slow_path<std::__state<char>>(&v66, &v75);
    if ( v79 )
    {
      *(&v79 + 1) = v79;
      ___ZdlPv(v79);
    }
    if ( *(&v77 + 1) )
    {
      *&v78 = *(&v77 + 1);
      ___ZdlPv(*(&v77 + 1));
    }
    v11 = v67;
    *(v67 - 24) = 0;
    *(v11 - 11) = a2;
    *(v11 - 10) = a2;
    *(v11 - 9) = a3;
    v12 = *(v11 - 8);
    v13 = a3 - a2;
    v14 = *(a1 + 28);
    v15 = a6 & 1;
    v16 = 0xAAAAAAAAAAAAAAABLL * ((*(v11 - 7) - v12) >> 3);
    if ( v16 >= v14 )
    {
      if ( v16 > v14 )
        *(v11 - 7) = v12 + 24 * v14;
    }
    else
    {
      std::vector<std::sub_match<char const*>>::__append((v11 - 8), v14 - v16, &v82);
      v11 = v67;
    }
    v17 = *(v11 - 5);
    v18 = *(a1 + 32);
    v63 = a4;
    v19 = (*(v11 - 4) - v17) >> 4;
    if ( v19 >= v18 )
    {
      if ( v19 > v18 )
        *(v11 - 4) = v17 + 16 * v18;
    }
    else
    {
      std::vector<std::pair<unsigned long,char const*>>::__append((v11 - 5), v18 - v19);
      v11 = v67;
    }
    v20 = a5;
    *(v11 - 2) = v6;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    *(v11 - 2) = a5;
    *(v11 - 4) = v15;
    while ( 2 )
    {
      if ( (++v23 & 0xFFF) == 0 && (v23 >> 12) >= v13 )
        std::__throw_regex_error<(std::regex_constants::error_type)12>();
      v25 = v11 - 2;
      v24 = *(v11 - 2);
      v26 = v11 - 12;
      if ( v24 )
        (*(*v24 + 16LL))(v24, v11 - 12);
      switch ( *v26 )
      {
        case 0xFFFFFC18:
          if ( (v20 & 0x20) != 0 && *(v11 - 10) == a2 || (v20 & 0x1000) != 0 && *(v11 - 10) != a3 )
            goto LABEL_26;
          v35 = *(v11 - 10) - *(v11 - 11);
          if ( v21 < v35 || ((v22 ^ 1) & 1) != 0 )
          {
            v41 = *(v11 - 5);
            *v84 = *v26;
            *&v84[16] = v41;
            if ( v84 != v26 )
            {
              std::vector<std::sub_match<char const*>>::assign<std::sub_match<char const*>*>(
                &v84[32],
                *(v11 - 8),
                *(v11 - 7));
              std::vector<std::pair<unsigned long,char const*>>::assign<std::pair<unsigned long,char const*>*>(
                v86,
                *(v11 - 5),
                *(v11 - 4));
            }
            v42 = *v25;
            v21 = v35;
            *&v86[29] = *(v11 - 11);
            *&v86[24] = v42;
            if ( v35 == v13 )
            {
LABEL_36:
              v36 = v66;
              v37 = v67;
              if ( v67 != v66 )
              {
                do
                {
                  v38 = *(v37 - 5);
                  if ( v38 )
                  {
                    *(v37 - 4) = v38;
                    ___ZdlPv(v38);
                  }
                  v39 = *(v37 - 8);
                  v40 = v37 - 12;
                  if ( v39 )
                  {
                    *(v37 - 7) = v39;
                    ___ZdlPv(v39);
                  }
                  v37 -= 12;
                }
                while ( v36 != v40 );
              }
              v20 = a5;
              v67 = v36;
              v22 = 1;
              v21 = a3 - a2;
              goto LABEL_16;
            }
          }
          else if ( v21 == v13 )
          {
            goto LABEL_36;
          }
          v43 = v67;
          v44 = *(v67 - 5);
          if ( v44 )
          {
            *(v67 - 4) = v44;
            ___ZdlPv(v44);
          }
          v45 = *(v43 - 8);
          v20 = a5;
          if ( v45 )
          {
            *(v43 - 7) = v45;
            ___ZdlPv(v45);
          }
          v67 = v43 - 12;
          v22 = 1;
          goto LABEL_16;
        case 0xFFFFFC1D:
        case 0xFFFFFC1E:
        case 0xFFFFFC21:
          goto LABEL_16;
        case 0xFFFFFC1F:
LABEL_26:
          v27 = v67;
          v28 = *(v67 - 5);
          if ( v28 )
          {
            *(v67 - 4) = v28;
            ___ZdlPv(v28);
          }
          v29 = *(v27 - 8);
          if ( v29 )
          {
            *(v27 - 7) = v29;
            ___ZdlPv(v29);
          }
          v67 = v27 - 12;
          goto LABEL_16;
        case 0xFFFFFC20:
          std::__state<char>::__state(v69, v11 - 6);
          (*(**v25 + 24LL))(*v25, 1, v11 - 12);
          (*(*v74[0] + 24LL))(v74[0], 0, v69);
          v30 = v67;
          if ( v67 < v68 )
          {
            v31 = v69[1];
            v32 = v69[0];
            v67[5] = 0;
            v30[6] = 0;
            v30[4] = 0;
            *v30 = v32;
            *(v30 + 1) = v31;
            *(v30 + 2) = *v70;
            v30[6] = v71;
            v30[7] = 0;
            v70[0] = 0;
            v70[1] = 0;
            v71 = 0;
            v30[8] = 0;
            v30[9] = 0;
            *(v30 + 7) = *v72;
            v30[9] = v73;
            v72[0] = 0;
            v72[1] = 0;
            v73 = 0;
            v33 = v74[0];
            *(v30 + 85) = *(v74 + 5);
            v30[10] = v33;
            v67 = v30 + 12;
            v34 = v70[0];
            if ( !v70[0] )
              goto LABEL_16;
LABEL_46:
            v70[1] = v34;
            ___ZdlPv(v34);
            goto LABEL_16;
          }
          std::vector<std::__state<char>>::__push_back_slow_path<std::__state<char>>(&v66, v69);
          if ( v72[0] )
          {
            v72[1] = v72[0];
            ___ZdlPv(v72[0]);
          }
          v34 = v70[0];
          if ( v70[0] )
            goto LABEL_46;
LABEL_16:
          v11 = v67;
          if ( v66 != v67 )
            continue;
          if ( (v22 & 1) == 0 )
          {
            LODWORD(v6) = 0;
            goto LABEL_63;
          }
          LODWORD(v6) = 1;
          v46 = *v63;
          *v46 = a2;
          *(v46 + 8) = a2 + v21;
          *(v46 + 16) = 1;
          v47 = *&v84[32];
          if ( v85 == *&v84[32] )
            goto LABEL_63;
          v48 = 0;
          v49 = 1;
          v50 = 0xAAAAAAAAAAAAAAABLL * ((v85 - *&v84[32]) >> 3);
          do
          {
            v51 = v47 + 24 * v48;
            v52 = v46 + 24LL * v49;
            *v52 = *v51;
            v53 = *(v51 + 16);
            v48 = v49;
            v54 = v50 > v49++;
            *(v52 + 16) = v53;
          }
          while ( v54 );
          LODWORD(v6) = 1;
          v55 = *v86;
          if ( !*v86 )
            goto LABEL_65;
          goto LABEL_64;
        default:
          std::__throw_regex_error<(std::regex_constants::error_type)16>();
      }
    }
  }
LABEL_63:
  v55 = *v86;
  if ( *v86 )
  {
LABEL_64:
    *&v86[8] = v55;
    ___ZdlPv(v55);
  }
LABEL_65:
  if ( *&v84[32] )
  {
    *&v85 = *&v84[32];
    ___ZdlPv(*&v84[32]);
  }
  v56 = v66;
  if ( v66 )
  {
    v57 = v67;
    if ( v67 == v66 )
    {
      v58 = v66;
    }
    else
    {
      do
      {
        v59 = *(v57 - 5);
        if ( v59 )
        {
          *(v57 - 4) = v59;
          ___ZdlPv(v59);
        }
        v60 = *(v57 - 8);
        v61 = v57 - 12;
        if ( v60 )
        {
          *(v57 - 7) = v60;
          ___ZdlPv(v60);
        }
        v57 -= 12;
      }
      while ( v56 != v61 );
      v58 = v66;
    }
    v67 = v56;
    ___ZdlPv(v58);
  }
  return v6;
}

//----- (0000000000A5E878) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_atom<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  char *v3; // x21
  _DWORD *v6; // x23
  char *v7; // x0
  _QWORD *v9; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  unsigned __int8 *v12; // x22
  int v13; // w8
  unsigned int v14; // w1
  char *v15; // x23
  __int64 v16; // x0
  __int64 v17; // x9
  int v18; // w24
  __int64 v19; // x8
  char *v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  int v24; // w10
  unsigned __int8 *v25; // x0

  v3 = a2;
  if ( a2 == a3 )
    return a2;
  switch ( *a2 )
  {
    case '(':
      if ( a2 + 1 == a3 )
        goto LABEL_45;
      if ( a2 + 2 != a3 && a2[1] == 63 && a2[2] == 58 )
      {
        v6 = (a1 + 36);
        ++*(a1 + 36);
        v7 = std::basic_regex<char,std::regex_traits<char>>::__parse_ecma_exp<char const*>(a1, a2 + 3, a3);
        if ( v7 == a3 )
          goto LABEL_45;
        v3 = v7;
        if ( *v7 != 41 )
          goto LABEL_45;
      }
      else
      {
        if ( (*(a1 + 24) & 2) != 0 )
        {
          v18 = *(a1 + 28);
        }
        else
        {
          v16 = ___Znwm(0x18u);
          v17 = *(a1 + 56);
          v18 = *(a1 + 28) + 1;
          *(a1 + 28) = v18;
          v19 = *(v17 + 8);
          *(v16 + 16) = v18;
          *v16 = &off_D7BBE8;
          *(v16 + 8) = v19;
          *(v17 + 8) = v16;
          *(a1 + 56) = *(*(a1 + 56) + 8LL);
        }
        v6 = (a1 + 36);
        ++*(a1 + 36);
        v20 = std::basic_regex<char,std::regex_traits<char>>::__parse_ecma_exp<char const*>(a1, v3 + 1, a3);
        if ( v20 == a3 || (v3 = v20, *v20 != 41) )
LABEL_45:
          std::__throw_regex_error<(std::regex_constants::error_type)6>();
        if ( (*(a1 + 24) & 2) == 0 )
        {
          v21 = ___Znwm(0x18u);
          v22 = *(a1 + 56);
          v23 = *(v22 + 8);
          *(v21 + 16) = v18;
          *v21 = &off_D75DD0;
          *(v21 + 8) = v23;
          *(v22 + 8) = v21;
          *(a1 + 56) = *(*(a1 + 56) + 8LL);
        }
      }
      --*v6;
      return v3 + 1;
    case ')':
    case ',':
    case '-':
    case '/':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case ';':
    case '<':
    case '=':
    case '>':
    case '@':
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
      return std::basic_regex<char,std::regex_traits<char>>::__parse_pattern_character<char const*>(a1, a2, a3);
    case '*':
    case '+':
    case '?':
      goto LABEL_44;
    case '.':
      v9 = ___Znwm(0x10u);
      v10 = *(a1 + 56);
      v11 = *(v10 + 8);
      *v9 = &off_D76440;
      v9[1] = v11;
      *(v10 + 8) = v9;
      *(a1 + 56) = *(*(a1 + 56) + 8LL);
      return v3 + 1;
    case '[':
      return std::basic_regex<char,std::regex_traits<char>>::__parse_bracket_expression<char const*>(a1, a2, a3);
    case '\\':
      if ( *a2 != 92 )
        return a2;
      v12 = (a2 + 1);
      if ( a2 + 1 == a3 )
        std::__throw_regex_error<(std::regex_constants::error_type)3>();
      v13 = *v12;
      v14 = v13 - 48;
      if ( v13 != 48 )
      {
        if ( (v13 - 49) <= 8 )
        {
          v15 = v3 + 2;
          if ( v3 + 2 == a3 )
          {
            v15 = a3;
          }
          else
          {
            while ( 1 )
            {
              v24 = *v15;
              if ( (v24 - 48) > 9 )
                break;
              if ( v14 >= 0x19999999 )
                goto LABEL_46;
              ++v15;
              v14 = v24 + 10 * v14 - 48;
              if ( a3 == v15 )
              {
                v15 = a3;
                break;
              }
            }
            if ( !v14 )
LABEL_46:
              std::__throw_regex_error<(std::regex_constants::error_type)4>();
          }
          if ( v14 > *(a1 + 28) )
            goto LABEL_46;
          std::basic_regex<char,std::regex_traits<char>>::__push_back_ref(a1, v14);
          if ( v15 != v12 )
            return v15;
        }
        v15 = std::basic_regex<char,std::regex_traits<char>>::__parse_character_class_escape<char const*>(
                a1,
                v3 + 1,
                a3);
        if ( v15 == v12 )
        {
          v25 = std::basic_regex<char,std::regex_traits<char>>::__parse_character_escape<char const*>(a1, v3 + 1, a3, 0);
          if ( v25 == v12 )
            return v3;
          else
            return v25;
        }
        return v15;
      }
      std::basic_regex<char,std::regex_traits<char>>::__push_char(a1, v14);
      return v3 + 2;
    default:
      if ( *a2 == 123 )
LABEL_44:
        std::__throw_regex_error<(std::regex_constants::error_type)11>();
      return std::basic_regex<char,std::regex_traits<char>>::__parse_pattern_character<char const*>(a1, a2, a3);
  }
}
// 99F41C: using guessed type __int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_ecma_exp<char const*>(_QWORD, _QWORD, _QWORD);
// D75DD0: using guessed type __int64 (__fastcall *off_D75DD0)();
// D76440: using guessed type __int64 (__fastcall *off_D76440)();
// D7BBE8: using guessed type __int64 (__fastcall *off_D7BBE8)();

//----- (0000000000A63538) ----------------------------------------------------
void __fastcall std::basic_regex<char,std::regex_traits<char>>::~basic_regex(std::locale *this)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  v1 = *(this + 6);
  if ( v1 )
  {
    v3 = (v1 + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*v1 + 16LL))(v1);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  ___ZNSt6__ndk16localeD1Ev(this);
}

//----- (0000000000A66AF4) ----------------------------------------------------
char *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_assertion<char const*>(
        __int64 a1,
        char *a2,
        char *a3)
{
  char *v3; // x19
  int v4; // w8
  int v7; // w8
  __int64 v8; // x0
  int v9; // w24
  int v10; // w25
  char *v11; // x19
  __int64 v12; // x22
  __int64 v13; // x8
  __int128 v14; // q1
  __int128 v15; // kr00_16
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  __int64 v18; // x8
  __int64 v19; // x8
  std::__shared_weak_count *v20; // x20
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  std::locale *v23; // x0
  __int64 (__fastcall ***v24)(); // x0
  __int64 v25; // x8
  __int64 (__fastcall **v26)(); // x10
  __int64 (__fastcall **v27)(); // x9
  __int64 v28; // x8
  int v30; // w8
  __int64 v31; // x21
  __int64 v32; // x8
  __int128 v33; // q0
  __int64 v34; // x8
  __int64 v35; // x0
  int v36; // w24
  int v37; // w25
  char *v38; // x19
  __int64 v39; // x22
  __int64 v40; // x8
  __int128 v41; // q1
  __int128 v42; // kr10_16
  unsigned __int64 *v43; // x8
  unsigned __int64 v44; // x9
  __int64 v45; // x8
  __int64 v46; // x8
  std::__shared_weak_count *v47; // x20
  unsigned __int64 *v48; // x8
  unsigned __int64 v49; // x9
  std::locale v50; // [xsp+8h] [xbp-C8h] BYREF
  __int128 v51; // [xsp+10h] [xbp-C0h]
  __int128 v52; // [xsp+20h] [xbp-B0h]
  __int128 v53; // [xsp+30h] [xbp-A0h]
  __int64 v54; // [xsp+40h] [xbp-90h]
  std::locale v55; // [xsp+48h] [xbp-88h] BYREF
  __int128 v56; // [xsp+50h] [xbp-80h]
  __int128 v57; // [xsp+60h] [xbp-70h]
  __int128 v58; // [xsp+70h] [xbp-60h]
  __int64 v59; // [xsp+80h] [xbp-50h]
  __int64 v60; // [xsp+88h] [xbp-48h]

  v3 = a2;
  v60 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 == a3 )
    return v3;
  v4 = *a2;
  if ( v4 > 91 )
  {
    if ( v4 == 92 )
    {
      if ( a2 + 1 == a3 )
        return v3;
      v30 = a2[1];
      if ( v30 == 66 )
      {
        v31 = ___Znwm(0x30u);
        v34 = *(*(a1 + 56) + 8LL);
        *v31 = off_D7B750;
        *(v31 + 8) = v34;
        ___ZNSt6__ndk16localeC1ERKS0_((v31 + 16), a1);
        v33 = *(a1 + 8);
        *(v31 + 40) = 1;
      }
      else
      {
        if ( v30 != 98 )
          return v3;
        v31 = ___Znwm(0x30u);
        v32 = *(*(a1 + 56) + 8LL);
        *v31 = off_D7B750;
        *(v31 + 8) = v32;
        ___ZNSt6__ndk16localeC1ERKS0_((v31 + 16), a1);
        v33 = *(a1 + 8);
        *(v31 + 40) = 0;
      }
      *(v31 + 24) = v33;
      v3 += 2;
      *(*(a1 + 56) + 8LL) = v31;
      v28 = *(a1 + 56);
      goto LABEL_26;
    }
    if ( v4 != 94 )
      return v3;
    v24 = ___Znwm(0x10u);
    v25 = *(a1 + 56);
    v26 = &off_D78C50;
LABEL_25:
    v27 = *(v25 + 8);
    *v24 = v26;
    v24[1] = v27;
    *(v25 + 8) = v24;
    v28 = *(a1 + 56);
    ++v3;
LABEL_26:
    *(a1 + 56) = *(v28 + 8);
    return v3;
  }
  if ( v4 == 36 )
  {
    v24 = ___Znwm(0x10u);
    v25 = *(a1 + 56);
    v26 = &off_D7B490;
    goto LABEL_25;
  }
  if ( v4 == 40 && a2 + 1 != a3 && a2[1] == 63 && a2 + 2 != a3 )
  {
    v7 = a2[2];
    if ( v7 == 33 )
    {
      ___ZNSt6__ndk16localeC1Ev(&v50);
      *&v51 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v50, &std::ctype<char>::id);
      *(&v51 + 1) = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v50, &std::collate<char>::id);
      v54 = 0;
      v52 = 0u;
      v53 = 0u;
      LODWORD(v52) = *(a1 + 24);
      v35 = std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(&v50, v3 + 3, a3);
      v36 = DWORD1(v52);
      v37 = *(a1 + 28);
      v38 = v35;
      v39 = ___Znwm(0x58u);
      v40 = *(*(a1 + 56) + 8LL);
      *v39 = off_D7DF30;
      *(v39 + 8) = v40;
      ___ZNSt6__ndk16localeC1ERKS0_((v39 + 16), &v50);
      v41 = v52;
      v42 = v53;
      *(v39 + 24) = v51;
      *(v39 + 40) = v41;
      *(v39 + 56) = v42;
      if ( *(&v42 + 1) )
      {
        v43 = (*(&v42 + 1) + 8LL);
        do
          v44 = __ldxr(v43);
        while ( __stxr(v44 + 1, v43) );
      }
      v45 = v54;
      *(v39 + 80) = v37;
      *(v39 + 84) = 1;
      *(v39 + 72) = v45;
      *(*(a1 + 56) + 8LL) = v39;
      v46 = *(*(a1 + 56) + 8LL);
      *(a1 + 28) += v36;
      *(a1 + 56) = v46;
      if ( v38 != a3 && *v38 == 41 )
      {
        v47 = *(&v53 + 1);
        v3 = v38 + 1;
        if ( *(&v53 + 1) )
        {
          v48 = (*(&v53 + 1) + 8LL);
          do
            v49 = __ldaxr(v48);
          while ( __stlxr(v49 - 1, v48) );
          if ( !v49 )
          {
            (*(*v47 + 16LL))(v47);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v47);
          }
        }
        v23 = &v50;
        goto LABEL_45;
      }
LABEL_46:
      std::__throw_regex_error<(std::regex_constants::error_type)6>();
    }
    if ( v7 == 61 )
    {
      ___ZNSt6__ndk16localeC1Ev(&v55);
      *&v56 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v55, &std::ctype<char>::id);
      *(&v56 + 1) = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v55, &std::collate<char>::id);
      v59 = 0;
      v57 = 0u;
      v58 = 0u;
      LODWORD(v57) = *(a1 + 24);
      v8 = std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(&v55, v3 + 3, a3);
      v9 = DWORD1(v57);
      v10 = *(a1 + 28);
      v11 = v8;
      v12 = ___Znwm(0x58u);
      v13 = *(*(a1 + 56) + 8LL);
      *v12 = off_D7DF30;
      *(v12 + 8) = v13;
      ___ZNSt6__ndk16localeC1ERKS0_((v12 + 16), &v55);
      v14 = v57;
      v15 = v58;
      *(v12 + 24) = v56;
      *(v12 + 40) = v14;
      *(v12 + 56) = v15;
      if ( *(&v15 + 1) )
      {
        v16 = (*(&v15 + 1) + 8LL);
        do
          v17 = __ldxr(v16);
        while ( __stxr(v17 + 1, v16) );
      }
      v18 = v59;
      *(v12 + 80) = v10;
      *(v12 + 84) = 0;
      *(v12 + 72) = v18;
      *(*(a1 + 56) + 8LL) = v12;
      v19 = *(*(a1 + 56) + 8LL);
      *(a1 + 28) += v9;
      *(a1 + 56) = v19;
      if ( v11 != a3 && *v11 == 41 )
      {
        v20 = *(&v58 + 1);
        v3 = v11 + 1;
        if ( *(&v58 + 1) )
        {
          v21 = (*(&v58 + 1) + 8LL);
          do
            v22 = __ldaxr(v21);
          while ( __stlxr(v22 - 1, v21) );
          if ( !v22 )
          {
            (*(*v20 + 16LL))(v20);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
          }
        }
        v23 = &v55;
LABEL_45:
        ___ZNSt6__ndk16localeD1Ev(v23);
        return v3;
      }
      goto LABEL_46;
    }
  }
  return v3;
}
// 9AFCB0: using guessed type __int64 __fastcall std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(_QWORD, _QWORD, _QWORD);
// D78C50: using guessed type __int64 (__fastcall *off_D78C50)();
// D7B490: using guessed type __int64 (__fastcall *off_D7B490)();
// D7B750: using guessed type __int64 (__fastcall *off_D7B750[4])();
// D7DF30: using guessed type __int64 (__fastcall *off_D7DF30[4])();
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
// 1216658: using guessed type std::locale::id std::collate<char>::id;

//----- (0000000000A6CCFC) ----------------------------------------------------
unsigned __int8 *__fastcall std::basic_regex<char,std::regex_traits<char>>::__parse_egrep<char const*>(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 v3; // x23
  unsigned __int8 *v6; // x21
  char *v7; // x22
  _QWORD *v8; // x0
  __int64 v9; // x8
  unsigned __int8 *v10; // x1
  _QWORD *v11; // x0
  __int64 v12; // x8
  _QWORD *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  _QWORD *v16; // x0
  __int64 v17; // x8
  _QWORD *v18; // x0
  __int64 v19; // x8
  char *v20; // x21
  __int64 v21; // x26

  v3 = *(a1 + 56);
  v6 = a2;
  if ( a2 == a3 )
    goto LABEL_8;
  v7 = a2;
  while ( *v7 != 10 )
  {
    if ( a3 == ++v7 )
    {
      v7 = a3;
      break;
    }
  }
  if ( v7 == a2 )
  {
LABEL_8:
    v8 = ___Znwm(0x10u);
    v9 = *(v3 + 8);
    *v8 = &off_D7BD40;
    v8[1] = v9;
    *(v3 + 8) = v8;
    *(a1 + 56) = *(*(a1 + 56) + 8LL);
  }
  else
  {
    std::basic_regex<char,std::regex_traits<char>>::__parse_extended_reg_exp<char const*>(a1, a2, v7);
    v6 = v7;
  }
  if ( v6 == a3 )
    v10 = v6;
  else
    v10 = v6 + 1;
  for ( ; v10 != a3; *(a1 + 56) = *(v21 + 8) )
  {
    v20 = v10;
    while ( *v20 != 10 )
    {
      if ( a3 == ++v20 )
      {
        v20 = a3;
        break;
      }
    }
    v21 = *(a1 + 56);
    if ( v20 == v10 )
    {
      v11 = ___Znwm(0x10u);
      v12 = *(v21 + 8);
      *v11 = &off_D7BD40;
      v11[1] = v12;
      *(v21 + 8) = v11;
      *(a1 + 56) = *(*(a1 + 56) + 8LL);
    }
    else
    {
      std::basic_regex<char,std::regex_traits<char>>::__parse_extended_reg_exp<char const*>(a1, v10, v20);
    }
    v13 = ___Znwm(0x18u);
    v14 = *(v3 + 8);
    v15 = *(v21 + 8);
    *v13 = &off_D7BDE0;
    v13[1] = v14;
    v13[2] = v15;
    *(v3 + 8) = v13;
    *(v21 + 8) = 0;
    v16 = ___Znwm(0x10u);
    v17 = *(*(a1 + 56) + 8LL);
    *v16 = &off_D7BD40;
    v16[1] = v17;
    *(v21 + 8) = v16;
    *(*(a1 + 56) + 8LL) = 0;
    v18 = ___Znwm(0x10u);
    v19 = *(v21 + 8);
    if ( v20 == a3 )
      v10 = v20;
    else
      v10 = (v20 + 1);
    *v18 = off_D79720;
    v18[1] = v19;
    *(*(a1 + 56) + 8LL) = v18;
  }
  return a3;
}
// D79720: using guessed type __int64 (__fastcall *off_D79720[4])();
// D7BD40: using guessed type __int64 (__fastcall *off_D7BD40)();
// D7BDE0: using guessed type __int64 (__fastcall *off_D7BDE0)();
