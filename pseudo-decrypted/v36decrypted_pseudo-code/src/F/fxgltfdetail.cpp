//
// Group: fxgltfdetail
// Total functions: 39
//

//----- (00000000009831CC) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Sampler>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  __int64 *v11; // x20
  __int64 *v12; // x22
  __int64 *v13; // x21
  char v14; // t1
  void *v15; // x0
  long double v16; // [xsp+0h] [xbp-50h] BYREF
  void *v17; // [xsp+10h] [xbp-40h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF

  v18[0] = a1;
  v18[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_20:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v18);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v16 = 0u;
  v17 = 0;
  if ( *v7 != 2 )
    goto LABEL_20;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Sampler>>(
    v7,
    &v16);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v15 = *a4;
    }
    else
    {
      v13 = a4[1];
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v12 - 1,
          *(v12 - 16));
        v14 = *(v13 - 48);
        v13 -= 6;
        if ( (v14 & 1) != 0 )
          ___ZdlPv(*(v12 - 4));
        v12 = v13;
      }
      while ( v11 != v13 );
      v15 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v15);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v16;
  *a4 = v16;
  a4[2] = v17;
  return result;
}
// 983258: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000995200) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadRequiredField<fx::gltf::Accessor::Sparse::Values>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  char v9; // w8
  __int64 v10; // x9
  char v11; // w1
  __int64 v12; // x8
  __int64 v13; // [xsp+8h] [xbp-48h] BYREF
  char v14; // [xsp+10h] [xbp-40h]
  __int64 v15; // [xsp+18h] [xbp-38h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-30h] BYREF
  char v17; // [xsp+30h] [xbp-20h]
  __int64 v18; // [xsp+38h] [xbp-18h] BYREF

  v16[0] = a1;
  v16[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v16);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    __abort();
  v7 = 0;
LABEL_8:
  v15 = 0;
  v14 = 0;
  v13 = 0;
  fx::gltf::from_json(v7, &v13);
  *a4 = v13;
  v9 = v14;
  v10 = v15;
  v14 = 0;
  v15 = 0;
  v11 = *(a4 + 8);
  *(a4 + 8) = v9;
  v17 = v11;
  v12 = *(a4 + 16);
  *(a4 + 16) = v10;
  v18 = v12;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v18,
    v11);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v15,
    v14);
}
// 995268: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009A6910) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Mesh>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  long double v11; // [xsp+0h] [xbp-40h] BYREF
  void *v12; // [xsp+10h] [xbp-30h]
  _QWORD v13[2]; // [xsp+20h] [xbp-20h] BYREF

  v13[0] = a1;
  v13[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_18:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v13);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v11 = 0u;
  v12 = 0;
  if ( *v7 != 2 )
    goto LABEL_18;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Mesh>>(
    v7,
    &v11);
  if ( *a4 )
  {
    std::__vector_base<fx::gltf::Mesh>::clear(a4);
    ___ZdlPv(*a4);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v11;
  *a4 = v11;
  a4[2] = v12;
  return result;
}
// 9A6998: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009AC8B4) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadRequiredField<fx::gltf::Animation::Channel::Target>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x1
  __int64 v8; // x0
  _WORD *v9; // x21
  char v10; // w8
  __int128 v11; // q0
  char v12; // w8
  __int64 v13; // x9
  char v14; // w1
  __int64 v15; // x8
  int v16; // [xsp+0h] [xbp-70h] BYREF
  __int128 v17; // [xsp+8h] [xbp-68h]
  void *v18; // [xsp+18h] [xbp-58h]
  char v19; // [xsp+20h] [xbp-50h]
  __int64 v20; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v21[2]; // [xsp+30h] [xbp-40h] BYREF
  char v22; // [xsp+40h] [xbp-30h]
  __int64 v23; // [xsp+48h] [xbp-28h] BYREF

  v21[0] = a1;
  v21[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v21);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    __abort();
  v7 = 0;
LABEL_8:
  v20 = 0;
  v17 = 0u;
  v18 = 0;
  v16 = -1;
  v19 = 0;
  nlohmann::detail::from_json_fn::operator()<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,fx::gltf::Animation::Channel::Target>(
    &ZN8nlohmann6detail12static_constINS0_12from_json_fnEE5valueE,
    v7,
    &v16);
  *a4 = v16;
  v9 = (a4 + 8);
  if ( (*(a4 + 8) & 1) != 0 )
  {
    **(a4 + 24) = 0;
    v10 = *(a4 + 8);
    *(a4 + 16) = 0;
    if ( (v10 & 1) != 0 )
    {
      ___ZdlPv(*(a4 + 24));
      *(a4 + 8) = 0;
    }
  }
  else
  {
    *v9 = 0;
  }
  v11 = v17;
  *(a4 + 24) = v18;
  *v9 = v11;
  v18 = 0;
  v17 = 0u;
  v12 = v19;
  v13 = v20;
  v19 = 0;
  v20 = 0;
  v14 = *(a4 + 32);
  *(a4 + 32) = v12;
  v22 = v14;
  v15 = *(a4 + 40);
  *(a4 + 40) = v13;
  v23 = v15;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v23,
    v14);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v20,
    v19);
  if ( (v17 & 1) != 0 )
    ___ZdlPv(v18);
}
// 9AC91C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009B1184) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Material>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void *v11; // x21
  __int64 v12; // x20
  void *v13; // x0
  long double v14; // [xsp+0h] [xbp-50h] BYREF
  void *v15; // [xsp+10h] [xbp-40h]
  _QWORD v16[2]; // [xsp+20h] [xbp-30h] BYREF

  v16[1] = a2;
  v16[0] = a1;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_18:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v16);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v14 = 0u;
  v15 = 0;
  if ( *v7 != 2 )
    goto LABEL_18;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Material>>(
    v7,
    &v14);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v13 = *a4;
    }
    else
    {
      do
      {
        v12 -= 240;
        fx::gltf::Material::~Material(v12);
      }
      while ( v11 != v12 );
      v13 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v13);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v14;
  *a4 = v14;
  a4[2] = v15;
  return result;
}
// 9B1210: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009B9A94) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadOptionalField<fx::gltf::Accessor::Sparse>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x9
  __int64 v10; // x9
  char v11; // w8
  __int64 v12; // x9
  char v13; // w1
  __int64 v14; // x8
  char v15; // w8
  __int64 v16; // x9
  char v17; // w1
  __int64 v18; // x8
  char v19; // w8
  __int64 v20; // x9
  char v21; // w1
  __int64 v22; // x8
  int v23; // [xsp+0h] [xbp-B0h] BYREF
  __int64 v24; // [xsp+8h] [xbp-A8h]
  __int16 v25; // [xsp+10h] [xbp-A0h]
  char v26; // [xsp+18h] [xbp-98h]
  __int64 v27; // [xsp+20h] [xbp-90h] BYREF
  __int64 v28; // [xsp+28h] [xbp-88h]
  char v29; // [xsp+30h] [xbp-80h]
  __int64 v30; // [xsp+38h] [xbp-78h] BYREF
  char v31; // [xsp+40h] [xbp-70h]
  __int64 v32; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v33[2]; // [xsp+50h] [xbp-60h] BYREF
  char v34; // [xsp+60h] [xbp-50h]
  __int64 v35; // [xsp+68h] [xbp-48h] BYREF
  char v36; // [xsp+70h] [xbp-40h]
  __int64 v37; // [xsp+78h] [xbp-38h] BYREF
  char v38; // [xsp+80h] [xbp-30h]
  __int64 v39; // [xsp+88h] [xbp-28h] BYREF

  v33[0] = a1;
  v33[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v33);
    v4 = *a3;
    v9 = 0x8000000000000000LL;
    if ( v4 == 1 )
    {
      if ( v8 != *(a3 + 1) + 8LL )
      {
        v7 = (v8 + 56);
        goto LABEL_12;
      }
      return;
    }
  }
  else
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
      goto LABEL_7;
    }
    v9 = 1;
  }
  if ( v4 == 2 )
  {
    v7 = 0;
LABEL_7:
    if ( *(*(a3 + 1) + 8LL) == v7 )
      return;
LABEL_12:
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    fx::gltf::from_json(v7, &v23);
    *a4 = v23;
    v10 = v24;
    *(a4 + 16) = v25;
    *(a4 + 8) = v10;
    v11 = v26;
    v12 = v27;
    v26 = 0;
    v27 = 0;
    v13 = *(a4 + 24);
    *(a4 + 24) = v11;
    v36 = v13;
    v14 = *(a4 + 32);
    *(a4 + 32) = v12;
    v37 = v14;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v37,
      v13);
    *(a4 + 40) = v28;
    v15 = v29;
    v16 = v30;
    v29 = 0;
    v30 = 0;
    v17 = *(a4 + 48);
    *(a4 + 48) = v15;
    v38 = v17;
    v18 = *(a4 + 56);
    *(a4 + 56) = v16;
    v39 = v18;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v39,
      v17);
    v19 = v31;
    v20 = v32;
    v31 = 0;
    v32 = 0;
    v21 = *(a4 + 64);
    *(a4 + 64) = v19;
    v34 = v21;
    v22 = *(a4 + 72);
    *(a4 + 72) = v20;
    v35 = v22;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v35,
      v21);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v32,
      v31);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v30,
      v29);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v27,
      v26);
    return;
  }
  if ( v9 != 1 )
    __abort();
}
// 9B9B1C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009BC91C) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadRequiredField<fx::gltf::Asset>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        char *a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int128 v9; // [xsp+0h] [xbp-90h] BYREF
  __int128 v10; // [xsp+10h] [xbp-80h]
  __int128 v11; // [xsp+20h] [xbp-70h]
  __int128 v12; // [xsp+30h] [xbp-60h]
  __int128 v13; // [xsp+40h] [xbp-50h] BYREF
  __int128 v14; // [xsp+50h] [xbp-40h]
  char v15; // [xsp+60h] [xbp-30h]
  __int64 v16; // [xsp+68h] [xbp-28h] BYREF
  _QWORD v17[2]; // [xsp+70h] [xbp-20h] BYREF

  v17[0] = a1;
  v17[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v17);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    __abort();
  v7 = 0;
LABEL_8:
  v13 = 0u;
  v14 = 0u;
  v11 = 0u;
  v12 = 0u;
  v9 = 0u;
  v10 = 0u;
  BYTE8(v13) = 6;
  strcpy(&v13 + 9, "2.0");
  v15 = 0;
  v16 = 0;
  fx::gltf::from_json(v7, &v9);
  fx::gltf::Asset::operator=(a4, &v9);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v16,
    v15);
  if ( (BYTE8(v13) & 1) != 0 )
  {
    ___ZdlPv(*(&v14 + 1));
    if ( (v12 & 1) == 0 )
    {
LABEL_10:
      if ( (BYTE8(v10) & 1) == 0 )
        goto LABEL_11;
      goto LABEL_16;
    }
  }
  else if ( (v12 & 1) == 0 )
  {
    goto LABEL_10;
  }
  ___ZdlPv(v13);
  if ( (BYTE8(v10) & 1) == 0 )
  {
LABEL_11:
    if ( (v9 & 1) == 0 )
      return;
    goto LABEL_12;
  }
LABEL_16:
  ___ZdlPv(*(&v11 + 1));
  if ( (v9 & 1) != 0 )
LABEL_12:
    ___ZdlPv(v10);
}
// 9BC984: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009BD024) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Accessor>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void *v11; // x22
  __int64 v12; // x20
  void *v13; // x0
  long double v14; // [xsp+0h] [xbp-50h] BYREF
  void *v15; // [xsp+10h] [xbp-40h]
  _QWORD v16[2]; // [xsp+20h] [xbp-30h] BYREF

  v16[0] = a1;
  v16[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_18:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v16);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v14 = 0u;
  v15 = 0;
  if ( *v7 != 2 )
    goto LABEL_18;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Accessor>>(
    v7,
    &v14);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v13 = *a4;
    }
    else
    {
      do
      {
        v12 -= 192;
        std::allocator<fx::gltf::Accessor>::destroy((a4 + 2), v12);
      }
      while ( v11 != v12 );
      v13 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v13);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v14;
  *a4 = v14;
  a4[2] = v15;
  return result;
}
// 9BD0B0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009C0420) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadOptionalField<fx::gltf::Material::OcclusionTexture>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x9
  char v10; // w8
  __int64 v11; // x9
  char v12; // w1
  __int64 v13; // x8
  __int64 v14; // [xsp+0h] [xbp-50h] BYREF
  char v15; // [xsp+8h] [xbp-48h]
  __int64 v16; // [xsp+10h] [xbp-40h] BYREF
  int v17; // [xsp+18h] [xbp-38h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF
  char v19; // [xsp+30h] [xbp-20h]
  __int64 v20; // [xsp+38h] [xbp-18h] BYREF

  v18[0] = a1;
  v18[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v18);
    v4 = *a3;
    v9 = 0x8000000000000000LL;
    if ( v4 == 1 )
    {
      if ( v8 != *(a3 + 1) + 8LL )
      {
        v7 = (v8 + 56);
        goto LABEL_12;
      }
      return;
    }
  }
  else
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
      goto LABEL_7;
    }
    v9 = 1;
  }
  if ( v4 == 2 )
  {
    v7 = 0;
LABEL_7:
    if ( *(*(a3 + 1) + 8LL) == v7 )
      return;
LABEL_12:
    v15 = 0;
    v16 = 0;
    v14 = 0xFFFFFFFFLL;
    v17 = 1065353216;
    fx::gltf::from_json(v7, &v14);
    *a4 = v14;
    v10 = v15;
    v11 = v16;
    v15 = 0;
    v16 = 0;
    v12 = *(a4 + 8);
    *(a4 + 8) = v10;
    v19 = v12;
    v13 = *(a4 + 16);
    *(a4 + 16) = v11;
    v20 = v13;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v20,
      v12);
    *(a4 + 24) = v17;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v16,
      v15);
    return;
  }
  if ( v9 != 1 )
    __abort();
}
// 9C04A4: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009C5B1C) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<std::string>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void **v11; // x20
  void **v12; // x8
  void **v13; // x21
  char v14; // t1
  void *v15; // x0
  long double v16; // [xsp+0h] [xbp-50h] BYREF
  void *v17; // [xsp+10h] [xbp-40h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF

  v18[1] = a2;
  v18[0] = a1;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_20:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v18);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v16 = 0u;
  v17 = 0;
  if ( *v7 != 2 )
    goto LABEL_20;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<std::string>>(
    v7,
    &v16);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v15 = *a4;
    }
    else
    {
      v13 = v12 - 3;
      if ( (*(v12 - 3) & 1) != 0 )
        goto LABEL_18;
      while ( 1 )
      {
        v12 = v13;
        if ( v11 == v13 )
          break;
        v14 = *(v13 - 24);
        v13 -= 3;
        if ( (v14 & 1) != 0 )
LABEL_18:
          ___ZdlPv(*(v12 - 1));
      }
      v15 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v15);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v16;
  *a4 = v16;
  a4[2] = v17;
  return result;
}
// 9C5BA8: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009C6B80) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadRequiredField<std::vector<fx::gltf::Animation::Sampler>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 *v9; // x21
  __int64 *v10; // x8
  __int64 *v11; // x22
  void *v12; // x0
  long double result; // q0
  void *v14[2]; // [xsp+0h] [xbp-50h] BYREF
  void *v15; // [xsp+10h] [xbp-40h]
  _QWORD v16[2]; // [xsp+20h] [xbp-30h] BYREF

  v16[0] = a1;
  v16[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v16);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    goto LABEL_16;
  v7 = 0;
LABEL_8:
  v14[0] = 0;
  v14[1] = 0;
  v15 = 0;
  if ( *v7 != 2 )
LABEL_16:
    __abort();
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Animation::Sampler>>(
    v7,
    v14);
  v9 = *a4;
  if ( *a4 )
  {
    v10 = a4[1];
    if ( v10 == v9 )
    {
      v12 = *a4;
    }
    else
    {
      do
      {
        v11 = v10 - 4;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v10 - 1,
          *(v10 - 16));
        v10 = v11;
      }
      while ( v9 != v11 );
      v12 = *a4;
    }
    a4[1] = v9;
    ___ZdlPv(v12);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = *v14;
  *a4 = *v14;
  a4[2] = v15;
  v14[0] = 0;
  v14[1] = 0;
  v15 = 0;
  return result;
}
// 9C6BF0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009C74C0) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadRequiredField<fx::gltf::Camera::Orthographic>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  char v9; // w8
  __int64 v10; // x9
  char v11; // w1
  __int64 v12; // x8
  __int128 v13; // [xsp+0h] [xbp-60h] BYREF
  char v14; // [xsp+10h] [xbp-50h]
  __int64 v15; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-40h] BYREF
  char v17; // [xsp+30h] [xbp-30h]
  __int64 v18; // [xsp+38h] [xbp-28h] BYREF

  v16[0] = a1;
  v16[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v16);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    __abort();
  v7 = 0;
LABEL_8:
  v14 = 0;
  v13 = xmmword_B9A070;
  v15 = 0;
  fx::gltf::from_json(v7, &v13);
  *a4 = v13;
  v9 = v14;
  v10 = v15;
  v14 = 0;
  v15 = 0;
  v11 = *(a4 + 16);
  *(a4 + 16) = v9;
  v17 = v11;
  v12 = *(a4 + 24);
  *(a4 + 24) = v10;
  v18 = v12;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v18,
    v11);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v15,
    v14);
}
// 9C7530: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// B9A070: using guessed type __int128 xmmword_B9A070;

//----- (00000000009C8474) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadExtensionsAndExtras(unsigned __int8 *a1, __int64 a2)
{
  int v2; // w8
  unsigned __int8 *v5; // x1
  __int64 v6; // x0
  __int64 v7; // x23
  __int64 v8; // x22
  __int64 v9; // x21
  __int64 v10; // x24
  unsigned __int8 *v11; // x22
  __int64 v12; // x0
  __int64 v13; // x0
  char v14; // w1
  __int64 v15; // x10
  __int64 v16; // x0
  char v17; // w1
  __int64 v18; // x10
  char v19[8]; // [xsp+0h] [xbp-50h] BYREF
  __int64 v20; // [xsp+8h] [xbp-48h] BYREF
  char v21[8]; // [xsp+10h] [xbp-40h] BYREF
  __int64 v22; // [xsp+18h] [xbp-38h] BYREF

  v2 = *a1;
  if ( v2 != 1 )
  {
    if ( v2 == 2 )
    {
      v5 = *(*(a1 + 1) + 8LL);
LABEL_6:
      v9 = 0;
      v10 = 0x8000000000000000LL;
      v11 = *(*(a1 + 1) + 8LL);
LABEL_11:
      if ( *(*(a1 + 1) + 8LL) == v5 )
        goto LABEL_14;
      goto LABEL_12;
    }
    v8 = 1;
    goto LABEL_5;
  }
  v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [11]>(
         *(a1 + 1),
         "extensions");
  v2 = *a1;
  v7 = v6;
  v8 = 0x8000000000000000LL;
  if ( v2 != 1 )
  {
LABEL_5:
    v5 = 0;
    if ( v2 == 2 )
      goto LABEL_6;
    v9 = 0;
    v10 = 1;
LABEL_9:
    if ( v2 != 2 )
    {
      if ( v8 != 1 )
        goto LABEL_27;
      v11 = 0;
LABEL_13:
      if ( v2 == 2 )
      {
LABEL_14:
        if ( v11 == *(*(a1 + 1) + 8LL) )
          return;
        goto LABEL_25;
      }
      if ( v10 == 1 )
        return;
LABEL_27:
      __abort();
    }
    v11 = 0;
    v5 = 0;
    goto LABEL_11;
  }
  v12 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [7]>(
          *(a1 + 1),
          "extras");
  v2 = *a1;
  v9 = v12;
  v10 = 0x8000000000000000LL;
  if ( v2 != 1 )
    goto LABEL_9;
  if ( v7 == *(a1 + 1) + 8LL )
    goto LABEL_23;
  v11 = 0;
  v5 = (v7 + 56);
LABEL_12:
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
    v21,
    v5);
  v13 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          a2,
          "extensions");
  v14 = *v13;
  *v13 = v21[0];
  v21[0] = v14;
  v15 = *(v13 + 8);
  *(v13 + 8) = v22;
  v22 = v15;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v22,
    v14);
  v2 = *a1;
  if ( v2 != 1 )
    goto LABEL_13;
LABEL_23:
  if ( v9 == *(a1 + 1) + 8LL )
    return;
  v11 = (v9 + 56);
LABEL_25:
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
    v19,
    v11);
  v16 = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
          a2,
          "extras");
  v17 = *v16;
  *v16 = v19[0];
  v19[0] = v17;
  v18 = *(v16 + 8);
  *(v16 + 8) = v20;
  v20 = v18;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v20,
    v17);
}
// 9C8504: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// 9C85D4: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// 9C8604: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009C8798) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Skin>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  __int64 *v11; // x20
  __int64 *v12; // x21
  void *v13; // x0
  void *v14; // x0
  __int64 *v15; // x22
  long double v16; // [xsp+0h] [xbp-50h] BYREF
  void *v17; // [xsp+10h] [xbp-40h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF

  v18[0] = a1;
  v18[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_22:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v18);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v16 = 0u;
  v17 = 0;
  if ( *v7 != 2 )
    goto LABEL_22;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Skin>>(
    v7,
    &v16);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v13 = *a4;
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v12 - 1,
          *(v12 - 16));
        v14 = *(v12 - 5);
        if ( v14 )
        {
          *(v12 - 4) = v14;
          ___ZdlPv(v14);
        }
        v15 = v12 - 9;
        if ( (*(v12 - 8) & 1) != 0 )
          ___ZdlPv(*(v12 - 6));
        v12 -= 9;
      }
      while ( v11 != v15 );
      v13 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v13);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v16;
  *a4 = v16;
  a4[2] = v17;
  return result;
}
// 9C8824: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009CC6BC) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Texture>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  __int64 *v11; // x20
  __int64 *v12; // x22
  __int64 *v13; // x21
  char v14; // t1
  void *v15; // x0
  long double v16; // [xsp+0h] [xbp-50h] BYREF
  void *v17; // [xsp+10h] [xbp-40h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF

  v18[0] = a1;
  v18[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_20:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v18);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v16 = 0u;
  v17 = 0;
  if ( *v7 != 2 )
    goto LABEL_20;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Texture>>(
    v7,
    &v16);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v15 = *a4;
    }
    else
    {
      v13 = a4[1];
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v12 - 1,
          *(v12 - 16));
        v14 = *(v13 - 48);
        v13 -= 6;
        if ( (v14 & 1) != 0 )
          ___ZdlPv(*(v12 - 4));
        v12 = v13;
      }
      while ( v11 != v13 );
      v15 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v15);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v16;
  *a4 = v16;
  a4[2] = v17;
  return result;
}
// 9CC748: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009DFBA8) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadRequiredField<std::vector<fx::gltf::Animation::Channel>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 *v9; // x21
  __int64 *v10; // x22
  void *v11; // x0
  __int64 *v12; // x23
  long double result; // q0
  void *v14[2]; // [xsp+0h] [xbp-60h] BYREF
  void *v15; // [xsp+10h] [xbp-50h]
  _QWORD v16[2]; // [xsp+20h] [xbp-40h] BYREF

  v16[1] = a2;
  v16[0] = a1;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v16);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    goto LABEL_18;
  v7 = 0;
LABEL_8:
  v14[0] = 0;
  v14[1] = 0;
  v15 = 0;
  if ( *v7 != 2 )
LABEL_18:
    __abort();
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Animation::Channel>>(
    v7,
    v14);
  v9 = *a4;
  if ( *a4 )
  {
    v10 = a4[1];
    if ( v10 == v9 )
    {
      v11 = *a4;
    }
    else
    {
      do
      {
        v12 = v10 - 9;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v10 - 1,
          *(v10 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v10 - 3,
          *(v10 - 32));
        if ( (*(v10 - 7) & 1) != 0 )
          ___ZdlPv(*(v10 - 5));
        v10 -= 9;
      }
      while ( v9 != v12 );
      v11 = *a4;
    }
    a4[1] = v9;
    ___ZdlPv(v11);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = *v14;
  *a4 = *v14;
  a4[2] = v15;
  v14[0] = 0;
  v14[1] = 0;
  v15 = 0;
  return result;
}
// 9DFC1C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009E93E4) ----------------------------------------------------
__int64 __fastcall fx::gltf::detail::ReadRequiredField<std::vector<unsigned int>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  void *v9; // x0
  void *v11[2]; // [xsp+0h] [xbp-40h] BYREF
  __int64 v12; // [xsp+10h] [xbp-30h]
  _QWORD v13[2]; // [xsp+20h] [xbp-20h] BYREF

  v13[0] = a1;
  v13[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v13);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    goto LABEL_12;
  v7 = 0;
LABEL_8:
  v11[0] = 0;
  v11[1] = 0;
  v12 = 0;
  if ( *v7 != 2 )
LABEL_12:
    __abort();
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<unsigned int>>(
    v7,
    v11);
  v9 = *a4;
  if ( *a4 )
  {
    *(a4 + 8) = v9;
    ___ZdlPv(v9);
    *a4 = 0;
    *(a4 + 8) = 0;
    *(a4 + 16) = 0;
  }
  *a4 = *v11;
  *(a4 + 16) = v12;
  v11[0] = 0;
  v11[1] = 0;
  v12 = 0;
  return 0;
}
// 9E9450: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009EAB24) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::string>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        char *a4)
{
  int v4; // w8
  __int64 v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  char v11; // w8
  long double v12; // [xsp+8h] [xbp-38h] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h]
  _QWORD v14[2]; // [xsp+20h] [xbp-20h] BYREF

  v14[0] = a1;
  v14[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v14);
    v4 = *a3;
    v10 = 0x8000000000000000LL;
    if ( v4 == 1 )
    {
      if ( v8 == *(a3 + 1) + 8LL )
        return result;
      v7 = v8 + 56;
      goto LABEL_12;
    }
  }
  else
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
      goto LABEL_7;
    }
    v10 = 1;
  }
  if ( v4 == 2 )
  {
    v7 = 0;
LABEL_7:
    if ( *(*(a3 + 1) + 8LL) == v7 )
      return result;
LABEL_12:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
      v7,
      &v12);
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
    result = v12;
    *(a4 + 2) = v13;
    *a4 = result;
    return result;
  }
  if ( v10 != 1 )
    __abort();
  return result;
}
// 9EABAC: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009F44C0) ----------------------------------------------------
void __usercall fx::gltf::detail::Create(unsigned __int8 *a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  unsigned int *v4; // x28
  __int64 v5; // x0
  int v6; // w8
  unsigned __int64 v7; // x20
  char *v8; // x26
  __int64 v9; // x8
  _QWORD *v10; // x20
  char *v11; // x0
  size_t v12; // x2
  size_t v13; // x9
  char *v14; // x19
  const void *v15; // x0
  char *v16; // x0
  char *v17; // x25
  __int64 v18; // x8
  char *v19; // x9
  __int64 v20; // x25
  unsigned __int64 v21; // x24
  unsigned __int64 v22; // x8
  __int64 v23; // x8
  std::ios_base *v24; // x0
  int v25; // w9
  const char *v26; // x0
  _QWORD *v27; // x0
  unsigned int *v28; // [xsp+18h] [xbp-1D8h]
  unsigned __int64 v30[2]; // [xsp+28h] [xbp-1C8h] BYREF
  void *v31; // [xsp+38h] [xbp-1B8h]
  __int128 v32; // [xsp+40h] [xbp-1B0h] BYREF
  _BYTE v33[120]; // [xsp+50h] [xbp-1A0h] BYREF
  FILE *v34; // [xsp+C8h] [xbp-128h]
  int v35; // [xsp+E8h] [xbp-108h]
  _QWORD v36[18]; // [xsp+F8h] [xbp-F8h] BYREF
  int v37; // [xsp+188h] [xbp-68h]

  *(a3 + 64) = 0u;
  *(a3 + 80) = 0u;
  *(a3 + 96) = 0;
  strcpy((a3 + 73), "2.0");
  *(a3 + 32) = 0u;
  *(a3 + 48) = 0u;
  *a3 = 0u;
  *(a3 + 16) = 0u;
  *(a3 + 72) = 6;
  *(a3 + 264) = 0u;
  *(a3 + 280) = 0u;
  *(a3 + 296) = 0u;
  *(a3 + 312) = 0u;
  *(a3 + 328) = 0u;
  *(a3 + 344) = 0u;
  *(a3 + 104) = 0u;
  *(a3 + 120) = 0u;
  *(a3 + 136) = 0u;
  *(a3 + 152) = 0u;
  *(a3 + 168) = 0u;
  *(a3 + 184) = 0u;
  *(a3 + 200) = 0u;
  *(a3 + 216) = 0u;
  *(a3 + 232) = 0u;
  *(a3 + 248) = 0u;
  *(a3 + 360) = 0u;
  *(a3 + 376) = 0u;
  *(a3 + 392) = 0u;
  *(a3 + 408) = 0u;
  *(a3 + 424) = -1;
  *(a3 + 488) = 0;
  *(a3 + 432) = 0u;
  *(a3 + 448) = 0u;
  *(a3 + 464) = 0u;
  *(a3 + 480) = 0;
  fx::gltf::from_json(a1, a3);
  v4 = *(a3 + 160);
  v28 = *(a3 + 168);
  while ( v4 != v28 )
  {
    v7 = *(v4 + 32);
    if ( (v7 & 1) != 0 )
    {
      if ( !*(v4 + 5) )
      {
LABEL_15:
        v10 = *(a2 + 40);
        if ( v10 )
        {
          v11 = *(v4 + 9);
          v12 = *v4;
          v13 = *(v4 + 10) - v11;
          if ( v13 >= v12 )
          {
            if ( v13 > v12 )
              *(v4 + 10) = &v11[v12];
          }
          else
          {
            std::vector<unsigned char>::__append((v4 + 18), v12 - v13);
            v11 = *(v4 + 9);
            v12 = *v4;
          }
          __memcpy(v11, (*(a2 + 48) + *v10 + 8LL), v12);
        }
        goto LABEL_8;
      }
    }
    else if ( !(v7 >> 1) )
    {
      goto LABEL_15;
    }
    if ( (v7 & 1) != 0 )
    {
      v9 = *(v4 + 5);
      v8 = *(v4 + 6);
      if ( v9 < 36 )
        goto LABEL_33;
    }
    else
    {
      v8 = v4 + 33;
      v9 = v7 >> 1;
      if ( v7 >> 1 < 0x24 )
        goto LABEL_33;
    }
    v14 = &v8[v9];
    v15 = v8;
    do
    {
      if ( v9 == 35 )
        break;
      v16 = __memchr(v15, 100, v9 - 35);
      if ( !v16 )
        break;
      v17 = v16;
      if ( !__memcmp(v16, "data:application/octet-stream;base64", 0x24u) )
      {
        if ( v17 != v8 || v17 == v14 )
          break;
        v18 = *(v4 + 5);
        v19 = *(v4 + 6);
        if ( (v7 & 1) == 0 )
        {
          v18 = v7 >> 1;
          v19 = v4 + 33;
        }
        fx::base64::TryDecode((v19 + 37), v18 - 37, (v4 + 18));
        goto LABEL_8;
      }
      v15 = v17 + 1;
      v9 = v14 - (v17 + 1);
    }
    while ( v9 >= 36 );
LABEL_33:
    fx::gltf::detail::CreateBufferUriPath(a2, v4 + 32, v30);
    v36[0] = off_D76AD8;
    v32 = off_D76AB0;
    ___ZNSt6__ndk18ios_base4initEPv(v36, v33);
    v37 = -1;
    *&v32 = off_D7EF90;
    v36[17] = 0;
    v36[0] = off_D7EFB8;
    std::filebuf::basic_filebuf(v33);
    if ( v34 || ((v30[0] & 1) != 0 ? (v26 = v31) : (v26 = v30 + 1), (v34 = __fopen(v26, "rb")) == 0) )
    {
      ___ZNSt6__ndk18ios_base5clearEj(
        &v33[*(v32 + 0xFFFFFFFFFFFFFFE8LL) - 16],
        *&v33[*(v32 + 0xFFFFFFFFFFFFFFE8LL) + 16] | 4);
      if ( (v30[0] & 1) == 0 )
        goto LABEL_36;
LABEL_35:
      ___ZdlPv(v31);
      goto LABEL_36;
    }
    v35 = 12;
    if ( (v30[0] & 1) != 0 )
      goto LABEL_35;
LABEL_36:
    v20 = *(v4 + 9);
    v21 = *v4;
    v22 = *(v4 + 10) - v20;
    if ( v22 >= v21 )
    {
      if ( v22 > v21 )
        *(v4 + 10) = v20 + v21;
    }
    else
    {
      std::vector<unsigned char>::__append((v4 + 18), v21 - v22);
      v20 = *(v4 + 9);
      v21 = *v4;
    }
    *(&v32 + 1) = 0;
    v23 = *(v32 + 0xFFFFFFFFFFFFFFE8LL);
    v24 = &v33[v23 - 16];
    v25 = *&v33[v23 + 16];
    if ( v25 )
    {
      ___ZNSt6__ndk18ios_base5clearEj(v24, v25 | 4);
    }
    else
    {
      v27 = *(v24 + 17);
      if ( !v27 || (std::ostream::flush(v27), v23 = *(v32 + 0xFFFFFFFFFFFFFFE8LL), !*&v33[v23 + 16]) )
      {
        v5 = (*(**&v33[v23 + 24] + 64LL))(*&v33[v23 + 24], v20, v21);
        if ( v5 == v21 )
          v6 = 0;
        else
          v6 = 6;
        *(&v32 + 1) = v5;
        goto LABEL_7;
      }
    }
    v6 = 4;
LABEL_7:
    ___ZNSt6__ndk18ios_base5clearEj(
      &v33[*(v32 + 0xFFFFFFFFFFFFFFE8LL) - 16],
      *&v33[*(v32 + 0xFFFFFFFFFFFFFFE8LL) + 16] | v6);
    v36[0] = off_D7EFB8;
    *&v32 = off_D7EF90;
    std::filebuf::~filebuf(v33);
    ___ZNSt6__ndk18ios_baseD2Ev(v36);
LABEL_8:
    v4 += 24;
  }
}
// D76AB0: using guessed type __int64 (__fastcall *off_D76AB0[2])();
// D76AD8: using guessed type __int64 (__fastcall *off_D76AD8[2])();
// D7EF90: using guessed type __int64 (__fastcall *off_D7EF90[2])();
// D7EFB8: using guessed type __int64 (__fastcall *off_D7EFB8[2])();

//----- (00000000009FCE0C) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Node>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  char *v11; // x20
  char *v12; // x21
  _BYTE *v13; // x22
  _BYTE *v14; // x24
  void *v15; // x0
  void *v16; // x0
  void *v17; // x0
  long double v18; // [xsp+0h] [xbp-60h] BYREF
  void *v19; // [xsp+10h] [xbp-50h]
  _QWORD v20[2]; // [xsp+20h] [xbp-40h] BYREF

  v20[0] = a1;
  v20[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_24:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v20);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v18 = 0u;
  v19 = 0;
  if ( *v7 != 2 )
    goto LABEL_24;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Node>>(
    v7,
    &v18);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v17 = *a4;
    }
    else
    {
      v13 = 0;
      do
      {
        v14 = &v13[v12];
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v13[v12 - 8],
          v13[v12 - 16]);
        v15 = *&v13[v12 - 40];
        if ( v15 )
        {
          *(v14 - 4) = v15;
          ___ZdlPv(v15);
        }
        v16 = *(v14 - 8);
        if ( v16 )
        {
          *&v13[v12 - 56] = v16;
          ___ZdlPv(v16);
        }
        if ( (v13[v12 - 208] & 1) != 0 )
          ___ZdlPv(*&v13[v12 - 192]);
        v13 -= 208;
      }
      while ( (v11 - v12) != v13 );
      v17 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v17);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v18;
  *a4 = v18;
  a4[2] = v19;
  return result;
}
// 9FCE9C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009FEAEC) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadRequiredField<fx::gltf::Accessor::Sparse::Indices>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x9
  char v10; // w8
  __int64 v11; // x9
  char v12; // w1
  __int64 v13; // x8
  __int64 v14; // [xsp+0h] [xbp-60h] BYREF
  __int16 v15; // [xsp+8h] [xbp-58h]
  char v16; // [xsp+10h] [xbp-50h]
  __int64 v17; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v18[2]; // [xsp+20h] [xbp-40h] BYREF
  char v19; // [xsp+30h] [xbp-30h]
  __int64 v20; // [xsp+38h] [xbp-28h] BYREF

  v18[0] = a1;
  v18[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v18);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    __abort();
  v7 = 0;
LABEL_8:
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  fx::gltf::from_json(v7, &v14);
  v9 = v14;
  *(a4 + 8) = v15;
  *a4 = v9;
  v10 = v16;
  v11 = v17;
  v16 = 0;
  v17 = 0;
  v12 = *(a4 + 16);
  *(a4 + 16) = v10;
  v19 = v12;
  v13 = *(a4 + 24);
  *(a4 + 24) = v11;
  v20 = v13;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v20,
    v12);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v17,
    v16);
}
// 9FEB5C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A03818) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<int>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void *v11; // x0
  long double v12; // [xsp+0h] [xbp-40h] BYREF
  __int64 v13; // [xsp+10h] [xbp-30h]
  _QWORD v14[2]; // [xsp+20h] [xbp-20h] BYREF

  v14[0] = a1;
  v14[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_18:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v14);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v12 = 0u;
  v13 = 0;
  if ( *v7 != 2 )
    goto LABEL_18;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<int>>(
    v7,
    &v12);
  v11 = *a4;
  if ( *a4 )
  {
    *(a4 + 8) = v11;
    ___ZdlPv(v11);
    *a4 = 0;
    *(a4 + 8) = 0;
    *(a4 + 16) = 0;
  }
  result = v12;
  *a4 = v12;
  *(a4 + 16) = v13;
  return result;
}
// A038A0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A04150) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Primitive>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void *v11; // x21
  __int64 v12; // x20
  void *v13; // x0
  long double v14; // [xsp+0h] [xbp-50h] BYREF
  void *v15; // [xsp+10h] [xbp-40h]
  _QWORD v16[2]; // [xsp+20h] [xbp-30h] BYREF

  v16[1] = a2;
  v16[0] = a1;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_18:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v16);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v14 = 0u;
  v15 = 0;
  if ( *v7 != 2 )
    goto LABEL_18;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Primitive>>(
    v7,
    &v14);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v13 = *a4;
    }
    else
    {
      do
      {
        v12 -= 96;
        fx::gltf::Primitive::~Primitive(v12);
      }
      while ( v11 != v12 );
      v13 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v13);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v14;
  *a4 = v14;
  a4[2] = v15;
  return result;
}
// A041DC: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A07D88) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::array<float,16ul>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        long double *a4)
{
  int v4; // w8
  __int64 v7; // x8
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  __int64 v11; // x10
  unsigned __int64 v12; // x11
  float v13; // s2
  __int64 *v14; // x15
  __int64 v15; // x14
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  _OWORD v19[2]; // [xsp+0h] [xbp-60h]
  long double v20; // [xsp+20h] [xbp-40h]
  __int128 v21; // [xsp+30h] [xbp-30h]
  _QWORD v22[2]; // [xsp+40h] [xbp-20h] BYREF

  v22[0] = a1;
  v22[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_26:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v22);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = v8 + 56;
LABEL_12:
  if ( *v7 != 2 )
    goto LABEL_26;
  v11 = 0;
  v12 = 0;
  while ( 2 )
  {
    v14 = *(v7 + 8);
    v15 = *v14;
    if ( v12 >= (v14[1] - *v14) >> 4 )
      goto LABEL_26;
    switch ( *(v15 + v11) )
    {
      case 4:
        if ( *(v15 + v11 + 8) )
          v13 = 1.0;
        else
          v13 = 0.0;
        goto LABEL_15;
      case 5:
        v13 = *(v15 + v11 + 8);
        goto LABEL_15;
      case 6:
        v13 = *(v15 + v11 + 8);
        goto LABEL_15;
      case 7:
        v13 = *(v15 + v11 + 8);
LABEL_15:
        *(v19 + v12++) = v13;
        v11 += 16;
        if ( v12 != 16 )
          continue;
        result = v20;
        v16 = v21;
        v17 = v19[0];
        v18 = v19[1];
        a4[2] = v20;
        *(a4 + 3) = v16;
        *a4 = v17;
        *(a4 + 1) = v18;
        break;
      default:
        goto LABEL_26;
    }
    return result;
  }
}
// A07E10: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A24704) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadRequiredField<fx::gltf::Camera::Perspective>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  char v9; // w8
  __int64 v10; // x9
  char v11; // w1
  __int64 v12; // x8
  __int128 v13; // [xsp+0h] [xbp-60h] BYREF
  char v14; // [xsp+10h] [xbp-50h]
  __int64 v15; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-40h] BYREF
  char v17; // [xsp+30h] [xbp-30h]
  __int64 v18; // [xsp+38h] [xbp-28h] BYREF

  v16[0] = a1;
  v16[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v16);
    v4 = *a3;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a3 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    __abort();
  v7 = 0;
LABEL_8:
  v15 = 0;
  v13 = 0u;
  v14 = 0;
  fx::gltf::from_json(v7, &v13);
  *a4 = v13;
  v9 = v14;
  v10 = v15;
  v14 = 0;
  v15 = 0;
  v11 = *(a4 + 16);
  *(a4 + 16) = v9;
  v17 = v11;
  v12 = *(a4 + 24);
  *(a4 + 24) = v10;
  v18 = v12;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v18,
    v11);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v15,
    v14);
}
// A24774: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A27B50) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Image>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  __int64 *v11; // x20
  __int64 *v12; // x21
  void *v13; // x0
  __int64 *v14; // x22
  long double v15; // [xsp+0h] [xbp-50h] BYREF
  void *v16; // [xsp+10h] [xbp-40h]
  _QWORD v17[2]; // [xsp+20h] [xbp-30h] BYREF

  v17[0] = a1;
  v17[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_24:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v17);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v15 = 0u;
  v16 = 0;
  if ( *v7 != 2 )
    goto LABEL_24;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Image>>(
    v7,
    &v15);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v13 = *a4;
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v12 - 1,
          *(v12 - 16));
        if ( (*(v12 - 5) & 1) != 0 )
          ___ZdlPv(*(v12 - 3));
        if ( (*(v12 - 8) & 1) != 0 )
          ___ZdlPv(*(v12 - 6));
        v14 = v12 - 12;
        if ( (*(v12 - 11) & 1) != 0 )
          ___ZdlPv(*(v12 - 9));
        v12 -= 12;
      }
      while ( v11 != v14 );
      v13 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v13);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v15;
  *a4 = v15;
  a4[2] = v16;
  return result;
}
// A27BDC: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A28DAC) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Scene>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  __int64 *v11; // x20
  __int64 *v12; // x21
  void *v13; // x0
  void *v14; // x0
  __int64 *v15; // x22
  long double v16; // [xsp+0h] [xbp-50h] BYREF
  void *v17; // [xsp+10h] [xbp-40h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF

  v18[0] = a1;
  v18[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_22:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v18);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v16 = 0u;
  v17 = 0;
  if ( *v7 != 2 )
    goto LABEL_22;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Scene>>(
    v7,
    &v16);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v13 = *a4;
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v12 - 1,
          *(v12 - 16));
        v14 = *(v12 - 5);
        if ( v14 )
        {
          *(v12 - 4) = v14;
          ___ZdlPv(v14);
        }
        v15 = v12 - 8;
        if ( (*(v12 - 8) & 1) != 0 )
          ___ZdlPv(*(v12 - 6));
        v12 -= 8;
      }
      while ( v11 != v15 );
      v13 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v13);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v16;
  *a4 = v16;
  a4[2] = v17;
  return result;
}
// A28E38: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A2BBEC) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadOptionalField<fx::gltf::Material::Texture>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x9
  char v10; // w8
  __int64 v11; // x9
  char v12; // w1
  __int64 v13; // x8
  __int64 v14; // [xsp+8h] [xbp-48h] BYREF
  char v15; // [xsp+10h] [xbp-40h]
  __int64 v16; // [xsp+18h] [xbp-38h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-30h] BYREF
  char v18; // [xsp+30h] [xbp-20h]
  __int64 v19; // [xsp+38h] [xbp-18h] BYREF

  v17[0] = a1;
  v17[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v17);
    v4 = *a3;
    v9 = 0x8000000000000000LL;
    if ( v4 == 1 )
    {
      if ( v8 != *(a3 + 1) + 8LL )
      {
        v7 = (v8 + 56);
        goto LABEL_12;
      }
      return;
    }
  }
  else
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
      goto LABEL_7;
    }
    v9 = 1;
  }
  if ( v4 == 2 )
  {
    v7 = 0;
LABEL_7:
    if ( *(*(a3 + 1) + 8LL) == v7 )
      return;
LABEL_12:
    v15 = 0;
    v14 = 0xFFFFFFFFLL;
    v16 = 0;
    fx::gltf::from_json(v7, &v14);
    *a4 = v14;
    v10 = v15;
    v11 = v16;
    v15 = 0;
    v16 = 0;
    v12 = *(a4 + 8);
    *(a4 + 8) = v10;
    v18 = v12;
    v13 = *(a4 + 16);
    *(a4 + 16) = v11;
    v19 = v13;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v19,
      v12);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v16,
      v15);
    return;
  }
  if ( v9 != 1 )
    __abort();
}
// A2BC70: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A2F3F8) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadOptionalField<fx::gltf::Material::PBRMetallicRoughness>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x9
  char v15; // w8
  __int64 v16; // x9
  char v17; // w1
  __int64 v18; // x8
  char v19; // w8
  __int64 v20; // x9
  char v21; // w1
  __int64 v22; // x8
  char v23; // w8
  __int64 v24; // x9
  char v25; // w1
  __int64 v26; // x8
  __int128 v27; // [xsp+8h] [xbp-C8h] BYREF
  __int64 v28; // [xsp+18h] [xbp-B8h]
  char v29; // [xsp+20h] [xbp-B0h]
  __int64 v30; // [xsp+28h] [xbp-A8h] BYREF
  __int64 v31; // [xsp+30h] [xbp-A0h]
  __int64 v32; // [xsp+38h] [xbp-98h]
  char v33; // [xsp+40h] [xbp-90h]
  __int64 v34; // [xsp+48h] [xbp-88h] BYREF
  char v35; // [xsp+50h] [xbp-80h]
  __int64 v36; // [xsp+58h] [xbp-78h] BYREF
  _QWORD v37[2]; // [xsp+60h] [xbp-70h] BYREF
  char v38; // [xsp+70h] [xbp-60h]
  __int64 v39; // [xsp+78h] [xbp-58h] BYREF
  char v40; // [xsp+80h] [xbp-50h]
  __int64 v41; // [xsp+88h] [xbp-48h] BYREF
  char v42; // [xsp+90h] [xbp-40h]
  __int64 v43; // [xsp+98h] [xbp-38h] BYREF

  v37[0] = a1;
  v37[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) != v7 )
        goto LABEL_12;
      return;
    }
    v9 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v9 != 1 )
        __abort();
      return;
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v37);
  v4 = *a3;
  v9 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 != *(a3 + 1) + 8LL )
  {
    v7 = (v8 + 56);
LABEL_12:
    v27 = ZN2fx4gltf8defaultsL12IdentityVec4E;
    __asm { FMOV            V0.2S, #1.0 }
    v28 = 0xFFFFFFFFLL;
    v29 = 0;
    v30 = 0;
    v31 = _D0;
    v32 = 0xFFFFFFFFLL;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    fx::gltf::from_json(v7, &v27);
    *a4 = v27;
    *(a4 + 16) = v28;
    v15 = v29;
    v16 = v30;
    v29 = 0;
    v30 = 0;
    v17 = *(a4 + 24);
    *(a4 + 24) = v15;
    v40 = v17;
    v18 = *(a4 + 32);
    *(a4 + 32) = v16;
    v41 = v18;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v41,
      v17);
    *(a4 + 40) = v31;
    *(a4 + 48) = v32;
    v19 = v33;
    v20 = v34;
    v33 = 0;
    v34 = 0;
    v21 = *(a4 + 56);
    *(a4 + 56) = v19;
    v42 = v21;
    v22 = *(a4 + 64);
    *(a4 + 64) = v20;
    v43 = v22;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v43,
      v21);
    v23 = v35;
    v24 = v36;
    v35 = 0;
    v36 = 0;
    v25 = *(a4 + 72);
    *(a4 + 72) = v23;
    v38 = v25;
    v26 = *(a4 + 80);
    *(a4 + 80) = v24;
    v39 = v26;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v39,
      v25);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v36,
      v35);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v34,
      v33);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v30,
      v29);
  }
}
// A2F488: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// B9FAB0: using guessed type __int128 ZN2fx4gltf8defaultsL12IdentityVec4E;

//----- (0000000000A3BB54) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Animation>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void *v11; // x21
  __int64 v12; // x20
  void *v13; // x0
  long double v14; // [xsp+0h] [xbp-50h] BYREF
  void *v15; // [xsp+10h] [xbp-40h]
  _QWORD v16[2]; // [xsp+20h] [xbp-30h] BYREF

  v16[1] = a2;
  v16[0] = a1;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_18:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v16);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v14 = 0u;
  v15 = 0;
  if ( *v7 != 2 )
    goto LABEL_18;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Animation>>(
    v7,
    &v14);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v13 = *a4;
    }
    else
    {
      do
      {
        v12 -= 88;
        fx::gltf::Animation::~Animation(v12);
      }
      while ( v11 != v12 );
      v13 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v13);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v14;
  *a4 = v14;
  a4[2] = v15;
  return result;
}
// A3BBE0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A40914) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Buffer>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  char *v11; // x20
  char *v12; // x21
  _BYTE *v13; // x22
  _BYTE *v14; // x24
  void *v15; // x0
  void *v16; // x0
  long double v17; // [xsp+0h] [xbp-60h] BYREF
  void *v18; // [xsp+10h] [xbp-50h]
  _QWORD v19[2]; // [xsp+20h] [xbp-40h] BYREF

  v19[0] = a1;
  v19[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_24:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v19);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v17 = 0u;
  v18 = 0;
  if ( *v7 != 2 )
    goto LABEL_24;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Buffer>>(
    v7,
    &v17);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v16 = *a4;
    }
    else
    {
      v13 = 0;
      do
      {
        v14 = &v13[v12];
        v15 = *&v13[v12 - 24];
        if ( v15 )
        {
          *(v14 - 2) = v15;
          ___ZdlPv(v15);
        }
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v14 - 4,
          *(v14 - 40));
        if ( (*(v14 - 64) & 1) != 0 )
          ___ZdlPv(*&v13[v12 - 48]);
        if ( (v13[v12 - 88] & 1) != 0 )
          ___ZdlPv(*&v13[v12 - 72]);
        v13 -= 96;
      }
      while ( (v11 - v12) != v13 );
      v16 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v16);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v17;
  *a4 = v17;
  a4[2] = v18;
  return result;
}
// A409A4: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A49344) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<unsigned int>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void *v11; // x0
  long double v12; // [xsp+0h] [xbp-40h] BYREF
  __int64 v13; // [xsp+10h] [xbp-30h]
  _QWORD v14[2]; // [xsp+20h] [xbp-20h] BYREF

  v14[0] = a1;
  v14[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_18:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v14);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v12 = 0u;
  v13 = 0;
  if ( *v7 != 2 )
    goto LABEL_18;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<unsigned int>>(
    v7,
    &v12);
  v11 = *a4;
  if ( *a4 )
  {
    *(a4 + 8) = v11;
    ___ZdlPv(v11);
    *a4 = 0;
    *(a4 + 8) = 0;
    *(a4 + 16) = 0;
  }
  result = v12;
  *a4 = v12;
  *(a4 + 16) = v13;
  return result;
}
// A493CC: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A4AF28) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadOptionalField<fx::gltf::Material::NormalTexture>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x9
  char v10; // w8
  __int64 v11; // x9
  char v12; // w1
  __int64 v13; // x8
  __int64 v14; // [xsp+0h] [xbp-50h] BYREF
  char v15; // [xsp+8h] [xbp-48h]
  __int64 v16; // [xsp+10h] [xbp-40h] BYREF
  int v17; // [xsp+18h] [xbp-38h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF
  char v19; // [xsp+30h] [xbp-20h]
  __int64 v20; // [xsp+38h] [xbp-18h] BYREF

  v18[0] = a1;
  v18[1] = a2;
  v4 = *a3;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a3 + 1),
           v18);
    v4 = *a3;
    v9 = 0x8000000000000000LL;
    if ( v4 == 1 )
    {
      if ( v8 != *(a3 + 1) + 8LL )
      {
        v7 = (v8 + 56);
        goto LABEL_12;
      }
      return;
    }
  }
  else
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
      goto LABEL_7;
    }
    v9 = 1;
  }
  if ( v4 == 2 )
  {
    v7 = 0;
LABEL_7:
    if ( *(*(a3 + 1) + 8LL) == v7 )
      return;
LABEL_12:
    v15 = 0;
    v16 = 0;
    v14 = 0xFFFFFFFFLL;
    v17 = 1065353216;
    fx::gltf::from_json(v7, &v14);
    *a4 = v14;
    v10 = v15;
    v11 = v16;
    v15 = 0;
    v16 = 0;
    v12 = *(a4 + 8);
    *(a4 + 8) = v10;
    v19 = v12;
    v13 = *(a4 + 16);
    *(a4 + 16) = v11;
    v20 = v13;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v20,
      v12);
    *(a4 + 24) = v17;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v16,
      v15);
    return;
  }
  if ( v9 != 1 )
    __abort();
}
// A4AFAC: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A5005C) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Camera>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x9
  char *v10; // x19
  __int64 *v11; // x21
  __int64 *v12; // x20
  char v13; // t1
  void *v14; // x0
  void *v15; // [xsp+8h] [xbp-48h] BYREF
  __int64 *v16; // [xsp+10h] [xbp-40h]
  __int64 v17; // [xsp+18h] [xbp-38h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF

  v18[1] = a2;
  v18[0] = a1;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return;
      goto LABEL_12;
    }
    v9 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v9 == 1 )
        return;
LABEL_20:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v18);
  v4 = *a3;
  v9 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return;
  v7 = (v8 + 56);
LABEL_12:
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *v7 != 2 )
    goto LABEL_20;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Camera>>(
    v7,
    &v15);
  std::vector<fx::gltf::Camera>::__move_assign(a4, &v15);
  v10 = v15;
  if ( v15 )
  {
    v11 = v16;
    if ( v16 == v15 )
    {
      v14 = v15;
    }
    else
    {
      v12 = v16;
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v11 - 1,
          *(v11 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v11 - 3,
          *(v11 - 32));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v11 - 7,
          *(v11 - 64));
        v13 = *(v12 - 112);
        v12 -= 14;
        if ( (v13 & 1) != 0 )
          ___ZdlPv(*(v11 - 12));
        v11 = v12;
      }
      while ( v10 != v12 );
      v14 = v15;
    }
    v16 = v10;
    ___ZdlPv(v14);
  }
}
// A500E8: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A559E0) ----------------------------------------------------
void __fastcall fx::gltf::detail::ReadOptionalField<std::unordered_map<std::string,unsigned int>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x9
  void **v10; // x19
  void **v11; // x20
  void *v12; // x0
  __int128 v13; // [xsp+8h] [xbp-48h] BYREF
  __int128 v14; // [xsp+18h] [xbp-38h]
  int v15; // [xsp+28h] [xbp-28h]
  _QWORD v16[2]; // [xsp+30h] [xbp-20h] BYREF

  v16[0] = a1;
  v16[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return;
      goto LABEL_12;
    }
    v9 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v9 == 1 )
        return;
LABEL_22:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v16);
  v4 = *a3;
  v9 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return;
  v7 = v8 + 56;
LABEL_12:
  v13 = 0u;
  v14 = 0u;
  v15 = 1065353216;
  if ( *v7 != 1 )
    goto LABEL_22;
  std::transform<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__tree_node<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,void *> *,long>>,std::insert_iterator<std::unordered_map<std::string,unsigned int>>,void nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::unordered_map<std::string,unsigned int>,0>(nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer> const&,std::unordered_map<std::string,unsigned int> &)::{lambda(std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const&)#1}>(
    **(v7 + 8),
    (*(v7 + 8) + 8LL),
    &v13);
  std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__move_assign(
    a4,
    &v13);
  v10 = v14;
  if ( v14 )
  {
    do
    {
      v11 = *v10;
      if ( (v10[2] & 1) != 0 )
        ___ZdlPv(v10[4]);
      ___ZdlPv(v10);
      v10 = v11;
    }
    while ( v11 );
  }
  v12 = v13;
  *&v13 = 0;
  if ( v12 )
    ___ZdlPv(v12);
}
// A55A68: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A56B40) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<std::unordered_map<std::string,unsigned int>>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void ***a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void **v11; // x21
  void **v12; // x22
  void **v13; // x0
  void **v14; // x20
  void **v15; // x23
  void *v16; // x0
  long double v17; // [xsp+0h] [xbp-60h] BYREF
  void **v18; // [xsp+10h] [xbp-50h]
  _QWORD v19[2]; // [xsp+20h] [xbp-40h] BYREF

  v19[1] = a2;
  v19[0] = a1;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_25:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v19);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v17 = 0u;
  v18 = 0;
  if ( *v7 != 2 )
    goto LABEL_25;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<std::unordered_map<std::string,unsigned int>>>(
    v7,
    &v17);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v13 = *a4;
    }
    else
    {
      do
      {
        v14 = *(v12 - 3);
        v12 -= 5;
        if ( v14 )
        {
          do
          {
            v15 = *v14;
            if ( (v14[2] & 1) != 0 )
              ___ZdlPv(v14[4]);
            ___ZdlPv(v14);
            v14 = v15;
          }
          while ( v15 );
        }
        v16 = *v12;
        *v12 = 0;
        if ( v16 )
          ___ZdlPv(v16);
      }
      while ( v12 != v11 );
      v13 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v13);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v17;
  *a4 = v17;
  a4[2] = v18;
  return result;
}
// A56BD0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A65664) ----------------------------------------------------
void __usercall fx::gltf::detail::CreateBufferUriPath(
        __int128 *a1@<X0>,
        unsigned __int8 *a2@<X1>,
        unsigned __int64 *a3@<X8>)
{
  unsigned __int64 v3; // x10
  __int64 v4; // x9
  unsigned __int8 *v8; // x0
  unsigned __int8 *v9; // x22
  unsigned __int16 *v10; // x0
  __int128 v11; // q0
  size_t v12; // x22
  const void *v13; // x21
  char *v14; // x23
  unsigned __int64 v15; // x21
  unsigned __int64 v16; // x11
  char *v17; // x9
  char *v18; // x22
  char *v19; // x12
  unsigned __int64 v20; // x1
  __int128 v21; // [xsp+0h] [xbp-50h] BYREF
  void *v22; // [xsp+10h] [xbp-40h]

  v3 = *a2;
  v4 = *(a2 + 1);
  if ( (v3 & 1) == 0 )
    v4 = v3 >> 1;
  if ( v4 )
  {
    v8 = (v3 & 1) != 0 ? *(a2 + 2) : a2 + 1;
    if ( v4 >= 2 )
    {
      v9 = &v8[v4];
      do
      {
        if ( v4 == 1 )
          break;
        v10 = __memchr(v8, 46, v4 - 1);
        if ( !v10 )
          break;
        if ( *v10 == *str_119_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13322 )
          break;
        v8 = v10 + 1;
        v4 = v9 - v8;
      }
      while ( v9 - v8 > 1 );
    }
  }
  v22 = 0;
  v21 = 0u;
  if ( (*a1 & 1) == 0 )
  {
    v11 = *a1;
    v22 = *(a1 + 2);
    v21 = v11;
    goto LABEL_22;
  }
  v12 = *(a1 + 1);
  if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v13 = *(a1 + 2);
  if ( v12 >= 0x17 )
  {
    v14 = ___Znwm((v12 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *&v21 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v21 + 1) = v12;
    v22 = v14;
  }
  else
  {
    v14 = &v21 + 1;
    LOBYTE(v21) = 2 * v12;
    if ( !v12 )
      goto LABEL_21;
  }
  __memcpy(v14, v13, v12);
LABEL_21:
  v14[v12] = 0;
LABEL_22:
  v15 = v21 >> 1;
  if ( (v21 & 1) != 0 )
    v16 = *(&v21 + 1);
  else
    v16 = v21 >> 1;
  if ( v16 )
  {
    v17 = v22;
    v18 = &v21 + 1;
    v19 = (v21 & 1) != 0 ? v22 : &v21 + 1;
    if ( v19[v16 - 1] != 47 )
    {
      if ( (v21 & 1) != 0 )
      {
        v15 = *(&v21 + 1);
        v20 = (v21 & 0xFFFFFFFFFFFFFFFELL) - 1;
        if ( *(&v21 + 1) != v20 )
          goto LABEL_32;
      }
      else
      {
        v20 = 22;
        if ( v15 != 22 )
        {
LABEL_32:
          if ( (v21 & 1) != 0 )
            goto LABEL_38;
          goto LABEL_36;
        }
      }
      std::string::__grow_by(&v21, v20, 1u, v20, v20, 0, 0);
      if ( (v21 & 1) != 0 )
      {
        v17 = v22;
LABEL_38:
        *(&v21 + 1) = v15 + 1;
        v18 = v17;
        goto LABEL_39;
      }
LABEL_36:
      LOBYTE(v21) = 2 * v15 + 2;
LABEL_39:
      *&v18[v15] = 47;
    }
  }
  std::operator+<char>(&v21, a2, a3);
  if ( (v21 & 1) != 0 )
    ___ZdlPv(v22);
}

//----- (0000000000A6699C) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::BufferView>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void **a4)
{
  int v4; // w8
  unsigned __int8 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  __int64 *v11; // x20
  __int64 *v12; // x22
  __int64 *v13; // x21
  char v14; // t1
  void *v15; // x0
  long double v16; // [xsp+0h] [xbp-50h] BYREF
  void *v17; // [xsp+10h] [xbp-40h]
  _QWORD v18[2]; // [xsp+20h] [xbp-30h] BYREF

  v18[0] = a1;
  v18[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_20:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v18);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v16 = 0u;
  v17 = 0;
  if ( *v7 != 2 )
    goto LABEL_20;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::BufferView>>(
    v7,
    &v16);
  v11 = *a4;
  if ( *a4 )
  {
    v12 = a4[1];
    if ( v12 == v11 )
    {
      v15 = *a4;
    }
    else
    {
      v13 = a4[1];
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v12 - 1,
          *(v12 - 16));
        v14 = *(v13 - 64);
        v13 -= 8;
        if ( (v14 & 1) != 0 )
          ___ZdlPv(*(v12 - 6));
        v12 = v13;
      }
      while ( v11 != v13 );
      v15 = *a4;
    }
    a4[1] = v11;
    ___ZdlPv(v15);
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
  }
  result = v16;
  *a4 = v16;
  a4[2] = v17;
  return result;
}
// A66A28: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A6F950) ----------------------------------------------------
long double __fastcall fx::gltf::detail::ReadOptionalField<std::vector<float>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v4; // w8
  __int64 *v7; // x0
  __int64 v8; // x0
  long double result; // q0
  __int64 v10; // x9
  void *v11; // x0
  long double v12; // [xsp+0h] [xbp-40h] BYREF
  __int64 v13; // [xsp+10h] [xbp-30h]
  _QWORD v14[2]; // [xsp+20h] [xbp-20h] BYREF

  v14[0] = a1;
  v14[1] = a2;
  v4 = *a3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v7 = *(*(a3 + 1) + 8LL);
LABEL_7:
      if ( *(*(a3 + 1) + 8LL) == v7 )
        return result;
      goto LABEL_12;
    }
    v10 = 1;
LABEL_5:
    if ( v4 != 2 )
    {
      if ( v10 == 1 )
        return result;
LABEL_18:
      __abort();
    }
    v7 = 0;
    goto LABEL_7;
  }
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a3 + 1),
         v14);
  v4 = *a3;
  v10 = 0x8000000000000000LL;
  if ( v4 != 1 )
    goto LABEL_5;
  if ( v8 == *(a3 + 1) + 8LL )
    return result;
  v7 = (v8 + 56);
LABEL_12:
  *&v12 = 0u;
  v13 = 0;
  if ( *v7 != 2 )
    goto LABEL_18;
  nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<float>>(
    v7,
    &v12);
  v11 = *a4;
  if ( *a4 )
  {
    *(a4 + 8) = v11;
    ___ZdlPv(v11);
    *a4 = 0;
    *(a4 + 8) = 0;
    *(a4 + 16) = 0;
  }
  result = v12;
  *a4 = v12;
  *(a4 + 16) = v13;
  return result;
}
// A6F9D8: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
