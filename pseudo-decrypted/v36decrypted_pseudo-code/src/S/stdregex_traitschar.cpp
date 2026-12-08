//
// Group: stdregex_traitschar
// Total functions: 7
//

//----- (00000000001824B0) ----------------------------------------------------
// attributes: thunk
std::regex_traits<char>::char_class_type __fastcall ___ZNSt6__ndk115__get_classnameEPKcb(const char *s, bool __icase)
{
  return __ZNSt6__ndk115__get_classnameEPKcb(s, __icase);
}

//----- (00000000009A0ED4) ----------------------------------------------------
__int64 __fastcall std::regex_traits<char>::__lookup_classname<char const*>(__int64 a1, __int64 a2, char *a3, char a4)
{
  unsigned __int64 v4; // x25
  unsigned __int8 v9; // w8
  _BYTE *v10; // x0
  char *v11; // x9
  unsigned __int64 v12; // x23
  _OWORD *v13; // x11
  __int128 *v14; // x12
  unsigned __int64 v15; // x13
  __int128 v16; // q0
  __int128 v17; // q1
  char v18; // t1
  char *v19; // x1
  unsigned __int64 v20; // x9
  const char *v21; // x0
  unsigned int classnameEPKcb; // w19
  __int64 v24; // [xsp+0h] [xbp-60h] BYREF
  unsigned __int64 v25; // [xsp+8h] [xbp-58h]
  void *v26; // [xsp+10h] [xbp-50h]
  __int64 v27; // [xsp+18h] [xbp-48h]

  v4 = &a3[-a2];
  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v25 = 0;
  v26 = 0;
  v24 = 0;
  if ( &a3[-a2] >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v4 > 0x16 )
  {
    v12 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v12);
    v9 = v12 | 1;
    v24 = v12 | 1;
    v25 = v4;
    v26 = v10;
    if ( a2 == a3 )
      goto LABEL_12;
  }
  else
  {
    v9 = 2 * v4;
    LOBYTE(v24) = 2 * v4;
    v10 = &v24 + 1;
    if ( a2 == a3 )
      goto LABEL_12;
  }
  if ( v4 >= 0x20 )
  {
    v13 = v10 + 16;
    v11 = (a2 + (v4 & 0xFFFFFFFFFFFFFFE0LL));
    v10 += v4 & 0xFFFFFFFFFFFFFFE0LL;
    v14 = (a2 + 16);
    v15 = v4 & 0xFFFFFFFFFFFFFFE0LL;
    do
    {
      v16 = *(v14 - 1);
      v17 = *v14;
      v15 -= 32LL;
      v14 += 2;
      *(v13 - 1) = v16;
      *v13 = v17;
      v13 += 2;
    }
    while ( v15 );
    if ( v4 == (v4 & 0xFFFFFFFFFFFFFFE0LL) )
      goto LABEL_12;
  }
  else
  {
    v11 = a2;
  }
  do
  {
    v18 = *v11++;
    *v10++ = v18;
  }
  while ( a3 != v11 );
LABEL_12:
  *v10 = 0;
  if ( (v9 & 1) != 0 )
    v19 = v26;
  else
    v19 = &v24 + 1;
  if ( (v9 & 1) != 0 )
    v20 = v25;
  else
    v20 = v9 >> 1;
  (*(**(a1 + 8) + 48LL))(*(a1 + 8), v19, &v19[v20]);
  if ( (v24 & 1) != 0 )
    v21 = v26;
  else
    v21 = &v24 + 1;
  classnameEPKcb = ___ZNSt6__ndk115__get_classnameEPKcb(v21, a4 & 1);
  if ( (v24 & 1) != 0 )
    ___ZdlPv(v26);
  return classnameEPKcb;
}

//----- (00000000009BA5D4) ----------------------------------------------------
void __usercall std::regex_traits<char>::__lookup_collatename<char const*>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        char *a3@<X2>,
        __int64 *a4@<X8>)
{
  unsigned __int64 v5; // x25
  unsigned __int8 v9; // w8
  _BYTE *v10; // x0
  char *v11; // x9
  unsigned __int64 v12; // x23
  _OWORD *v13; // x11
  __int128 *v14; // x12
  unsigned __int64 v15; // x13
  __int128 v16; // q0
  __int128 v17; // q1
  char v18; // t1
  unsigned __int64 v19; // x9
  const char *v20; // x0
  char v21; // w8
  __int64 v22; // x10
  unsigned __int64 v23; // x8
  __int64 v24; // x9
  unsigned __int64 v26; // x9
  char *v27; // x1
  char v28; // w8
  unsigned __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x3
  char *v32; // x7
  size_t v33; // x20
  unsigned __int64 v34; // x1
  unsigned __int64 v35; // x2
  void *v36; // x21
  __int128 v37; // [xsp+0h] [xbp-90h]
  __int64 v38; // [xsp+10h] [xbp-80h]
  __int128 v39; // [xsp+18h] [xbp-78h] BYREF
  __int64 v40; // [xsp+28h] [xbp-68h]
  __int64 v41; // [xsp+30h] [xbp-60h] BYREF
  unsigned __int64 v42; // [xsp+38h] [xbp-58h]
  void *v43; // [xsp+40h] [xbp-50h]
  __int64 v44; // [xsp+48h] [xbp-48h]

  v5 = &a3[-a2];
  v44 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v42 = 0;
  v43 = 0;
  v41 = 0;
  if ( &a3[-a2] >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v5 > 0x16 )
  {
    v12 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v12);
    v9 = v12 | 1;
    v41 = v12 | 1;
    v42 = v5;
    v43 = v10;
    if ( a2 == a3 )
      goto LABEL_12;
  }
  else
  {
    v9 = 2 * v5;
    LOBYTE(v41) = 2 * v5;
    v10 = &v41 + 1;
    if ( a2 == a3 )
      goto LABEL_12;
  }
  if ( v5 >= 0x20 )
  {
    v13 = v10 + 16;
    v11 = (a2 + (v5 & 0xFFFFFFFFFFFFFFE0LL));
    v10 += v5 & 0xFFFFFFFFFFFFFFE0LL;
    v14 = (a2 + 16);
    v15 = v5 & 0xFFFFFFFFFFFFFFE0LL;
    do
    {
      v16 = *(v14 - 1);
      v17 = *v14;
      v15 -= 32LL;
      v14 += 2;
      *(v13 - 1) = v16;
      *v13 = v17;
      v13 += 2;
    }
    while ( v15 );
    if ( v5 == (v5 & 0xFFFFFFFFFFFFFFE0LL) )
      goto LABEL_12;
  }
  else
  {
    v11 = a2;
  }
  do
  {
    v18 = *v11++;
    *v10++ = v18;
  }
  while ( a3 != v11 );
LABEL_12:
  *v10 = 0;
  v19 = v42;
  *a4 = 0;
  a4[1] = 0;
  if ( (v9 & 1) == 0 )
    v19 = v9 >> 1;
  a4[2] = 0;
  if ( !v19 )
    goto LABEL_67;
  v20 = (v9 & 1) != 0 ? v43 : &v41 + 1;
  ___ZNSt6__ndk120__get_collation_nameEPKc(v20, &v39);
  if ( (*a4 & 1) != 0 )
  {
    *a4[2] = 0;
    v21 = *a4;
    a4[1] = 0;
    if ( (v21 & 1) != 0 )
    {
      ___ZdlPv(a4[2]);
      *a4 = 0;
    }
  }
  else
  {
    *a4 = 0;
  }
  v22 = v40;
  *a4 = v39;
  v23 = *a4;
  v24 = a4[1];
  a4[2] = v22;
  if ( (v23 & 1) != 0 ? v24 : v23 >> 1 )
    goto LABEL_67;
  v26 = v42;
  if ( (v41 & 1) == 0 )
    v26 = v41 >> 1;
  if ( v26 > 2 )
    goto LABEL_67;
  if ( (v41 & 1) != 0 )
    v27 = v43;
  else
    v27 = &v41 + 1;
  (*(**(a1 + 16) + 32LL))(*(a1 + 16), v27, &v27[v26]);
  if ( (*a4 & 1) != 0 )
  {
    *a4[2] = 0;
    v28 = *a4;
    a4[1] = 0;
    if ( (v28 & 1) != 0 )
    {
      ___ZdlPv(a4[2]);
      *a4 = 0;
    }
  }
  else
  {
    *a4 = 0;
  }
  *a4 = v37;
  v29 = *a4;
  v30 = a4[1];
  a4[2] = v38;
  if ( (v29 & 1) != 0 )
    v31 = v30;
  else
    v31 = v29 >> 1;
  if ( v31 != 12 && v31 != 1 )
  {
    if ( (v29 & 1) != 0 )
    {
      *a4[2] = 0;
      a4[1] = 0;
      if ( (v41 & 1) == 0 )
        return;
    }
    else
    {
      *a4 = 0;
      if ( (v41 & 1) == 0 )
        return;
    }
    goto LABEL_68;
  }
  if ( &v41 == a4 )
  {
LABEL_67:
    if ( (v41 & 1) == 0 )
      return;
    goto LABEL_68;
  }
  if ( (v41 & 1) != 0 )
    v32 = v43;
  else
    v32 = &v41 + 1;
  if ( (v41 & 1) != 0 )
    v33 = v42;
  else
    v33 = v41 >> 1;
  if ( (v29 & 1) == 0 )
  {
    v34 = 22;
    v35 = v33 - 22;
    if ( v33 <= 0x16 )
      goto LABEL_50;
LABEL_62:
    std::string::__grow_by_and_replace(a4, v34, v35, v31, 0, v31, v33, v32);
    if ( (v41 & 1) == 0 )
      return;
    goto LABEL_68;
  }
  v34 = (*a4 & 0xFFFFFFFFFFFFFFFELL) - 1;
  v35 = v33 - v34;
  if ( v33 > v34 )
    goto LABEL_62;
LABEL_50:
  if ( (v29 & 1) != 0 )
    v36 = a4[2];
  else
    v36 = a4 + 1;
  if ( v33 )
    __memmove(v36, v32, v33);
  *(v36 + v33) = 0;
  if ( (*a4 & 1) != 0 )
  {
    a4[1] = v33;
    goto LABEL_67;
  }
  *a4 = 2 * v33;
  if ( (v41 & 1) == 0 )
    return;
LABEL_68:
  ___ZdlPv(v43);
}
// 9BA7CC: variable 'v37' is possibly undefined
// 9BA7D8: variable 'v38' is possibly undefined

//----- (00000000009BD5D4) ----------------------------------------------------
void __usercall std::regex_traits<char>::__transform_primary<std::__wrap_iter<char *>>(
        __int64 a1@<X0>,
        char *a2@<X1>,
        char *a3@<X2>,
        unsigned __int8 *a4@<X8>)
{
  unsigned __int64 v5; // x25
  char *v7; // x22
  unsigned __int8 v9; // w8
  char *v10; // x0
  char *v11; // x9
  unsigned __int64 v12; // x23
  __int128 *v13; // x11
  _OWORD *v14; // x12
  unsigned __int64 v15; // x13
  __int128 v16; // q0
  __int128 v17; // q1
  char v18; // t1
  char *v19; // x1
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x9
  unsigned __int8 *v23; // x9
  bool v24; // zf
  unsigned __int8 *v25; // x8
  unsigned __int8 v26; // w8
  __int64 v27; // [xsp+0h] [xbp-60h] BYREF
  unsigned __int64 v28; // [xsp+8h] [xbp-58h]
  void *v29; // [xsp+10h] [xbp-50h]
  __int64 v30; // [xsp+18h] [xbp-48h]

  v5 = a3 - a2;
  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v28 = 0;
  v29 = 0;
  v27 = 0;
  if ( (a3 - a2) >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v7 = a2;
  if ( v5 > 0x16 )
  {
    v12 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v12);
    v9 = v12 | 1;
    v27 = v12 | 1;
    v28 = v5;
    v29 = v10;
    if ( v7 != a3 )
      goto LABEL_4;
LABEL_7:
    v11 = v10;
    goto LABEL_15;
  }
  v9 = 2 * v5;
  LOBYTE(v27) = 2 * v5;
  v10 = &v27 + 1;
  if ( a2 == a3 )
    goto LABEL_7;
LABEL_4:
  if ( v5 >= 0x20 )
  {
    if ( v10 >= a3 || &v10[v5] <= v7 )
    {
      v13 = (v7 + 16);
      v11 = &v10[v5 & 0xFFFFFFFFFFFFFFE0LL];
      v7 += v5 & 0xFFFFFFFFFFFFFFE0LL;
      v14 = v10 + 16;
      v15 = v5 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v16 = *(v13 - 1);
        v17 = *v13;
        v15 -= 32LL;
        v13 += 2;
        *(v14 - 1) = v16;
        *v14 = v17;
        v14 += 2;
      }
      while ( v15 );
      if ( (v5 & 0xFFFFFFFFFFFFFFE0LL) == v5 )
        goto LABEL_15;
    }
    else
    {
      v11 = v10;
    }
  }
  else
  {
    v11 = v10;
  }
  do
  {
    v18 = *v7++;
    *v11++ = v18;
  }
  while ( a3 != v7 );
LABEL_15:
  *v11 = 0;
  if ( (v9 & 1) != 0 )
    v19 = v29;
  else
    v19 = &v27 + 1;
  if ( (v9 & 1) != 0 )
    v20 = v28;
  else
    v20 = v9 >> 1;
  (*(**(a1 + 16) + 32LL))(*(a1 + 16), v19, &v19[v20]);
  v21 = *a4;
  v22 = *(a4 + 1);
  if ( (v21 & 1) == 0 )
    v22 = v21 >> 1;
  if ( v22 == 1 )
  {
LABEL_32:
    if ( (v27 & 1) == 0 )
      return;
    goto LABEL_33;
  }
  if ( v22 == 12 )
  {
    v23 = *(a4 + 2);
    v24 = (v21 & 1) == 0;
    if ( (v21 & 1) != 0 )
      v25 = v23 + 3;
    else
      v25 = a4 + 4;
    v26 = *v25;
    if ( v24 )
      v23 = a4 + 1;
    v23[11] = v26;
    goto LABEL_32;
  }
  if ( (v21 & 1) == 0 )
  {
    *a4 = 0;
    if ( (v27 & 1) == 0 )
      return;
LABEL_33:
    ___ZdlPv(v29);
    return;
  }
  **(a4 + 2) = 0;
  *(a4 + 1) = 0;
  if ( (v27 & 1) != 0 )
    goto LABEL_33;
}

//----- (0000000000A49EE8) ----------------------------------------------------
void __usercall std::regex_traits<char>::__lookup_collatename<char *>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        char *a3@<X2>,
        __int64 *a4@<X8>)
{
  unsigned __int64 v5; // x25
  unsigned __int8 v9; // w8
  _BYTE *v10; // x0
  char *v11; // x9
  unsigned __int64 v12; // x23
  _OWORD *v13; // x11
  __int128 *v14; // x12
  unsigned __int64 v15; // x13
  __int128 v16; // q0
  __int128 v17; // q1
  char v18; // t1
  unsigned __int64 v19; // x9
  const char *v20; // x0
  char v21; // w8
  __int64 v22; // x10
  unsigned __int64 v23; // x8
  __int64 v24; // x9
  unsigned __int64 v26; // x9
  char *v27; // x1
  char v28; // w8
  unsigned __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x3
  char *v32; // x7
  size_t v33; // x20
  unsigned __int64 v34; // x1
  unsigned __int64 v35; // x2
  void *v36; // x21
  __int128 v37; // [xsp+0h] [xbp-90h]
  __int64 v38; // [xsp+10h] [xbp-80h]
  __int128 v39; // [xsp+18h] [xbp-78h] BYREF
  __int64 v40; // [xsp+28h] [xbp-68h]
  __int64 v41; // [xsp+30h] [xbp-60h] BYREF
  unsigned __int64 v42; // [xsp+38h] [xbp-58h]
  void *v43; // [xsp+40h] [xbp-50h]
  __int64 v44; // [xsp+48h] [xbp-48h]

  v5 = &a3[-a2];
  v44 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v42 = 0;
  v43 = 0;
  v41 = 0;
  if ( &a3[-a2] >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v5 > 0x16 )
  {
    v12 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v12);
    v9 = v12 | 1;
    v41 = v12 | 1;
    v42 = v5;
    v43 = v10;
    if ( a2 == a3 )
      goto LABEL_12;
  }
  else
  {
    v9 = 2 * v5;
    LOBYTE(v41) = 2 * v5;
    v10 = &v41 + 1;
    if ( a2 == a3 )
      goto LABEL_12;
  }
  if ( v5 >= 0x20 )
  {
    v13 = v10 + 16;
    v11 = (a2 + (v5 & 0xFFFFFFFFFFFFFFE0LL));
    v10 += v5 & 0xFFFFFFFFFFFFFFE0LL;
    v14 = (a2 + 16);
    v15 = v5 & 0xFFFFFFFFFFFFFFE0LL;
    do
    {
      v16 = *(v14 - 1);
      v17 = *v14;
      v15 -= 32LL;
      v14 += 2;
      *(v13 - 1) = v16;
      *v13 = v17;
      v13 += 2;
    }
    while ( v15 );
    if ( v5 == (v5 & 0xFFFFFFFFFFFFFFE0LL) )
      goto LABEL_12;
  }
  else
  {
    v11 = a2;
  }
  do
  {
    v18 = *v11++;
    *v10++ = v18;
  }
  while ( a3 != v11 );
LABEL_12:
  *v10 = 0;
  v19 = v42;
  *a4 = 0;
  a4[1] = 0;
  if ( (v9 & 1) == 0 )
    v19 = v9 >> 1;
  a4[2] = 0;
  if ( !v19 )
    goto LABEL_67;
  v20 = (v9 & 1) != 0 ? v43 : &v41 + 1;
  ___ZNSt6__ndk120__get_collation_nameEPKc(v20, &v39);
  if ( (*a4 & 1) != 0 )
  {
    *a4[2] = 0;
    v21 = *a4;
    a4[1] = 0;
    if ( (v21 & 1) != 0 )
    {
      ___ZdlPv(a4[2]);
      *a4 = 0;
    }
  }
  else
  {
    *a4 = 0;
  }
  v22 = v40;
  *a4 = v39;
  v23 = *a4;
  v24 = a4[1];
  a4[2] = v22;
  if ( (v23 & 1) != 0 ? v24 : v23 >> 1 )
    goto LABEL_67;
  v26 = v42;
  if ( (v41 & 1) == 0 )
    v26 = v41 >> 1;
  if ( v26 > 2 )
    goto LABEL_67;
  if ( (v41 & 1) != 0 )
    v27 = v43;
  else
    v27 = &v41 + 1;
  (*(**(a1 + 16) + 32LL))(*(a1 + 16), v27, &v27[v26]);
  if ( (*a4 & 1) != 0 )
  {
    *a4[2] = 0;
    v28 = *a4;
    a4[1] = 0;
    if ( (v28 & 1) != 0 )
    {
      ___ZdlPv(a4[2]);
      *a4 = 0;
    }
  }
  else
  {
    *a4 = 0;
  }
  *a4 = v37;
  v29 = *a4;
  v30 = a4[1];
  a4[2] = v38;
  if ( (v29 & 1) != 0 )
    v31 = v30;
  else
    v31 = v29 >> 1;
  if ( v31 != 12 && v31 != 1 )
  {
    if ( (v29 & 1) != 0 )
    {
      *a4[2] = 0;
      a4[1] = 0;
      if ( (v41 & 1) == 0 )
        return;
    }
    else
    {
      *a4 = 0;
      if ( (v41 & 1) == 0 )
        return;
    }
    goto LABEL_68;
  }
  if ( &v41 == a4 )
  {
LABEL_67:
    if ( (v41 & 1) == 0 )
      return;
    goto LABEL_68;
  }
  if ( (v41 & 1) != 0 )
    v32 = v43;
  else
    v32 = &v41 + 1;
  if ( (v41 & 1) != 0 )
    v33 = v42;
  else
    v33 = v41 >> 1;
  if ( (v29 & 1) == 0 )
  {
    v34 = 22;
    v35 = v33 - 22;
    if ( v33 <= 0x16 )
      goto LABEL_50;
LABEL_62:
    std::string::__grow_by_and_replace(a4, v34, v35, v31, 0, v31, v33, v32);
    if ( (v41 & 1) == 0 )
      return;
    goto LABEL_68;
  }
  v34 = (*a4 & 0xFFFFFFFFFFFFFFFELL) - 1;
  v35 = v33 - v34;
  if ( v33 > v34 )
    goto LABEL_62;
LABEL_50:
  if ( (v29 & 1) != 0 )
    v36 = a4[2];
  else
    v36 = a4 + 1;
  if ( v33 )
    __memmove(v36, v32, v33);
  *(v36 + v33) = 0;
  if ( (*a4 & 1) != 0 )
  {
    a4[1] = v33;
    goto LABEL_67;
  }
  *a4 = 2 * v33;
  if ( (v41 & 1) == 0 )
    return;
LABEL_68:
  ___ZdlPv(v43);
}
// A4A0E0: variable 'v37' is possibly undefined
// A4A0EC: variable 'v38' is possibly undefined

//----- (0000000000A70904) ----------------------------------------------------
void __fastcall std::regex_traits<char>::transform<std::__wrap_iter<char *>>(__int64 a1, char *a2, char *a3)
{
  unsigned __int64 v3; // x25
  char *v5; // x22
  unsigned __int8 v7; // w8
  char *v8; // x0
  char *v9; // x9
  unsigned __int64 v10; // x23
  __int128 *v11; // x11
  _OWORD *v12; // x12
  unsigned __int64 v13; // x13
  __int128 v14; // q0
  __int128 v15; // q1
  char v16; // t1
  char *v17; // x1
  unsigned __int64 v18; // x8
  __int64 v19; // [xsp+0h] [xbp-60h] BYREF
  unsigned __int64 v20; // [xsp+8h] [xbp-58h]
  void *v21; // [xsp+10h] [xbp-50h]
  __int64 v22; // [xsp+18h] [xbp-48h]

  v3 = a3 - a2;
  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v20 = 0;
  v21 = 0;
  v19 = 0;
  if ( (a3 - a2) >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = a2;
  if ( v3 > 0x16 )
  {
    v10 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v10);
    v7 = v10 | 1;
    v19 = v10 | 1;
    v20 = v3;
    v21 = v8;
    if ( v5 != a3 )
      goto LABEL_4;
LABEL_7:
    v9 = v8;
    goto LABEL_15;
  }
  v7 = 2 * v3;
  LOBYTE(v19) = 2 * v3;
  v8 = &v19 + 1;
  if ( a2 == a3 )
    goto LABEL_7;
LABEL_4:
  if ( v3 >= 0x20 )
  {
    if ( v8 >= a3 || &v8[v3] <= v5 )
    {
      v11 = (v5 + 16);
      v9 = &v8[v3 & 0xFFFFFFFFFFFFFFE0LL];
      v5 += v3 & 0xFFFFFFFFFFFFFFE0LL;
      v12 = v8 + 16;
      v13 = v3 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v14 = *(v11 - 1);
        v15 = *v11;
        v13 -= 32LL;
        v11 += 2;
        *(v12 - 1) = v14;
        *v12 = v15;
        v12 += 2;
      }
      while ( v13 );
      if ( (v3 & 0xFFFFFFFFFFFFFFE0LL) == v3 )
        goto LABEL_15;
    }
    else
    {
      v9 = v8;
    }
  }
  else
  {
    v9 = v8;
  }
  do
  {
    v16 = *v5++;
    *v9++ = v16;
  }
  while ( a3 != v5 );
LABEL_15:
  *v9 = 0;
  if ( (v7 & 1) != 0 )
    v17 = v21;
  else
    v17 = &v19 + 1;
  if ( (v7 & 1) != 0 )
    v18 = v20;
  else
    v18 = v7 >> 1;
  (*(**(a1 + 16) + 32LL))(*(a1 + 16), v17, &v17[v18]);
  if ( (v19 & 1) != 0 )
    ___ZdlPv(v21);
}

//----- (0000000000B93124) ----------------------------------------------------
std::regex_traits<char>::char_class_type __fastcall __ZNSt6__ndk115__get_classnameEPKcb(const char *s, bool __icase)
{
  char **v4; // x21
  unsigned __int64 v5; // x22
  const char **v6; // x24
  char **v7; // x24
  const char *v8; // t1
  int v9; // w0
  int v11; // w8

  v4 = &std::`anonymous namespace'::ClassNames;
  v5 = 15;
  do
  {
    v6 = &v4[2 * (v5 >> 1)];
    v8 = *v6;
    v7 = (v6 + 2);
    v9 = __strcmp(v8, s);
    if ( v9 >= 0 )
      v5 >>= 1;
    else
      v5 += ~(v5 >> 1);
    if ( v9 < 0 )
      v4 = v7;
  }
  while ( v5 );
  if ( v4 == &`typeinfo for'std::regex_error || __strcmp(s, *v4) )
    return 0;
  v11 = *(v4 + 4);
  if ( v11 == 0x8000 )
    return -32648;
  if ( (v11 & 0x18) == 0 || !__icase )
    return *(v4 + 4);
  return v11 | 0x20;
}
// D86778: using guessed type char *std::`anonymous namespace'::ClassNames;
// D86868: using guessed type _UNKNOWN *`typeinfo for'std::regex_error;
