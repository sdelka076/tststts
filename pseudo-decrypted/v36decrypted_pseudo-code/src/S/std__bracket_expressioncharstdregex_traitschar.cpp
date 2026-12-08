//
// Group: std__bracket_expressioncharstdregex_traitschar
// Total functions: 8
//

//----- (00000000009856B0) ----------------------------------------------------
void __fastcall std::__bracket_expression<char,std::regex_traits<char>>::__add_digraph(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  unsigned __int8 v5; // w20
  unsigned __int16 v6; // w0
  unsigned __int64 v7; // x8
  char *v8; // x9
  __int16 v9; // w20
  _BYTE *v10; // x21
  signed __int64 v11; // x22
  __int64 v12; // x24
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x25
  char *v16; // x23
  char *v17; // x26
  _WORD *v18; // x26

  if ( *(a1 + 165) )
  {
    v5 = (*(**(a1 + 24) + 40LL))(*(a1 + 24), a2);
    v6 = (*(**(a1 + 24) + 40LL))(*(a1 + 24), *(a1 + 24), a3);
    v8 = *(a1 + 120);
    v7 = *(a1 + 128);
    v9 = v5 | (v6 << 8);
    if ( v8 < v7 )
    {
LABEL_3:
      *v8 = v9;
      *(a1 + 120) = v8 + 2;
      return;
    }
  }
  else
  {
    v8 = *(a1 + 120);
    v7 = *(a1 + 128);
    v9 = a2 | (a3 << 8);
    if ( v8 < v7 )
      goto LABEL_3;
  }
  v10 = *(a1 + 112);
  v11 = v8 - v10;
  v12 = (v8 - v10) >> 1;
  v13 = v12 + 1;
  if ( v12 + 1 < 0 )
    goto LABEL_20;
  v14 = v7 - v10;
  if ( v14 >= v13 )
    v13 = v14;
  if ( (v14 >> 1) >= 0x3FFFFFFFFFFFFFFFLL )
    v15 = 0x7FFFFFFFFFFFFFFFLL;
  else
    v15 = v13;
  if ( !v15 )
  {
    v16 = 0;
    goto LABEL_15;
  }
  if ( v15 < 0 )
LABEL_20:
    __abort();
  v16 = ___Znwm(2 * v15);
LABEL_15:
  v17 = &v16[2 * v12];
  *v17 = v9;
  v18 = v17 + 2;
  if ( v11 >= 1 )
    __memcpy(v16, v10, v11);
  *(a1 + 112) = v16;
  *(a1 + 120) = v18;
  *(a1 + 128) = &v16[2 * v15];
  if ( v10 )
    ___ZdlPv(v10);
}

//----- (00000000009A4E78) ----------------------------------------------------
void __fastcall std::__bracket_expression<char,std::regex_traits<char>>::__bracket_expression(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6)
{
  const std::locale *v6; // x21
  char v9; // w23
  char v10; // w24
  char v11; // w25
  __int128 v12; // q0
  char *v13; // x9
  _BYTE *v14; // x9
  bool v15; // w20
  std::locale v16; // [xsp+8h] [xbp-68h] BYREF
  void *v17[2]; // [xsp+10h] [xbp-60h] BYREF
  void *v18; // [xsp+20h] [xbp-50h]
  __int64 v19; // [xsp+28h] [xbp-48h]

  v6 = (a1 + 16);
  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D78708;
  *(a1 + 8) = a3;
  v9 = a4 & 1;
  v10 = a5 & 1;
  v11 = a6 & 1;
  ___ZNSt6__ndk16localeC1ERKS0_((a1 + 16), a2);
  v12 = *(a2 + 8);
  *(a1 + 164) = v9;
  *(a1 + 165) = v10;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 24) = v12;
  *(a1 + 166) = v11;
  ___ZNSt6__ndk16localeC1ERKS0_(&v16, v6);
  ___ZNKSt6__ndk16locale4nameEv(v17, &v16);
  v13 = v17[1];
  if ( (v17[0] & 1) == 0 )
    v13 = (LOBYTE(v17[0]) >> 1);
  if ( v13 != &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1 )
  {
    v15 = 1;
    if ( (v17[0] & 1) == 0 )
      goto LABEL_10;
LABEL_9:
    ___ZdlPv(v18);
    goto LABEL_10;
  }
  v14 = v18;
  if ( (v17[0] & 1) == 0 )
    v14 = v17 + 1;
  v15 = *v14 != 67;
  if ( (v17[0] & 1) != 0 )
    goto LABEL_9;
LABEL_10:
  ___ZNSt6__ndk16localeD1Ev(&v16);
  *(a1 + 167) = v15;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// D78708: using guessed type __int64 (__fastcall *off_D78708[4])();

//----- (00000000009AEAC4) ----------------------------------------------------
void __fastcall std::__bracket_expression<char,std::regex_traits<char>>::__add_equivalence(size_t **a1, __int64 a2)
{
  size_t *v2; // x24
  __int128 v4; // q0
  size_t v5; // x20
  const void *v6; // x21
  void *v7; // x22

  v2 = a1[18];
  if ( v2 == a1[19] )
  {
    std::vector<std::string>::__push_back_slow_path<std::string const&>(a1 + 17, a2);
    return;
  }
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
  if ( (*a2 & 1) != 0 )
  {
    v5 = *(a2 + 8);
    if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v6 = *(a2 + 16);
    if ( v5 >= 0x17 )
    {
      v7 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v2[1] = v5;
      v2[2] = v7;
      *v2 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *v2 = 2 * v5;
      v7 = v2 + 1;
      if ( !v5 )
        goto LABEL_11;
    }
    __memcpy(v7, v6, v5);
LABEL_11:
    *(v7 + v5) = 0;
    goto LABEL_12;
  }
  v4 = *a2;
  v2[2] = *(a2 + 16);
  *v2 = v4;
LABEL_12:
  a1[18] = v2 + 3;
}

//----- (00000000009DE020) ----------------------------------------------------
void __fastcall std::__bracket_expression<char,std::regex_traits<char>>::__add_char(__int64 a1, unsigned int a2)
{
  char v3; // w20
  char v4; // w0
  _BYTE *v5; // x8
  unsigned __int64 v6; // x9
  char v7; // w21
  _BYTE *v8; // x8
  _BYTE *v9; // x9
  _BYTE *v10; // x21
  signed __int64 v11; // x22
  __int64 v12; // x9
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x24
  _BYTE *v16; // x23
  _BYTE *v17; // x20
  signed __int64 v18; // x22
  __int64 v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x24
  _BYTE *v23; // x23
  char *v24; // x24
  void *v25; // x0
  char *v26; // x24

  v3 = a2;
  if ( *(a1 + 165) )
  {
    v4 = (*(**(a1 + 24) + 40LL))(*(a1 + 24), a2);
    v5 = *(a1 + 48);
    v6 = *(a1 + 56);
    v7 = v4;
    if ( v5 < v6 )
    {
      *v5 = v4;
      *(a1 + 48) = v5 + 1;
      return;
    }
    v17 = *(a1 + 40);
    v18 = v5 - v17;
    v19 = v5 - v17 + 1;
    if ( v19 >= 0 )
    {
      v20 = v6 - v17;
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
          goto LABEL_22;
        }
      }
      v23 = ___Znwm(v22);
LABEL_22:
      v24 = &v23[v22];
      v23[v18] = v7;
      if ( v18 >= 1 )
        __memcpy(v23, v17, v18);
      *(a1 + 40) = v23;
      *(a1 + 48) = &v23[v18 + 1];
      *(a1 + 56) = v24;
      if ( v17 )
      {
        v25 = v17;
LABEL_34:
        ___ZdlPv(v25);
        return;
      }
      return;
    }
LABEL_36:
    __abort();
  }
  v9 = *(a1 + 48);
  v8 = *(a1 + 56);
  if ( *(a1 + 166) )
  {
    if ( v9 >= v8 )
      goto LABEL_6;
LABEL_27:
    *v9 = a2;
    *(a1 + 48) = v9 + 1;
    return;
  }
  if ( v9 != v8 )
    goto LABEL_27;
LABEL_6:
  v10 = *(a1 + 40);
  v11 = v9 - v10;
  v12 = v9 - v10 + 1;
  if ( v12 < 0 )
    goto LABEL_36;
  v13 = v8 - v10;
  if ( v13 > 0x3FFFFFFFFFFFFFFELL )
  {
    v15 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v14 = 2 * v13;
    if ( v14 >= v12 )
      v15 = v14;
    else
      v15 = v12;
    if ( !v15 )
    {
      v16 = 0;
      goto LABEL_30;
    }
  }
  v16 = ___Znwm(v15);
LABEL_30:
  v26 = &v16[v15];
  v16[v11] = v3;
  if ( v11 >= 1 )
    __memcpy(v16, v10, v11);
  *(a1 + 40) = v16;
  *(a1 + 48) = &v16[v11 + 1];
  *(a1 + 56) = v26;
  if ( v10 )
  {
    v25 = v10;
    goto LABEL_34;
  }
}

//----- (00000000009F5504) ----------------------------------------------------
void __fastcall std::__bracket_expression<char,std::regex_traits<char>>::~__bracket_expression(std::locale *a1)
{
  std::__bracket_expression<char,std::regex_traits<char>>::~__bracket_expression(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A5726C) ----------------------------------------------------
void __fastcall std::__bracket_expression<char,std::regex_traits<char>>::__add_range(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v6; // x24
  unsigned __int64 v7; // x8
  unsigned __int8 *v8; // x9
  unsigned __int8 v9; // w0
  unsigned __int8 *v10; // x8
  unsigned __int64 v11; // x22
  unsigned __int64 v12; // x8
  unsigned __int8 *v13; // x9
  unsigned __int8 v14; // w0
  unsigned __int8 *v15; // x8
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x9
  unsigned __int8 *v19; // x9
  unsigned __int8 *v20; // x10
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x10
  unsigned __int8 *v23; // x10
  unsigned __int8 *v24; // x11
  unsigned __int64 v25; // x8
  char *v26; // x1
  unsigned __int64 v27; // x8
  unsigned __int64 v28; // x8
  char *v29; // x1
  unsigned __int64 v30; // x8
  __int128 v31; // q0
  void *v32; // x8
  void *v33; // x9
  __int128 v34; // q0
  unsigned __int64 v35; // x8
  __int128 v36; // q0
  __int128 v37; // q0
  unsigned __int64 v38; // x9
  unsigned __int8 *v39; // x8
  void *v40; // x0
  char v41; // w0
  _BYTE *v42; // x8
  unsigned __int8 *v43; // x8
  char v44; // w0
  _BYTE *v45; // x8
  __int128 v46; // q0
  __int128 v47; // q0
  unsigned __int64 v48; // x8
  __int128 v49; // q0
  __int128 v50; // q0
  __int128 v51; // [xsp+0h] [xbp-D0h] BYREF
  void *v52; // [xsp+10h] [xbp-C0h]
  __int128 v53; // [xsp+18h] [xbp-B8h]
  void *v54; // [xsp+28h] [xbp-A8h]
  __int128 v55; // [xsp+30h] [xbp-A0h]
  void *v56; // [xsp+40h] [xbp-90h]
  __int128 v57; // [xsp+48h] [xbp-88h]
  void *v58; // [xsp+58h] [xbp-78h]
  __int128 v59; // [xsp+60h] [xbp-70h] BYREF
  void *v60; // [xsp+70h] [xbp-60h]
  __int128 v61; // [xsp+78h] [xbp-58h]
  void *v62; // [xsp+88h] [xbp-48h]
  __int64 v63; // [xsp+98h] [xbp-38h]

  v63 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 166) )
  {
    if ( *(a1 + 165) )
    {
      v6 = 0;
      v7 = *a2;
      if ( (v7 & 1) == 0 )
        goto LABEL_6;
      while ( v6 < *(a2 + 1) )
      {
        while ( 1 )
        {
          v8 = a2 + 1;
          if ( (v7 & 1) != 0 )
            v8 = *(a2 + 2);
          v9 = (*(**(a1 + 24) + 40LL))(*(a1 + 24), v8[v6]);
          v10 = a2 + 1;
          if ( (*a2 & 1) != 0 )
            v10 = *(a2 + 2);
          v10[v6++] = v9;
          v7 = *a2;
          if ( (v7 & 1) != 0 )
            break;
LABEL_6:
          if ( v6 >= v7 >> 1 )
            goto LABEL_12;
        }
      }
LABEL_12:
      v11 = 0;
      v12 = *a3;
      if ( (v12 & 1) == 0 )
        goto LABEL_15;
      while ( v11 < *(a3 + 1) )
      {
        while ( 1 )
        {
          v13 = a3 + 1;
          if ( (v12 & 1) != 0 )
            v13 = *(a3 + 2);
          v14 = (*(**(a1 + 24) + 40LL))(*(a1 + 24), v13[v11]);
          v15 = a3 + 1;
          if ( (*a3 & 1) != 0 )
            v15 = *(a3 + 2);
          v15[v11++] = v14;
          v12 = *a3;
          if ( (v12 & 1) != 0 )
            break;
LABEL_15:
          if ( v11 >= v12 >> 1 )
            goto LABEL_41;
        }
      }
    }
    else
    {
      v17 = 0;
      v18 = *a2;
      if ( (v18 & 1) == 0 )
        goto LABEL_29;
      while ( v17 < *(a2 + 1) )
      {
        while ( 1 )
        {
          if ( (v18 & 1) != 0 )
          {
            v20 = *(a2 + 2);
            v19 = &v20[v17];
          }
          else
          {
            v19 = &a2[v17 + 1];
            v20 = a2 + 1;
          }
          v20[v17++] = *v19;
          v18 = *a2;
          if ( (v18 & 1) != 0 )
            break;
LABEL_29:
          if ( v17 >= v18 >> 1 )
            goto LABEL_33;
        }
      }
LABEL_33:
      v21 = 0;
      v22 = *a3;
      if ( (v22 & 1) == 0 )
        goto LABEL_37;
      while ( v21 < *(a3 + 1) )
      {
        while ( 1 )
        {
          if ( (v22 & 1) != 0 )
          {
            v24 = *(a3 + 2);
            v23 = &v24[v21];
          }
          else
          {
            v23 = &a3[v21 + 1];
            v24 = a3 + 1;
          }
          v24[v21++] = *v23;
          v22 = *a3;
          if ( (v22 & 1) != 0 )
            break;
LABEL_37:
          if ( v21 >= v22 >> 1 )
            goto LABEL_41;
        }
      }
    }
LABEL_41:
    v25 = *a2;
    if ( (v25 & 1) != 0 )
    {
      v27 = *(a2 + 1);
      v26 = *(a2 + 2);
    }
    else
    {
      v26 = (a2 + 1);
      v27 = v25 >> 1;
    }
    std::regex_traits<char>::transform<std::__wrap_iter<char *>>(a1 + 16, v26, &v26[v27]);
    v28 = *a3;
    if ( (v28 & 1) != 0 )
    {
      v30 = *(a3 + 1);
      v29 = *(a3 + 2);
    }
    else
    {
      v29 = (a3 + 1);
      v30 = v28 >> 1;
    }
    std::regex_traits<char>::transform<std::__wrap_iter<char *>>(a1 + 16, v29, &v29[v30]);
    v31 = v57;
    v32 = v58;
    v33 = v56;
    v57 = 0u;
    v59 = v31;
    v34 = v55;
    v58 = 0;
    v55 = 0u;
    v56 = 0;
    v60 = v32;
    v62 = v33;
    v61 = v34;
    v35 = *(a1 + 96);
    if ( v35 >= *(a1 + 104) )
    {
      std::vector<std::pair<std::string,std::string>>::__push_back_slow_path<std::pair<std::string,std::string>>(
        (a1 + 88),
        &v59);
      if ( (v61 & 1) != 0 )
      {
        ___ZdlPv(v62);
        if ( (v59 & 1) != 0 )
          goto LABEL_64;
      }
      else if ( (v59 & 1) != 0 )
      {
        goto LABEL_64;
      }
    }
    else
    {
      v36 = v59;
      *(v35 + 16) = v60;
      *v35 = v36;
      v60 = 0;
      v59 = 0u;
      v37 = v61;
      *(v35 + 40) = v62;
      *(v35 + 24) = v37;
      v62 = 0;
      v61 = 0u;
      *(a1 + 96) = v35 + 48;
      if ( (v59 & 1) != 0 )
      {
LABEL_64:
        ___ZdlPv(v60);
        if ( (v55 & 1) != 0 )
        {
LABEL_65:
          ___ZdlPv(v56);
          if ( (v57 & 1) == 0 )
            return;
          goto LABEL_66;
        }
LABEL_53:
        if ( (v57 & 1) == 0 )
          return;
LABEL_66:
        v40 = v58;
LABEL_85:
        ___ZdlPv(v40);
        return;
      }
    }
    if ( (v55 & 1) != 0 )
      goto LABEL_65;
    goto LABEL_53;
  }
  v16 = *a2;
  if ( (v16 & 1) != 0 )
  {
    if ( *(a2 + 1) != 1 )
      goto LABEL_87;
  }
  else if ( v16 >> 1 != 1 )
  {
    goto LABEL_87;
  }
  v38 = *a3;
  if ( (v38 & 1) != 0 )
  {
    if ( *(a3 + 1) != 1 )
      goto LABEL_87;
  }
  else if ( v38 >> 1 != 1 )
  {
LABEL_87:
    std::__throw_regex_error<(std::regex_constants::error_type)9>();
  }
  if ( *(a1 + 165) )
  {
    if ( (v16 & 1) != 0 )
      v39 = *(a2 + 2);
    else
      v39 = a2 + 1;
    v41 = (*(**(a1 + 24) + 40LL))(*(a1 + 24), *v39);
    if ( (*a2 & 1) != 0 )
      v42 = *(a2 + 2);
    else
      v42 = a2 + 1;
    *v42 = v41;
    if ( (*a3 & 1) != 0 )
      v43 = *(a3 + 2);
    else
      v43 = a3 + 1;
    v44 = (*(**(a1 + 24) + 40LL))(*(a1 + 24), *v43);
    if ( (*a3 & 1) != 0 )
      v45 = *(a3 + 2);
    else
      v45 = a3 + 1;
    *v45 = v44;
  }
  v46 = *a2;
  v52 = *(a2 + 2);
  v51 = v46;
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  v47 = *a3;
  v54 = *(a3 + 2);
  v53 = v47;
  *(a3 + 1) = 0;
  *(a3 + 2) = 0;
  *a3 = 0;
  v48 = *(a1 + 96);
  if ( v48 < *(a1 + 104) )
  {
    v49 = v51;
    *(v48 + 16) = v52;
    *v48 = v49;
    v52 = 0;
    v51 = 0u;
    v50 = v53;
    *(v48 + 40) = v54;
    *(v48 + 24) = v50;
    v54 = 0;
    v53 = 0u;
    *(a1 + 96) = v48 + 48;
    if ( (v51 & 1) == 0 )
      return;
    goto LABEL_84;
  }
  std::vector<std::pair<std::string,std::string>>::__push_back_slow_path<std::pair<std::string,std::string>>(
    (a1 + 88),
    &v51);
  if ( (v53 & 1) != 0 )
    ___ZdlPv(v54);
  if ( (v51 & 1) != 0 )
  {
LABEL_84:
    v40 = v52;
    goto LABEL_85;
  }
}

//----- (0000000000A58CFC) ----------------------------------------------------
__int64 __fastcall std::__bracket_expression<char,std::regex_traits<char>>::~__bracket_expression(std::locale *a1)
{
  std::locale::__imp *locale; // x20
  std::locale::__imp *v3; // x8
  std::locale::__imp *v4; // x21
  char v5; // t1
  std::locale::__imp *v6; // x0
  std::locale::__imp *v7; // x0
  std::locale::__imp *v8; // x20
  std::locale::__imp *v9; // x21
  std::locale::__imp *v10; // x0
  std::locale::__imp *v11; // x22
  std::locale::__imp *v12; // x0
  std::locale::__imp *v13; // x0
  __int64 result; // x0

  locale = a1[17].__locale_;
  a1->__locale_ = off_D78708;
  if ( locale )
  {
    v3 = a1[18].__locale_;
    if ( v3 == locale )
    {
      v6 = locale;
    }
    else
    {
      v4 = (v3 - 24);
      if ( (*(v3 - 24) & 1) != 0 )
        goto LABEL_6;
      while ( 1 )
      {
        v3 = v4;
        if ( locale == v4 )
          break;
        v5 = *(v4 - 24);
        v4 = (v4 - 24);
        if ( (v5 & 1) != 0 )
LABEL_6:
          ___ZdlPv(*(v3 - 1));
      }
      v6 = a1[17].__locale_;
    }
    a1[18].__locale_ = locale;
    ___ZdlPv(v6);
  }
  v7 = a1[14].__locale_;
  if ( v7 )
  {
    a1[15].__locale_ = v7;
    ___ZdlPv(v7);
  }
  v8 = a1[11].__locale_;
  if ( v8 )
  {
    v9 = a1[12].__locale_;
    if ( v9 == v8 )
    {
      v10 = a1[11].__locale_;
    }
    else
    {
      do
      {
        if ( (*(v9 - 24) & 1) != 0 )
          ___ZdlPv(*(v9 - 1));
        v11 = (v9 - 48);
        if ( (*(v9 - 48) & 1) != 0 )
          ___ZdlPv(*(v9 - 4));
        v9 = (v9 - 48);
      }
      while ( v8 != v11 );
      v10 = a1[11].__locale_;
    }
    a1[12].__locale_ = v8;
    ___ZdlPv(v10);
  }
  v12 = a1[8].__locale_;
  if ( v12 )
  {
    a1[9].__locale_ = v12;
    ___ZdlPv(v12);
  }
  v13 = a1[5].__locale_;
  if ( v13 )
  {
    a1[6].__locale_ = v13;
    ___ZdlPv(v13);
  }
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  result = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D78708: using guessed type __int64 (__fastcall *off_D78708[4])();

//----- (0000000000A6E1A8) ----------------------------------------------------
void __fastcall std::__bracket_expression<char,std::regex_traits<char>>::__exec(__int64 a1, __int64 a2)
{
  __int64 v2; // x25
  unsigned __int8 *v4; // x8
  unsigned __int8 *v5; // x9
  unsigned __int8 v6; // w1
  unsigned int v7; // w21
  int v8; // w19
  __int64 v9; // x8
  signed __int8 v10; // w21
  __int64 v11; // x8
  unsigned __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x8
  int v15; // w26
  int v16; // w8
  unsigned __int8 *v17; // x9
  unsigned __int8 *v18; // x10
  unsigned __int8 *v19; // x10
  int v20; // t1
  __int64 v21; // x19
  __int64 v22; // x8
  __int64 v23; // x12
  __int64 v24; // x11
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x11
  unsigned __int8 *v27; // x12
  __int64 v28; // x8
  char v29; // w23
  __int64 v30; // x9
  int v31; // w21
  unsigned __int64 v32; // x9
  char *v33; // x9
  char *v34; // x8
  char v35; // w8
  __int64 v36; // x8
  __int64 *v37; // x23
  __int64 v38; // x9
  __int64 *v39; // x27
  int v40; // w22
  unsigned __int8 *v41; // x24
  unsigned __int64 v42; // x26
  unsigned __int64 v43; // x28
  char *v44; // x22
  unsigned __int64 v45; // x8
  size_t v46; // x19
  size_t v47; // x2
  unsigned __int8 *v48; // x1
  int v49; // w0
  unsigned __int64 v50; // x8
  size_t v51; // x19
  size_t v52; // x2
  const void *v53; // x0
  int v54; // w0
  unsigned __int64 v55; // x9
  char *v56; // x9
  char *v57; // x8
  char v58; // w8
  __int64 v59; // x8
  __int64 v60; // x9
  char v61; // w28
  int v62; // w22
  size_t v63; // x22
  char *v64; // x23
  unsigned __int64 v65; // x27
  __int64 v66; // x11
  unsigned __int8 *v67; // x13
  unsigned __int64 v68; // x14
  unsigned __int64 v69; // x15
  bool v70; // zf
  unsigned __int8 *v71; // x14
  unsigned __int8 *v72; // x13
  unsigned __int64 v73; // x15
  unsigned __int64 v74; // x25
  unsigned __int64 v75; // x24
  void *v76; // x26
  char *v77; // x21
  unsigned __int8 *v78; // x27
  unsigned __int64 v79; // x8
  size_t v80; // x28
  size_t v81; // x2
  unsigned __int8 *v82; // x1
  int v83; // w0
  unsigned __int64 v84; // x8
  size_t v85; // x19
  size_t v86; // x2
  const void *v87; // x0
  int v88; // w0
  __int64 v89; // x26
  unsigned __int64 v90; // x24
  _QWORD *v91; // x25
  unsigned __int64 v92; // x8
  unsigned __int64 v93; // x9
  char *v94; // x1
  __int64 v95; // x8
  __int64 v96; // x9
  char v97; // w26
  int v98; // w22
  int v99; // w21
  size_t v100; // x21
  char *v101; // x22
  unsigned __int64 v102; // x23
  __int64 v103; // x11
  unsigned __int8 *v104; // x13
  unsigned __int64 v105; // x14
  unsigned __int64 v106; // x15
  unsigned __int8 *v107; // x14
  unsigned __int8 *v108; // x13
  unsigned __int64 v109; // x15
  __int64 v110; // x8
  unsigned __int16 v111; // w8
  __int64 v112; // x27
  unsigned __int64 v113; // x24
  _QWORD *v114; // x25
  unsigned __int64 v115; // x8
  unsigned __int64 v116; // x9
  char *v117; // x1
  __int64 v118; // x8
  __int64 v119; // x9
  unsigned __int64 v120; // x9
  unsigned __int64 *v121; // x8
  unsigned __int64 v122; // x10
  __int64 v124; // x10
  __int64 v125; // x11
  __int64 v126; // x9
  __int64 v127; // x10
  unsigned __int64 v128; // x9
  unsigned __int64 *v129; // x8
  unsigned __int64 v130; // x10
  char v132; // [xsp+0h] [xbp-160h]
  int v133; // [xsp+8h] [xbp-158h]
  int v134; // [xsp+Ch] [xbp-154h]
  __int64 v135; // [xsp+10h] [xbp-150h]
  __int64 v136; // [xsp+20h] [xbp-140h] BYREF
  unsigned __int64 v137; // [xsp+28h] [xbp-138h]
  void *v138; // [xsp+30h] [xbp-130h]
  __int64 v139; // [xsp+38h] [xbp-128h] BYREF
  unsigned __int64 v140; // [xsp+40h] [xbp-120h]
  void *v141; // [xsp+48h] [xbp-118h]
  __int64 v142; // [xsp+50h] [xbp-110h] BYREF
  unsigned __int64 v143; // [xsp+58h] [xbp-108h]
  void *v144; // [xsp+60h] [xbp-100h]
  void *v145[2]; // [xsp+68h] [xbp-F8h] BYREF
  void *v146; // [xsp+78h] [xbp-E8h]
  __int64 v147[3]; // [xsp+80h] [xbp-E0h] BYREF
  __int16 v148; // [xsp+98h] [xbp-C8h] BYREF
  char v149[6]; // [xsp+9Ah] [xbp-C6h] BYREF
  _QWORD v150[2]; // [xsp+A0h] [xbp-C0h] BYREF
  void *v151; // [xsp+B0h] [xbp-B0h]
  _QWORD v152[2]; // [xsp+B8h] [xbp-A8h] BYREF
  void *v153; // [xsp+C8h] [xbp-98h]
  _QWORD v154[2]; // [xsp+D0h] [xbp-90h] BYREF
  void *v155; // [xsp+E0h] [xbp-80h]
  _QWORD v156[2]; // [xsp+E8h] [xbp-78h] BYREF
  void *v157; // [xsp+F8h] [xbp-68h]
  __int64 v158; // [xsp+100h] [xbp-60h]

  v2 = a2;
  v158 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a2 + 16);
  v5 = *(a2 + 24);
  if ( v4 == v5 )
  {
    v8 = *(a1 + 164);
    v9 = 0;
    goto LABEL_259;
  }
  if ( !*(a1 + 167) || v4 + 1 == v5 )
    goto LABEL_13;
  v6 = *v4;
  LOBYTE(v148) = *v4;
  v7 = v4[1];
  HIBYTE(v148) = v4[1];
  if ( *(a1 + 165) )
  {
    LOBYTE(v148) = (*(**(a1 + 24) + 40LL))(*(a1 + 24));
    LOBYTE(v7) = (*(**(a1 + 24) + 40LL))(*(a1 + 24), v7);
  }
  else
  {
    if ( !*(a1 + 166) )
      goto LABEL_10;
    LOBYTE(v148) = v6;
  }
  HIBYTE(v148) = v7;
LABEL_10:
  std::regex_traits<char>::__lookup_collatename<char *>(a1 + 16, &v148, v149, v147);
  if ( (v147[0] & 1) != 0 )
  {
    v21 = v147[1];
    ___ZdlPv(v147[2]);
    if ( !v21 )
      goto LABEL_12;
    goto LABEL_32;
  }
  if ( LOBYTE(v147[0]) >= 2u )
  {
LABEL_32:
    v23 = *(a1 + 112);
    v22 = *(a1 + 120);
    v24 = v22 - v23;
    if ( v22 != v23 )
    {
      v25 = 0;
      v26 = v24 >> 1;
      v27 = (v23 + 1);
      do
      {
        if ( __PAIR64__(HIBYTE(v148), v148) == __PAIR64__(*v27, *(v27 - 1)) )
          goto LABEL_280;
        ++v25;
        v27 += 2;
      }
      while ( v25 < v26 );
    }
    if ( !*(a1 + 166) || *(a1 + 88) == *(a1 + 96) )
    {
      v8 = 0;
      goto LABEL_47;
    }
    v154[0] = 4;
    v154[1] = 0;
    v155 = 0;
    *(v154 + 1) = v148;
    (*(**(a1 + 32) + 32LL))(v145, *(a1 + 32), v154 + 1, v154 + 3);
    if ( (v154[0] & 1) != 0 )
      ___ZdlPv(v155);
    v28 = *(a1 + 88);
    v29 = v145[0];
    v30 = *(a1 + 96) - v28;
    if ( !v30 )
    {
      v8 = 0;
      v31 = 1;
      if ( (v145[0] & 1) == 0 )
        goto LABEL_44;
      goto LABEL_43;
    }
    v135 = v2;
    v74 = 0;
    v75 = 0xAAAAAAAAAAAAAAABLL * (v30 >> 4);
    if ( (v145[0] & 1) != 0 )
      v76 = v145[1];
    else
      v76 = (LOBYTE(v145[0]) >> 1);
    if ( (v145[0] & 1) != 0 )
      v77 = v146;
    else
      v77 = v145 + 1;
    v78 = (v28 + 24);
    while ( 1 )
    {
      v79 = *(v78 - 24);
      if ( (v79 & 1) != 0 )
        v80 = *(v78 - 2);
      else
        v80 = v79 >> 1;
      if ( v80 >= v76 )
        v81 = v76;
      else
        v81 = v80;
      if ( v81 && ((v79 & 1) != 0 ? (v82 = *(v78 - 1)) : (v82 = v78 - 23), (v83 = __memcmp(v77, v82, v81)) != 0) )
      {
        if ( v83 < 0 )
          goto LABEL_158;
      }
      else if ( v76 < v80 )
      {
        goto LABEL_158;
      }
      v84 = *v78;
      if ( (v84 & 1) != 0 )
        v85 = *(v78 + 1);
      else
        v85 = v84 >> 1;
      if ( v76 >= v85 )
        v86 = v85;
      else
        v86 = v76;
      if ( v86 && ((v84 & 1) == 0 ? (v87 = v78 + 1) : (v87 = *(v78 + 2)), (v88 = __memcmp(v87, v77, v86)) != 0) )
      {
        if ( (v88 & 0x80000000) == 0 )
        {
LABEL_185:
          v31 = 0;
          v8 = 1;
          v2 = v135;
          if ( (v29 & 1) == 0 )
          {
LABEL_44:
            if ( !v31 )
              goto LABEL_286;
LABEL_47:
            if ( *(a1 + 136) == *(a1 + 144) )
            {
LABEL_232:
              v99 = v8;
              v110 = v148;
              if ( (v148 & 0x8000000000000000LL) == 0 )
                goto LABEL_273;
              goto LABEL_233;
            }
            v156[0] = 4;
            v156[1] = 0;
            v157 = 0;
            *(v156 + 1) = v148;
            (*(**(a1 + 32) + 32LL))(&v142, *(a1 + 32), v156 + 1, v156 + 3);
            v32 = v143;
            if ( (v142 & 1) == 0 )
              v32 = v142 >> 1;
            if ( v32 != 1 )
            {
              if ( v32 == 12 )
              {
                v33 = v144;
                if ( (v142 & 1) != 0 )
                  v34 = v144 + 3;
                else
                  v34 = &v142 + 4;
                v35 = *v34;
                if ( (v142 & 1) == 0 )
                  v33 = &v142 + 1;
                v33[11] = v35;
                if ( (v156[0] & 1) == 0 )
                {
LABEL_208:
                  v95 = *(a1 + 136);
                  v96 = *(a1 + 144);
                  v97 = v142;
                  if ( v96 == v95 )
                  {
LABEL_209:
                    v98 = 1;
                    v99 = v8;
                    if ( (v142 & 1) == 0 )
                      goto LABEL_210;
LABEL_271:
                    ___ZdlPv(v144);
                    v8 = v99;
                    if ( (v98 & 1) != 0 )
                      goto LABEL_272;
LABEL_286:
                    v9 = 2;
                    goto LABEL_259;
                  }
                  if ( (v142 & 1) != 0 )
                    v100 = v143;
                  else
                    v100 = v142 >> 1;
                  if ( (v142 & 1) != 0 )
                    v101 = v144;
                  else
                    v101 = &v142 + 1;
                  v102 = 0xAAAAAAAAAAAAAAABLL * ((v96 - v95) >> 3);
                  if ( (v142 & 1) == 0 )
                  {
                    v103 = 0;
                    while ( 1 )
                    {
                      v104 = (v95 + 24 * v103);
                      v105 = *v104;
                      v106 = *(v104 + 1);
                      if ( (v105 & 1) == 0 )
                        v106 = v105 >> 1;
                      if ( v100 == v106 )
                      {
                        if ( !v100 )
                          goto LABEL_280;
                        v70 = (v105 & 1) == 0;
                        v107 = &v142 + 1;
                        if ( v70 )
                          v108 = v104 + 1;
                        else
                          v108 = *(v95 + 24 * v103 + 16);
                        v109 = v142 >> 1;
                        while ( *v107 == *v108 )
                        {
                          --v109;
                          ++v107;
                          ++v108;
                          if ( !v109 )
                            goto LABEL_280;
                        }
                      }
                      if ( ++v103 >= v102 )
                        goto LABEL_232;
                    }
                  }
                  if ( v100 )
                  {
                    v112 = v2;
                    v113 = 0;
                    v114 = (v95 + 16);
                    do
                    {
                      v115 = *(v114 - 16);
                      v116 = *(v114 - 1);
                      if ( (v115 & 1) == 0 )
                        v116 = v115 >> 1;
                      if ( v100 == v116 )
                      {
                        v117 = (v115 & 1) != 0 ? *v114 : v114 - 15;
                        if ( !__memcmp(v101, v117, v100) )
                        {
                          v98 = 0;
                          v99 = 1;
                          goto LABEL_270;
                        }
                      }
                      ++v113;
                      v114 += 3;
                    }
                    while ( v113 < v102 );
                    v98 = 1;
                    v99 = v8;
LABEL_270:
                    v2 = v112;
                    if ( (v97 & 1) != 0 )
                      goto LABEL_271;
                  }
                  else
                  {
                    v128 = 0;
                    v129 = (v95 + 8);
                    while ( 1 )
                    {
                      v130 = *(v129 - 8);
                      if ( !((v130 & 1) != 0 ? *v129 : v130 >> 1) )
                        break;
                      ++v128;
                      v129 += 3;
                      if ( v128 >= v102 )
                        goto LABEL_209;
                    }
                    v98 = 0;
                    v99 = 1;
                    if ( (v142 & 1) != 0 )
                      goto LABEL_271;
                  }
LABEL_210:
                  v8 = v99;
                  if ( !v98 )
                    goto LABEL_286;
LABEL_272:
                  v110 = v148;
                  if ( (v148 & 0x8000000000000000LL) == 0 )
                  {
LABEL_273:
                    v124 = *(a1 + 160);
                    v125 = *(*(a1 + 24) + 16LL);
                    v126 = *(v125 + 8 * v110);
                    if ( ((v126 & v124) != 0 || v110 == 95 && v124 < 0)
                      && (SHIBYTE(v148) & 0x8000000000000000LL) == 0
                      && ((*(v125 + 8LL * SHIBYTE(v148)) & v124) != 0 || v124 < 0 && SHIBYTE(v148) == 95) )
                    {
                      goto LABEL_280;
                    }
                    v127 = *(a1 + 162);
                    if ( (v126 & v127) != 0 || (v70 = v110 == 95, v111 = *(a1 + 162), v70) && v127 < 0 )
                    {
LABEL_285:
                      v8 = v99;
                      goto LABEL_286;
                    }
LABEL_234:
                    if ( (SHIBYTE(v148) & 0x8000000000000000LL) == 0 )
                    {
                      if ( (v111 & *(*(*(a1 + 24) + 16LL) + 8LL * SHIBYTE(v148))) == 0 )
                      {
                        v8 = 1;
                        if ( (v111 & 0x80000000) == 0 || SHIBYTE(v148) != 95 )
                          goto LABEL_286;
                      }
                      goto LABEL_285;
                    }
LABEL_280:
                    v8 = 1;
                    v9 = 2;
                    goto LABEL_259;
                  }
LABEL_233:
                  v111 = *(a1 + 162);
                  goto LABEL_234;
                }
LABEL_207:
                ___ZdlPv(v157);
                goto LABEL_208;
              }
              if ( (v142 & 1) == 0 )
              {
                LOWORD(v142) = 0;
                if ( (v156[0] & 1) == 0 )
                  goto LABEL_208;
                goto LABEL_207;
              }
              *v144 = 0;
              v143 = 0;
            }
            if ( (v156[0] & 1) == 0 )
              goto LABEL_208;
            goto LABEL_207;
          }
LABEL_43:
          ___ZdlPv(v146);
          goto LABEL_44;
        }
      }
      else if ( v85 >= v76 )
      {
        goto LABEL_185;
      }
LABEL_158:
      ++v74;
      v78 += 48;
      if ( v74 >= v75 )
      {
        v8 = 0;
        v31 = 1;
        v2 = v135;
        if ( (v29 & 1) == 0 )
          goto LABEL_44;
        goto LABEL_43;
      }
    }
  }
LABEL_12:
  v4 = *(v2 + 16);
LABEL_13:
  v10 = *v4;
  if ( *(a1 + 165) )
    v10 = (*(**(a1 + 24) + 40LL))(*(a1 + 24), *v4);
  v11 = *(a1 + 40);
  v12 = *(a1 + 48) - v11;
  if ( v12 )
  {
    v13 = 0;
    while ( *(v11 + v13) != v10 )
    {
      if ( ++v13 >= v12 )
        goto LABEL_19;
    }
LABEL_257:
    v8 = 1;
    goto LABEL_258;
  }
LABEL_19:
  v14 = *(a1 + 162);
  v15 = v10;
  if ( !*(a1 + 162) && *(a1 + 64) == *(a1 + 72) )
  {
    v8 = 0;
  }
  else
  {
    v16 = (v10 & 0x80000000) == 0 && (*(*(*(a1 + 24) + 16LL) + 8LL * v10) & v14) != 0
       || (v14 & 0x8000u) != 0LL && v10 == 95;
    v18 = *(a1 + 64);
    v17 = *(a1 + 72);
    if ( v18 != v17 && *v18 != v10 )
    {
      v19 = v18 + 1;
      while ( v17 != v19 )
      {
        v20 = *v19++;
        if ( v20 == v10 )
        {
          v18 = v19 - 1;
          goto LABEL_61;
        }
      }
      v18 = *(a1 + 72);
    }
LABEL_61:
    v8 = (v18 == v17) & ~v16;
    if ( v8 )
      goto LABEL_258;
  }
  v37 = (a1 + 88);
  v36 = *(a1 + 88);
  v39 = (a1 + 96);
  v38 = *(a1 + 96);
  if ( v36 == v38 )
    goto LABEL_110;
  if ( *(a1 + 166) )
  {
    v152[0] = 2;
    v152[1] = 0;
    v153 = 0;
    BYTE1(v152[0]) = v10;
    (*(**(a1 + 32) + 32LL))(&v139, *(a1 + 32), v152 + 1, v152 + 2);
    if ( (v152[0] & 1) != 0 )
      ___ZdlPv(v153);
    v38 = *v39;
    v36 = *v37;
  }
  else
  {
    v139 = 2;
    v140 = 0;
    v141 = 0;
    BYTE1(v139) = v10;
  }
  if ( v38 == v36 )
  {
    v40 = 1;
    if ( (v139 & 1) != 0 )
      goto LABEL_108;
    goto LABEL_109;
  }
  v132 = v139;
  v41 = (v36 + 24);
  v133 = v8;
  v42 = 0;
  if ( (v139 & 1) != 0 )
    v43 = v140;
  else
    v43 = v139 >> 1;
  if ( (v139 & 1) != 0 )
    v44 = v141;
  else
    v44 = &v139 + 1;
  do
  {
    v45 = *(v41 - 24);
    if ( (v45 & 1) != 0 )
      v46 = *(v41 - 2);
    else
      v46 = v45 >> 1;
    if ( v46 >= v43 )
      v47 = v43;
    else
      v47 = v46;
    if ( v47 && ((v45 & 1) != 0 ? (v48 = *(v41 - 1)) : (v48 = v41 - 23), (v49 = __memcmp(v44, v48, v47)) != 0) )
    {
      if ( v49 < 0 )
        goto LABEL_78;
    }
    else if ( v43 < v46 )
    {
      goto LABEL_78;
    }
    v50 = *v41;
    if ( (v50 & 1) != 0 )
      v51 = *(v41 + 1);
    else
      v51 = v50 >> 1;
    if ( v43 >= v51 )
      v52 = v51;
    else
      v52 = v43;
    if ( v52 && ((v50 & 1) == 0 ? (v53 = v41 + 1) : (v53 = *(v41 + 2)), (v54 = __memcmp(v53, v44, v52)) != 0) )
    {
      if ( (v54 & 0x80000000) == 0 )
      {
LABEL_105:
        v40 = 0;
        v8 = 1;
        goto LABEL_107;
      }
    }
    else if ( v51 >= v43 )
    {
      goto LABEL_105;
    }
LABEL_78:
    ++v42;
    v41 += 48;
  }
  while ( v42 < 0xAAAAAAAAAAAAAAABLL * ((*v39 - *v37) >> 4) );
  v8 = v133;
  v40 = 1;
LABEL_107:
  v15 = v10;
  if ( (v132 & 1) != 0 )
LABEL_108:
    ___ZdlPv(v141);
LABEL_109:
  if ( !v40 )
    goto LABEL_258;
LABEL_110:
  if ( *(a1 + 136) == *(a1 + 144) )
    goto LABEL_253;
  v150[0] = 2;
  v150[1] = 0;
  v151 = 0;
  BYTE1(v150[0]) = v10;
  (*(**(a1 + 32) + 32LL))(&v136, *(a1 + 32), v150 + 1, v150 + 2);
  v55 = v137;
  if ( (v136 & 1) == 0 )
    v55 = v136 >> 1;
  if ( v55 == 1 )
  {
LABEL_121:
    if ( (v150[0] & 1) == 0 )
      goto LABEL_123;
    goto LABEL_122;
  }
  if ( v55 == 12 )
  {
    v56 = v138;
    if ( (v136 & 1) != 0 )
      v57 = v138 + 3;
    else
      v57 = &v136 + 4;
    v58 = *v57;
    if ( (v136 & 1) == 0 )
      v56 = &v136 + 1;
    v56[11] = v58;
    goto LABEL_121;
  }
  if ( (v136 & 1) == 0 )
  {
    LOWORD(v136) = 0;
    if ( (v150[0] & 1) == 0 )
      goto LABEL_123;
LABEL_122:
    ___ZdlPv(v151);
    goto LABEL_123;
  }
  *v138 = 0;
  v137 = 0;
  if ( (v150[0] & 1) != 0 )
    goto LABEL_122;
LABEL_123:
  v59 = *(a1 + 136);
  v60 = *(a1 + 144);
  v61 = v136;
  if ( v60 != v59 )
  {
    if ( (v136 & 1) != 0 )
      v63 = v137;
    else
      v63 = v136 >> 1;
    if ( (v136 & 1) != 0 )
      v64 = v138;
    else
      v64 = &v136 + 1;
    v65 = 0xAAAAAAAAAAAAAAABLL * ((v60 - v59) >> 3);
    if ( (v136 & 1) == 0 )
    {
      v66 = 0;
      while ( 1 )
      {
        v67 = (v59 + 24 * v66);
        v68 = *v67;
        v69 = *(v67 + 1);
        if ( (v68 & 1) == 0 )
          v69 = v68 >> 1;
        if ( v63 == v69 )
        {
          if ( !v63 )
            goto LABEL_257;
          v70 = (v68 & 1) == 0;
          v71 = &v136 + 1;
          if ( v70 )
            v72 = v67 + 1;
          else
            v72 = *(v59 + 24 * v66 + 16);
          v73 = v136 >> 1;
          while ( *v71 == *v72 )
          {
            --v73;
            ++v71;
            ++v72;
            if ( !v73 )
              goto LABEL_257;
          }
        }
        if ( ++v66 >= v65 )
          goto LABEL_253;
      }
    }
    if ( v63 )
    {
      v134 = v15;
      v89 = v2;
      v90 = 0;
      v91 = (v59 + 16);
      do
      {
        v92 = *(v91 - 16);
        v93 = *(v91 - 1);
        if ( (v92 & 1) == 0 )
          v93 = v92 >> 1;
        if ( v63 == v93 )
        {
          v94 = (v92 & 1) != 0 ? *v91 : v91 - 15;
          if ( !__memcmp(v64, v94, v63) )
          {
            v62 = 0;
            v8 = 1;
            goto LABEL_251;
          }
        }
        ++v90;
        v91 += 3;
      }
      while ( v90 < v65 );
      v62 = 1;
LABEL_251:
      v2 = v89;
      v15 = v134;
      if ( (v61 & 1) != 0 )
        goto LABEL_252;
    }
    else
    {
      v120 = 0;
      v121 = (v59 + 8);
      while ( 1 )
      {
        v122 = *(v121 - 8);
        if ( !((v122 & 1) != 0 ? *v121 : v122 >> 1) )
          break;
        ++v120;
        v121 += 3;
        if ( v120 >= v65 )
          goto LABEL_124;
      }
      v62 = 0;
      v8 = 1;
      if ( (v136 & 1) != 0 )
        goto LABEL_252;
    }
LABEL_125:
    if ( !v62 )
      goto LABEL_258;
LABEL_253:
    if ( v15 < 0 )
      goto LABEL_258;
    v118 = *(a1 + 160);
    if ( (*(*(*(a1 + 24) + 16LL) + 8LL * v10) & v118) == 0 && (v10 != 95 || (v118 & 0x80000000) == 0) )
      goto LABEL_258;
    goto LABEL_257;
  }
LABEL_124:
  v62 = 1;
  if ( (v136 & 1) == 0 )
    goto LABEL_125;
LABEL_252:
  ___ZdlPv(v138);
  if ( (v62 & 1) != 0 )
    goto LABEL_253;
LABEL_258:
  v9 = 1;
LABEL_259:
  if ( v8 == *(a1 + 164) )
  {
    *v2 = -993;
    *(v2 + 80) = 0;
  }
  else
  {
    v119 = *(v2 + 16);
    *v2 = -995;
    *(v2 + 16) = v119 + v9;
    *(v2 + 80) = *(a1 + 8);
  }
}
