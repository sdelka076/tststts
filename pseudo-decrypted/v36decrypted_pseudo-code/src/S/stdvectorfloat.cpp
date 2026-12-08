//
// Group: stdvectorfloat
// Total functions: 4
//

//----- (00000000009D4A4C) ----------------------------------------------------
void __fastcall std::vector<float>::__push_back_slow_path<float const&>(__int64 a1, _DWORD *a2)
{
  void *v2; // x19
  signed __int64 v3; // x21
  unsigned __int64 v4; // x8
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x25
  char *v10; // x23
  char *v11; // x24
  _DWORD *v12; // x24

  v2 = *a1;
  v3 = *(a1 + 8) - *a1;
  v4 = (v3 >> 2) + 1;
  if ( v4 >> 62 )
LABEL_8:
    __abort();
  v7 = *(a1 + 16) - v2;
  if ( (v7 >> 2) > 0x1FFFFFFFFFFFFFFELL )
  {
    v9 = 0x3FFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(4 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 1;
  if ( v8 >= v4 )
    v9 = v8;
  else
    v9 = (v3 >> 2) + 1;
  if ( v9 )
  {
    if ( v9 >> 62 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = &v10[4 * (v3 >> 2)];
  *v11 = *a2;
  v12 = v11 + 4;
  if ( v3 >= 1 )
    __memcpy(v10, v2, v3);
  *a1 = v10;
  *(a1 + 8) = v12;
  *(a1 + 16) = &v10[4 * v9];
  if ( v2 )
    ___ZdlPv(v2);
}

//----- (00000000009DCF4C) ----------------------------------------------------
void __fastcall std::vector<float>::__append(__int64 a1, unsigned __int64 a2)
{
  char *v3; // x0
  __int64 v4; // x8
  void *v6; // x20
  signed __int64 v7; // x21
  unsigned __int64 v8; // x9
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x20
  char *v13; // x23
  char *v14; // x0
  size_t v15; // x2
  char *v16; // x22

  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( a2 > (v4 - v3) >> 2 )
  {
    v6 = *a1;
    v7 = &v3[-*a1];
    v8 = (v7 >> 2) + a2;
    if ( v8 >> 62 )
      goto LABEL_9;
    v9 = v4 - v6;
    if ( (v9 >> 2) > 0x1FFFFFFFFFFFFFFELL )
    {
      v11 = 0x3FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v9 >> 1;
      if ( v10 >= v8 )
        v11 = v10;
      else
        v11 = (v7 >> 2) + a2;
      if ( !v11 )
      {
        v13 = 0;
        goto LABEL_15;
      }
      if ( v11 >> 62 )
LABEL_9:
        __abort();
    }
    v13 = ___Znwm(4 * v11);
LABEL_15:
    v14 = &v13[4 * (v7 >> 2)];
    v15 = 4 * a2;
    v16 = &v14[4 * a2];
    __memset(v14, 0, v15);
    if ( v7 >= 1 )
      __memcpy(v13, v6, v7);
    *a1 = v13;
    *(a1 + 8) = v16;
    *(a1 + 16) = &v13[4 * v11];
    if ( v6 )
      ___ZdlPv(v6);
    return;
  }
  if ( a2 )
  {
    v12 = &v3[4 * a2];
    __memset(v3, 0, 4 * a2);
    v3 = v12;
  }
  *(a1 + 8) = v3;
}

//----- (00000000009DDA24) ----------------------------------------------------
char *__fastcall std::vector<float>::insert(_QWORD *a1, char *a2, _DWORD *a3)
{
  char *v3; // x8
  unsigned __int64 v4; // x10
  char *v7; // x20
  char *v8; // x9
  _DWORD *v9; // x10
  int v10; // t1
  char *v11; // x23
  unsigned __int64 v12; // x9
  __int64 v13; // x10
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x24
  char *v16; // x0
  char *v17; // x1
  char *v18; // x23
  signed __int64 v19; // x2
  char *v20; // x0
  _BYTE *v21; // x8
  signed __int64 v22; // x21
  char *v23; // x9
  char *v24; // x0
  char *v25; // x11
  char *v27; // [xsp+8h] [xbp-58h] BYREF
  char *v28; // [xsp+10h] [xbp-50h]
  void *v29; // [xsp+18h] [xbp-48h]
  char *v30; // [xsp+20h] [xbp-40h]
  _QWORD *v31; // [xsp+28h] [xbp-38h]

  v3 = a1[1];
  v4 = a1[2];
  v7 = a2;
  if ( v3 < v4 )
  {
    if ( a2 == v3 )
    {
      *a2 = *a3;
      a1[1] = a2 + 4;
    }
    else
    {
      v8 = v3 - 4;
      v9 = a1[1];
      if ( v3 >= 4 )
      {
        v9 = a1[1];
        do
        {
          v10 = *v8;
          v8 += 4;
          *v9++ = v10;
        }
        while ( v8 < v3 );
      }
      a1[1] = v9;
      if ( v3 - a2 != 4 )
        __memmove(&v3[-4 * ((v3 - a2 - 4) >> 2)], a2, v3 - a2 - 4);
      *v7 = *a3;
    }
    return v7;
  }
  v11 = *a1;
  v12 = (&v3[-*a1] >> 2) + 1;
  if ( v12 >> 62 )
LABEL_16:
    __abort();
  v13 = v4 - v11;
  if ( (v13 >> 2) >= 0x1FFFFFFFFFFFFFFFLL )
  {
    v30 = 0;
    v31 = a1 + 2;
    v15 = 0x3FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v14 = v13 >> 1;
    if ( v14 >= v12 )
      v15 = v14;
    else
      v15 = (&v3[-*a1] >> 2) + 1;
    v30 = 0;
    v31 = a1 + 2;
    if ( !v15 )
    {
      v16 = 0;
      goto LABEL_19;
    }
    if ( v15 >> 62 )
      goto LABEL_16;
  }
  v16 = ___Znwm(4 * v15);
LABEL_19:
  v27 = v16;
  v28 = &v16[4 * ((v7 - v11) >> 2)];
  v29 = v28;
  v30 = &v16[4 * v15];
  std::__split_buffer<float>::push_back(&v27, a3);
  v17 = *a1;
  v18 = v28;
  v19 = &v7[-*a1];
  v20 = &v28[-v19];
  v28 -= v19;
  if ( v19 >= 1 )
    __memcpy(v20, v17, v19);
  v21 = a1[1];
  v22 = v21 - v7;
  if ( v21 - v7 <= 0 )
  {
    v23 = v29;
  }
  else
  {
    __memcpy(v29, v7, v21 - v7);
    v23 = v29 + v22;
    v29 = v29 + v22;
    v21 = a1[1];
  }
  v24 = *a1;
  *a1 = v28;
  a1[1] = v23;
  v28 = v24;
  v29 = v21;
  v25 = a1[2];
  a1[2] = v30;
  v30 = v25;
  v27 = v24;
  if ( v21 != v24 )
    v29 = &v21[4 * ~((v21 - v24 - 4) >> 2)];
  if ( v24 )
    ___ZdlPv(v24);
  return v18;
}

//----- (0000000000A61B14) ----------------------------------------------------
void __fastcall std::vector<float>::vector<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer> const>>(
        float **a1,
        unsigned __int8 **a2,
        _QWORD *a3)
{
  int v3; // w8
  unsigned __int8 *v7; // x9
  unsigned __int8 *v8; // x10
  unsigned __int64 v9; // x8
  unsigned __int8 *v10; // x11
  __int64 v11; // x11
  __int64 v12; // x12
  unsigned __int8 *v13; // t1
  __int64 v14; // x22
  float *v15; // x0
  __int128 v16; // q0
  __int128 v17; // q1
  __int128 v18; // q0
  _OWORD v19[2]; // [xsp+20h] [xbp-80h] BYREF
  _OWORD v20[2]; // [xsp+40h] [xbp-60h] BYREF
  float **v21; // [xsp+68h] [xbp-38h]
  float *v22[2]; // [xsp+70h] [xbp-30h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( *a2 != *a3 )
    goto LABEL_21;
  v3 = **a2;
  if ( v3 == 2 )
  {
    v9 = (a3[2] - a2[2]) >> 4;
    if ( !v9 )
      return;
  }
  else if ( v3 == 1 )
  {
    v7 = a3[1];
    v8 = a2[1];
    if ( v8 == v7 )
      return;
    v9 = 0;
    v10 = *(v8 + 1);
    if ( v10 )
      goto LABEL_10;
LABEL_12:
    v11 = (v8 + 16);
    if ( **(v8 + 2) == v8 )
    {
      v8 = *(v8 + 2);
    }
    else
    {
      do
      {
        v12 = *v11;
        v13 = *(*v11 + 16LL);
        v11 = *v11 + 16LL;
        v8 = v13;
      }
      while ( *v13 != v12 );
    }
    while ( 1 )
    {
      ++v9;
      if ( v8 == v7 )
        break;
      v10 = *(v8 + 1);
      if ( !v10 )
        goto LABEL_12;
      do
      {
LABEL_10:
        v8 = v10;
        v10 = *v10;
      }
      while ( v10 );
    }
  }
  else
  {
    v9 = a3[3] - a2[3];
    if ( !v9 )
      return;
  }
  if ( v9 >> 62 )
LABEL_21:
    __abort();
  v14 = v9;
  v15 = ___Znwm(4 * v9);
  *a1 = v15;
  a1[1] = v15;
  a1[2] = &v15[v14];
  v16 = *a2;
  v17 = *(a2 + 1);
  v21 = a1;
  v22[0] = v15;
  v22[1] = &v15[v14];
  v20[0] = v16;
  v20[1] = v17;
  v18 = *(a3 + 1);
  v19[0] = *a3;
  v19[1] = v18;
  std::allocator_traits<std::allocator<float>>::__construct_range_forward<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer> const>,float *>(
    (a1 + 2),
    v20,
    v19,
    v22);
  v21[1] = v22[0];
}
