//
// Group: stdvectornlohmannbasic_jsonstdmapstdvectorstdstringboollongunsignedlongdoublestd
// Total functions: 12
//

//----- (00000000009956F0) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<nlohmann::detail::value_t>(
        __int64 **a1,
        unsigned __int8 *a2)
{
  __int64 *v2; // x19
  __int64 v3; // x23
  __int64 v4; // x25
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x24
  __int64 v10; // x21
  int v11; // w8
  __int64 *v12; // x22
  _QWORD *v13; // x25
  _QWORD *v14; // x0
  _QWORD *v15; // x0
  __int64 *v16; // x8
  __int64 *v17; // x9
  _BYTE *v18; // x10
  _BYTE *v19; // x12
  char v20; // w13
  _BYTE *v21; // x14
  __int64 *v22; // x21
  char v23; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = a1[2] - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = *a2;
  v12 = (v10 + 16 * v4);
  *v12 = v11;
  v13 = v12 + 1;
  switch ( v11 )
  {
    case 1:
      v15 = ___Znwm(0x18u);
      v15[1] = 0;
      v15[2] = 0;
      *v15 = v15 + 1;
      *v13 = v15;
      break;
    case 2:
    case 3:
      v14 = ___Znwm(0x18u);
      v14[1] = 0;
      v14[2] = 0;
      *v14 = 0;
      *v13 = v14;
      break;
    case 4:
      *v13 = 0;
      break;
    default:
      *v13 = 0;
      break;
  }
  v16 = (v10 + 16 * v9);
  v17 = v12 + 2;
  if ( v3 == v2 )
  {
    *a1 = v12;
    a1[1] = v17;
    a1[2] = v16;
    if ( v2 )
LABEL_23:
      ___ZdlPv(v2);
  }
  else
  {
    v18 = 0;
    do
    {
      v19 = &v18[v3];
      v20 = v18[v3 - 16];
      v21 = &v18[v12];
      v18 -= 16;
      *(v21 - 16) = v20;
      *(v21 - 1) = *(v19 - 1);
      *(v19 - 16) = 0;
      *(v19 - 1) = 0;
    }
    while ( v2 - v3 != v18 );
    v2 = *a1;
    v22 = a1[1];
    *a1 = &v18[v12];
    a1[1] = v17;
    a1[2] = v16;
    while ( v2 != v22 )
    {
      v23 = *(v22 - 16);
      v22 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v22 + 1,
        v23);
    }
    if ( v2 )
      goto LABEL_23;
  }
}

//----- (000000000099EA1C) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<float &>(
        __int64 **a1,
        float *a2)
{
  __int64 *v2; // x19
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  float v11; // s0
  __int64 v12; // x9
  __int64 *v13; // x8
  __int64 *v14; // x10
  _BYTE *v15; // x11
  _BYTE *v16; // x13
  char v17; // w14
  _BYTE *v18; // x15
  __int64 *v19; // x21
  char v20; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = a1[2] - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = *a2;
  v12 = v10 + 16 * v4;
  v13 = (v10 + 16 * v9);
  *v12 = 7;
  v14 = (v12 + 16);
  *(v12 + 8) = v11;
  if ( v3 == v2 )
  {
    *a1 = v12;
    a1[1] = v14;
    a1[2] = v13;
    if ( v2 )
LABEL_17:
      ___ZdlPv(v2);
  }
  else
  {
    v15 = 0;
    do
    {
      v16 = &v15[v3];
      v17 = v15[v3 - 16];
      v18 = &v15[v12];
      v15 -= 16;
      *(v18 - 16) = v17;
      *(v18 - 1) = *(v16 - 1);
      *(v16 - 16) = 0;
      *(v16 - 1) = 0;
    }
    while ( v2 - v3 != v15 );
    v2 = *a1;
    v19 = a1[1];
    *a1 = &v15[v12];
    a1[1] = v14;
    a1[2] = v13;
    while ( v2 != v19 )
    {
      v20 = *(v19 - 16);
      v19 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v19 + 1,
        v20);
    }
    if ( v2 )
      goto LABEL_17;
  }
}

//----- (00000000009AEFC4) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<decltype(nullptr)>(
        __int64 **a1)
{
  __int64 *v1; // x19
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x23
  __int64 v8; // x0
  __int64 *v9; // x9
  __int64 *v10; // x8
  __int64 *v11; // x10
  _BYTE *v12; // x11
  _BYTE *v13; // x13
  char v14; // w14
  _BYTE *v15; // x15
  __int64 *v16; // x21
  char v17; // t1

  v1 = *a1;
  v2 = a1[1];
  v3 = (v2 - *a1) >> 4;
  if ( (v3 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - v1;
  if ( (v5 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v3 + 1 )
    v7 = v6;
  else
    v7 = v3 + 1;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = (v8 + 16 * v3);
  v10 = (v8 + 16 * v7);
  v11 = v9 + 2;
  *v9 = 0;
  v9[1] = 0;
  if ( v2 == v1 )
  {
    *a1 = v9;
    a1[1] = v11;
    a1[2] = v10;
    if ( v1 )
LABEL_17:
      ___ZdlPv(v1);
  }
  else
  {
    v12 = 0;
    do
    {
      v13 = &v12[v2];
      v14 = v12[v2 - 16];
      v15 = &v12[v9];
      v12 -= 16;
      *(v15 - 16) = v14;
      *(v15 - 1) = *(v13 - 1);
      *(v13 - 16) = 0;
      *(v13 - 1) = 0;
    }
    while ( v1 - v2 != v12 );
    v1 = *a1;
    v16 = a1[1];
    *a1 = &v12[v9];
    a1[1] = v11;
    a1[2] = v10;
    while ( v1 != v16 )
    {
      v17 = *(v16 - 16);
      v16 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v16 + 1,
        v17);
    }
    if ( v1 )
      goto LABEL_17;
  }
}

//----- (00000000009BC7E4) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<int &>(
        __int64 **a1,
        int *a2)
{
  __int64 *v2; // x19
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  __int64 *v11; // x9
  __int64 *v12; // x8
  __int64 *v13; // x10
  _BYTE *v14; // x11
  _BYTE *v15; // x13
  char v16; // w14
  _BYTE *v17; // x15
  __int64 *v18; // x21
  char v19; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = a1[2] - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = (v10 + 16 * v4);
  v12 = (v10 + 16 * v9);
  v11[1] = *a2;
  v13 = v11 + 2;
  *v11 = 5;
  if ( v3 == v2 )
  {
    *a1 = v11;
    a1[1] = v13;
    a1[2] = v12;
    if ( v2 )
LABEL_17:
      ___ZdlPv(v2);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v3];
      v16 = v14[v3 - 16];
      v17 = &v14[v11];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( v2 - v3 != v14 );
    v2 = *a1;
    v18 = a1[1];
    *a1 = &v14[v11];
    a1[1] = v13;
    a1[2] = v12;
    while ( v2 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v2 )
      goto LABEL_17;
  }
}

//----- (00000000009C6CE0) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__push_back_slow_path<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>(
        __int64 **a1,
        __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  __int64 *v9; // x8
  __int64 *v10; // x10
  __int64 *v11; // x11
  __int64 *v12; // x20
  __int64 *v13; // x9
  char *v14; // x12
  char *v15; // x14
  char v16; // w15
  char *v17; // x16
  __int64 *v18; // x21
  char v19; // t1

  v2 = (a1[1] - *a1) >> 4;
  if ( (v2 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = (v8 + 16 * v2);
  v10 = v9 + 2;
  *v9 = *a2;
  v9[1] = *(a2 + 8);
  *a2 = 0;
  *(a2 + 8) = 0;
  v12 = *a1;
  v11 = a1[1];
  v13 = (v8 + 16 * v7);
  if ( v11 == *a1 )
  {
    *a1 = v9;
    a1[1] = v10;
    a1[2] = v13;
    if ( v12 )
LABEL_17:
      ___ZdlPv(v12);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v11];
      v16 = v14[v11 - 16];
      v17 = &v14[v9];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( (v12 - v11) != v14 );
    v12 = *a1;
    v18 = a1[1];
    *a1 = &v14[v9];
    a1[1] = v10;
    a1[2] = v13;
    while ( v12 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v12 )
      goto LABEL_17;
  }
}

//----- (00000000009D31D8) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<long long &>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // x19
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  __int64 *v11; // x9
  __int64 *v12; // x8
  __int64 *v13; // x10
  _BYTE *v14; // x11
  _BYTE *v15; // x13
  char v16; // w14
  _BYTE *v17; // x15
  __int64 *v18; // x21
  char v19; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = a1[2] - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = (v10 + 16 * v4);
  v12 = (v10 + 16 * v9);
  v11[1] = *a2;
  v13 = v11 + 2;
  *v11 = 5;
  if ( v3 == v2 )
  {
    *a1 = v11;
    a1[1] = v13;
    a1[2] = v12;
    if ( v2 )
LABEL_17:
      ___ZdlPv(v2);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v3];
      v16 = v14[v3 - 16];
      v17 = &v14[v11];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( v2 - v3 != v14 );
    v2 = *a1;
    v18 = a1[1];
    *a1 = &v14[v11];
    a1[1] = v13;
    a1[2] = v12;
    while ( v2 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v2 )
      goto LABEL_17;
  }
}

//----- (0000000000A07680) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<std::string&>(
        __int64 **a1,
        __int128 *a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x23
  __int64 v8; // x0
  __int64 *v9; // x22
  __int64 *v10; // x21
  __int64 *v11; // x9
  __int64 *v12; // x20
  __int64 *v13; // x8
  char *v14; // x10
  char *v15; // x12
  char v16; // w13
  char *v17; // x14
  __int64 *v18; // x23
  char v19; // t1
  size_t *v20; // [xsp+8h] [xbp-28h] BYREF

  v2 = (a1[1] - *a1) >> 4;
  if ( (v2 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = (v8 + 16 * v2);
  v10 = (v8 + 16 * v7);
  v9[1] = 0;
  *v9 = 3;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::json_value(
    &v20,
    a2);
  v9[1] = v20;
  v12 = *a1;
  v11 = a1[1];
  v13 = v9 + 2;
  if ( v11 == *a1 )
  {
    *a1 = v9;
    a1[1] = v13;
    a1[2] = v10;
    if ( v12 )
LABEL_17:
      ___ZdlPv(v12);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v11];
      v16 = v14[v11 - 16];
      v17 = &v14[v9];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( (v12 - v11) != v14 );
    v12 = *a1;
    v18 = a1[1];
    *a1 = &v14[v9];
    a1[1] = v13;
    a1[2] = v10;
    while ( v12 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v12 )
      goto LABEL_17;
  }
}

//----- (0000000000A22584) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<bool &>(
        __int64 **a1,
        unsigned __int8 *a2)
{
  __int64 *v2; // x19
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  __int64 *v11; // x9
  __int64 *v12; // x8
  __int64 *v13; // x10
  _BYTE *v14; // x11
  _BYTE *v15; // x13
  char v16; // w14
  _BYTE *v17; // x15
  __int64 *v18; // x21
  char v19; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = a1[2] - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = (v10 + 16 * v4);
  v12 = (v10 + 16 * v9);
  v11[1] = *a2;
  v13 = v11 + 2;
  *v11 = 4;
  if ( v3 == v2 )
  {
    *a1 = v11;
    a1[1] = v13;
    a1[2] = v12;
    if ( v2 )
LABEL_17:
      ___ZdlPv(v2);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v3];
      v16 = v14[v3 - 16];
      v17 = &v14[v11];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( v2 - v3 != v14 );
    v2 = *a1;
    v18 = a1[1];
    *a1 = &v14[v11];
    a1[1] = v13;
    a1[2] = v12;
    while ( v2 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v2 )
      goto LABEL_17;
  }
}

//----- (0000000000A2CD94) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<char const*>(
        __int64 *a1,
        const char **a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x9
  __int64 *v12; // x20
  __int64 v13; // x8
  char *v14; // x10
  char *v15; // x12
  char v16; // w13
  char *v17; // x14
  __int64 *v18; // x23
  char v19; // t1

  v2 = (a1[1] - *a1) >> 4;
  if ( (v2 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = v8 + 16 * v2;
  v10 = v8 + 16 * v7;
  *v9 = 0;
  *(v9 + 8) = 0;
  nlohmann::detail::external_constructor<(nlohmann::detail::value_t)3>::construct<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,char const*,0>(
    v9,
    a2);
  v12 = *a1;
  v11 = a1[1];
  v13 = v9 + 16;
  if ( v11 == *a1 )
  {
    *a1 = v9;
    a1[1] = v13;
    a1[2] = v10;
    if ( v12 )
LABEL_17:
      ___ZdlPv(v12);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v11];
      v16 = v14[v11 - 16];
      v17 = &v14[v9];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( v12 - v11 != v14 );
    v12 = *a1;
    v18 = a1[1];
    *a1 = &v14[v9];
    a1[1] = v13;
    a1[2] = v10;
    while ( v12 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v12 )
      goto LABEL_17;
  }
}

//----- (0000000000A2FB8C) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<unsigned long &>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // x19
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  __int64 *v11; // x9
  __int64 *v12; // x8
  __int64 *v13; // x10
  _BYTE *v14; // x11
  _BYTE *v15; // x13
  char v16; // w14
  _BYTE *v17; // x15
  __int64 *v18; // x21
  char v19; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = a1[2] - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = (v10 + 16 * v4);
  v12 = (v10 + 16 * v9);
  v11[1] = *a2;
  v13 = v11 + 2;
  *v11 = 6;
  if ( v3 == v2 )
  {
    *a1 = v11;
    a1[1] = v13;
    a1[2] = v12;
    if ( v2 )
LABEL_17:
      ___ZdlPv(v2);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v3];
      v16 = v14[v3 - 16];
      v17 = &v14[v11];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( v2 - v3 != v14 );
    v2 = *a1;
    v18 = a1[1];
    *a1 = &v14[v11];
    a1[1] = v13;
    a1[2] = v12;
    while ( v2 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v2 )
      goto LABEL_17;
  }
}

//----- (0000000000A38A00) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<long &>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // x19
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  __int64 *v11; // x9
  __int64 *v12; // x8
  __int64 *v13; // x10
  _BYTE *v14; // x11
  _BYTE *v15; // x13
  char v16; // w14
  _BYTE *v17; // x15
  __int64 *v18; // x21
  char v19; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = a1[2] - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = (v10 + 16 * v4);
  v12 = (v10 + 16 * v9);
  v11[1] = *a2;
  v13 = v11 + 2;
  *v11 = 5;
  if ( v3 == v2 )
  {
    *a1 = v11;
    a1[1] = v13;
    a1[2] = v12;
    if ( v2 )
LABEL_17:
      ___ZdlPv(v2);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v3];
      v16 = v14[v3 - 16];
      v17 = &v14[v11];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( v2 - v3 != v14 );
    v2 = *a1;
    v18 = a1[1];
    *a1 = &v14[v11];
    a1[1] = v13;
    a1[2] = v12;
    while ( v2 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v2 )
      goto LABEL_17;
  }
}

//----- (0000000000A5C7F4) ----------------------------------------------------
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<double &>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // x19
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  __int64 *v11; // x9
  __int64 *v12; // x8
  __int64 *v13; // x10
  _BYTE *v14; // x11
  _BYTE *v15; // x13
  char v16; // w14
  _BYTE *v17; // x15
  __int64 *v18; // x21
  char v19; // t1

  v2 = *a1;
  v3 = a1[1];
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = a1[2] - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = (v10 + 16 * v4);
  v12 = (v10 + 16 * v9);
  v11[1] = *a2;
  v13 = v11 + 2;
  *v11 = 7;
  if ( v3 == v2 )
  {
    *a1 = v11;
    a1[1] = v13;
    a1[2] = v12;
    if ( v2 )
LABEL_17:
      ___ZdlPv(v2);
  }
  else
  {
    v14 = 0;
    do
    {
      v15 = &v14[v3];
      v16 = v14[v3 - 16];
      v17 = &v14[v11];
      v14 -= 16;
      *(v17 - 16) = v16;
      *(v17 - 1) = *(v15 - 1);
      *(v15 - 16) = 0;
      *(v15 - 1) = 0;
    }
    while ( v2 - v3 != v14 );
    v2 = *a1;
    v18 = a1[1];
    *a1 = &v14[v11];
    a1[1] = v13;
    a1[2] = v12;
    while ( v2 != v18 )
    {
      v19 = *(v18 - 16);
      v18 -= 2;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v18 + 1,
        v19);
    }
    if ( v2 )
      goto LABEL_17;
  }
}
