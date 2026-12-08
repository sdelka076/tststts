//
// Group: fxgltf
// Total functions: 26
//

//----- (00000000009844E4) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, unsigned int *a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  _BYTE *v6; // x9
  __int64 v7; // x0
  unsigned int v8; // w9
  int64x2_t v9; // q0
  __int64 v10; // x0
  __int64 v11; // x9
  _BYTE *v12; // x8
  unsigned int v13; // w8
  int64x2_t v14; // [xsp+0h] [xbp-30h] BYREF
  int64x2_t v15; // [xsp+10h] [xbp-20h] BYREF

  v2 = vdupq_n_s64(0xAu);
  v2.n128_u64[0] = "bufferView";
  v14 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v14);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_8;
    }
LABEL_6:
    if ( v3 != 2 )
      goto LABEL_24;
    v6 = 0;
    goto LABEL_8;
  }
  if ( v3 != 2 )
    goto LABEL_6;
  v6 = *(*(a1 + 1) + 8LL);
  v3 = 2;
LABEL_8:
  switch ( *v6 )
  {
    case 4:
      v8 = v6[8];
      goto LABEL_12;
    case 5:
    case 6:
      v8 = *(v6 + 2);
      goto LABEL_12;
    case 7:
      v8 = *(v6 + 1);
LABEL_12:
      *a2 = v8;
      v9 = vdupq_n_s64(0xAu);
      v9.n128_u64[0] = "byteOffset";
      v15 = v9;
      if ( (v3 & 3) == 2 )
        goto LABEL_28;
      if ( (v3 & 3) == 1 )
      {
        v10 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                *(a1 + 1),
                &v15);
        v3 = *a1;
        v11 = 0x8000000000000000LL;
        if ( v3 != 1 )
        {
LABEL_15:
          if ( v3 == 2 )
          {
            if ( *(*(a1 + 1) + 8LL) )
            {
              v12 = 0;
LABEL_21:
              switch ( *v12 )
              {
                case 4:
                  v13 = v12[8];
                  goto LABEL_27;
                case 5:
                case 6:
                  v13 = *(v12 + 2);
                  goto LABEL_27;
                case 7:
                  v13 = *(v12 + 1);
LABEL_27:
                  a2[1] = v13;
                  goto LABEL_28;
                default:
                  goto LABEL_24;
              }
            }
            goto LABEL_28;
          }
          if ( v11 == 1 )
            goto LABEL_28;
LABEL_24:
          __abort();
        }
      }
      else
      {
        v10 = 0;
        v11 = 1;
        if ( v3 != 1 )
          goto LABEL_15;
      }
      if ( v10 != *(a1 + 1) + 8LL )
      {
        v12 = (v10 + 56);
        goto LABEL_21;
      }
LABEL_28:
      fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 2));
      return;
    default:
      goto LABEL_24;
  }
}
// 984560: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (000000000099441C) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, int *a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  _BYTE *v6; // x8
  __int64 v7; // x0
  int v8; // w8
  int64x2_t v9; // [xsp+0h] [xbp-30h] BYREF

  v2 = vdupq_n_s64(5u);
  v2.n128_u64[0] = "count";
  v9 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v9);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_9;
    }
  }
  else if ( v3 == 2 )
  {
    v6 = *(*(a1 + 1) + 8LL);
    goto LABEL_9;
  }
  if ( v3 != 2 )
    goto LABEL_14;
  v6 = 0;
LABEL_9:
  switch ( *v6 )
  {
    case 4:
      v8 = v6[8];
      goto LABEL_13;
    case 5:
    case 6:
      v8 = *(v6 + 2);
      goto LABEL_13;
    case 7:
      v8 = *(v6 + 1);
LABEL_13:
      *a2 = v8;
      fx::gltf::detail::ReadRequiredField<fx::gltf::Accessor::Sparse::Indices>("indices", 7, a1, (a2 + 2));
      fx::gltf::detail::ReadRequiredField<fx::gltf::Accessor::Sparse::Values>("values", 6, a1, (a2 + 10));
      fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 16));
      return;
    default:
      break;
  }
LABEL_14:
  __abort();
}
// 9944A0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000997414) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  _BYTE *v8; // x8
  int v9; // w8
  int64x2_t v10; // [xsp+0h] [xbp-20h] BYREF

  v2 = vdupq_n_s64(0xAu);
  v2.n128_u64[0] = "bufferView";
  v10 = v2;
  v3 = *a1;
  if ( v3 == 2 )
    goto LABEL_17;
  if ( v3 != 1 )
  {
    v7 = 1;
LABEL_4:
    if ( v3 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v8 = 0;
LABEL_10:
        switch ( *v8 )
        {
          case 4:
            v9 = v8[8];
            goto LABEL_16;
          case 5:
          case 6:
            v9 = *(v8 + 2);
            goto LABEL_16;
          case 7:
            v9 = *(v8 + 1);
LABEL_16:
            *a2 = v9;
            goto LABEL_17;
          default:
            goto LABEL_13;
        }
      }
    }
    else if ( v7 != 1 )
    {
LABEL_13:
      __abort();
    }
    goto LABEL_17;
  }
  v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a1 + 1),
         &v10);
  v3 = *a1;
  v7 = 0x8000000000000000LL;
  if ( v3 != 1 )
    goto LABEL_4;
  if ( v6 != *(a1 + 1) + 8LL )
  {
    v8 = (v6 + 56);
    goto LABEL_10;
  }
LABEL_17:
  fx::gltf::detail::ReadOptionalField<std::string>("mimeType", 8, a1, (a2 + 56));
  fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, (a2 + 8));
  fx::gltf::detail::ReadOptionalField<std::string>("uri", 3, a1, (a2 + 32));
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 80);
}

//----- (000000000099A688) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, int *a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  _BYTE *v6; // x9
  __int64 v7; // x0
  int v8; // w9
  int64x2_t v9; // q0
  _BYTE *v10; // x9
  __int64 v11; // x0
  int v12; // w9
  int64x2_t v13; // q0
  __int64 v14; // x0
  __int64 v15; // x9
  __int64 v16; // x0
  unsigned __int64 v17; // x9
  int v18; // w21
  int64x2_t v19; // [xsp+0h] [xbp-70h] BYREF
  int64x2_t v20; // [xsp+10h] [xbp-60h] BYREF
  int64x2_t v21; // [xsp+20h] [xbp-50h] BYREF
  unsigned __int8 v22[8]; // [xsp+38h] [xbp-38h] BYREF
  unsigned __int64 v23; // [xsp+40h] [xbp-30h]
  void *v24; // [xsp+48h] [xbp-28h]

  v2 = vdupq_n_s64(5u);
  v2.n128_u64[0] = "input";
  v19 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v19);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_9;
    }
LABEL_5:
    if ( v3 != 2 )
      goto LABEL_44;
    v6 = 0;
    goto LABEL_9;
  }
  if ( v3 != 2 )
    goto LABEL_5;
  v6 = *(*(a1 + 1) + 8LL);
  v3 = 2;
LABEL_9:
  switch ( *v6 )
  {
    case 4:
      v8 = v6[8];
      goto LABEL_13;
    case 5:
    case 6:
      v8 = *(v6 + 2);
      goto LABEL_13;
    case 7:
      v8 = *(v6 + 1);
LABEL_13:
      *a2 = v8;
      v9 = vdupq_n_s64(6u);
      v9.n128_u64[0] = "output";
      v20 = v9;
      if ( (v3 & 3) != 1 )
      {
        if ( (v3 & 3) == 2 )
        {
          v10 = *(*(a1 + 1) + 8LL);
          v3 = 2;
          goto LABEL_21;
        }
        v11 = 0;
        if ( v3 != 1 )
          goto LABEL_19;
LABEL_17:
        v10 = (v11 + 56);
        goto LABEL_21;
      }
      v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
              *(a1 + 1),
              &v20);
      v3 = *a1;
      if ( v3 == 1 )
        goto LABEL_17;
LABEL_19:
      if ( v3 != 2 )
        goto LABEL_44;
      v10 = 0;
LABEL_21:
      switch ( *v10 )
      {
        case 4:
          v12 = v10[8];
          goto LABEL_25;
        case 5:
        case 6:
          v12 = *(v10 + 2);
          goto LABEL_25;
        case 7:
          v12 = *(v10 + 1);
LABEL_25:
          a2[1] = v12;
          v13 = vdupq_n_s64(0xDu);
          v13.n128_u64[0] = "interpolation";
          v21 = v13;
          if ( (v3 & 3) == 2 )
            goto LABEL_43;
          if ( (v3 & 3) == 1 )
          {
            v14 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                    *(a1 + 1),
                    &v21);
            v3 = *a1;
            v15 = 0x8000000000000000LL;
            if ( v3 != 1 )
              goto LABEL_28;
LABEL_32:
            if ( v14 == *(a1 + 1) + 8LL )
              goto LABEL_43;
            v16 = v14 + 56;
            goto LABEL_34;
          }
          v14 = 0;
          v15 = 1;
          if ( v3 == 1 )
            goto LABEL_32;
LABEL_28:
          if ( v3 != 2 )
          {
            if ( v15 == 1 )
              goto LABEL_43;
LABEL_44:
            __abort();
          }
          if ( !*(*(a1 + 1) + 8LL) )
            goto LABEL_43;
          v16 = 0;
LABEL_34:
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
            v16,
            v22);
          v17 = v23;
          if ( (v22[0] & 1) == 0 )
            v17 = v22[0] >> 1;
          if ( v17 == 11 )
            v18 = 2;
          else
            v18 = v17 == 4;
          if ( (v22[0] & 1) != 0 )
            ___ZdlPv(v24);
          a2[2] = v18;
LABEL_43:
          fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 4));
          return;
        default:
          goto LABEL_44;
      }
    default:
      goto LABEL_44;
  }
}
// 99A710: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (000000000099EB58) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  double *v8; // x9
  int64x2_t v9; // q0
  int v10; // w10
  int64x2_t v11; // q0
  _WORD *v12; // x22
  __int64 v13; // x9
  double *v14; // x8
  int64x2_t v15; // q0
  __int64 v16; // x0
  int v17; // w9
  int64x2_t v18; // q0
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x9
  double *v22; // x9
  int64x2_t v23; // q0
  int v24; // w10
  int64x2_t v25; // q0
  _WORD *v26; // x21
  __int64 v27; // x9
  double *v28; // x8
  int64x2_t v29; // q0
  __int64 v30; // x0
  int v31; // w9
  int64x2_t v32; // [xsp+0h] [xbp-60h] BYREF
  int64x2_t v33; // [xsp+10h] [xbp-50h] BYREF
  int64x2_t v34; // [xsp+20h] [xbp-40h] BYREF
  int64x2_t v35; // [xsp+30h] [xbp-30h] BYREF

  v2 = vdupq_n_s64(9u);
  v2.n128_u64[0] = "magFilter";
  v32 = v2;
  v3 = *a1;
  if ( v3 == 2 )
    goto LABEL_7;
  if ( v3 == 1 )
  {
    v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v32);
    v3 = *a1;
    v7 = 0x8000000000000000LL;
    if ( v3 == 1 )
    {
      if ( v6 == *(a1 + 1) + 8LL )
      {
        v15 = vdupq_n_s64(9u);
        v12 = (a2 + 26);
        v15.n128_u64[0] = "minFilter";
        v33 = v15;
        goto LABEL_25;
      }
      v8 = (v6 + 56);
      v3 = 1;
LABEL_11:
      v10 = *v8;
      if ( v10 != 5 )
      {
        if ( v10 == 7 )
        {
          LODWORD(v8) = v8[1];
          goto LABEL_18;
        }
        if ( v10 != 6 )
          goto LABEL_70;
      }
      LOWORD(v8) = *(v8 + 4);
LABEL_18:
      *(a2 + 24) = v8;
      goto LABEL_19;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v3 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v8 = 0;
      v3 = 2;
      goto LABEL_11;
    }
LABEL_7:
    v9 = vdupq_n_s64(9u);
    v9.n128_u64[0] = "minFilter";
    v33 = v9;
    goto LABEL_37;
  }
  if ( v7 != 1 )
    goto LABEL_70;
LABEL_19:
  v11 = vdupq_n_s64(9u);
  v11.n128_u64[0] = "minFilter";
  v33 = v11;
  if ( v3 == 2 )
    goto LABEL_37;
  v12 = (a2 + 26);
  if ( v3 != 1 )
  {
    v13 = 1;
    goto LABEL_26;
  }
LABEL_25:
  v16 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
          *(a1 + 1),
          &v33);
  v3 = *a1;
  v13 = 0x8000000000000000LL;
  if ( v3 == 1 )
  {
    if ( v16 == *(a1 + 1) + 8LL )
      goto LABEL_37;
    v14 = (v16 + 56);
    goto LABEL_29;
  }
LABEL_26:
  if ( v3 == 2 )
  {
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_37;
    v14 = 0;
LABEL_29:
    v17 = *v14;
    if ( v17 != 5 )
    {
      if ( v17 == 7 )
      {
        LODWORD(v14) = v14[1];
        goto LABEL_36;
      }
      if ( v17 != 6 )
        goto LABEL_70;
    }
    LOWORD(v14) = *(v14 + 4);
LABEL_36:
    *v12 = v14;
    goto LABEL_37;
  }
  if ( v13 != 1 )
    goto LABEL_70;
LABEL_37:
  fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, a2);
  v18 = vdupq_n_s64(5u);
  v18.n128_u64[0] = "wrapS";
  v34 = v18;
  v19 = *a1;
  if ( v19 == 2 )
    goto LABEL_43;
  if ( v19 == 1 )
  {
    v20 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v34);
    v19 = *a1;
    v21 = 0x8000000000000000LL;
    if ( v19 == 1 )
    {
      if ( v20 == *(a1 + 1) + 8LL )
      {
        v29 = vdupq_n_s64(5u);
        v26 = (a2 + 30);
        v29.n128_u64[0] = "wrapT";
        v35 = v29;
        goto LABEL_61;
      }
      v22 = (v20 + 56);
      v19 = 1;
LABEL_47:
      v24 = *v22;
      if ( v24 != 5 )
      {
        if ( v24 == 7 )
        {
          LODWORD(v22) = v22[1];
          goto LABEL_54;
        }
        if ( v24 != 6 )
          goto LABEL_70;
      }
      LOWORD(v22) = *(v22 + 4);
LABEL_54:
      *(a2 + 28) = v22;
      goto LABEL_55;
    }
  }
  else
  {
    v21 = 1;
  }
  if ( v19 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v22 = 0;
      v19 = 2;
      goto LABEL_47;
    }
LABEL_43:
    v23 = vdupq_n_s64(5u);
    v23.n128_u64[0] = "wrapT";
    v35 = v23;
    goto LABEL_73;
  }
  if ( v21 != 1 )
    goto LABEL_70;
LABEL_55:
  v25 = vdupq_n_s64(5u);
  v25.n128_u64[0] = "wrapT";
  v35 = v25;
  if ( v19 == 2 )
    goto LABEL_73;
  v26 = (a2 + 30);
  if ( v19 != 1 )
  {
    v27 = 1;
    goto LABEL_62;
  }
LABEL_61:
  v30 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
          *(a1 + 1),
          &v35);
  v19 = *a1;
  v27 = 0x8000000000000000LL;
  if ( v19 != 1 )
  {
LABEL_62:
    if ( v19 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v28 = 0;
        goto LABEL_65;
      }
    }
    else if ( v27 != 1 )
    {
      goto LABEL_70;
    }
    goto LABEL_73;
  }
  if ( v30 != *(a1 + 1) + 8LL )
  {
    v28 = (v30 + 56);
LABEL_65:
    v31 = *v28;
    switch ( v31 )
    {
      case 5:
        goto LABEL_68;
      case 7:
        LODWORD(v28) = v28[1];
        goto LABEL_72;
      case 6:
LABEL_68:
        LOWORD(v28) = *(v28 + 4);
LABEL_72:
        *v26 = v28;
        goto LABEL_73;
    }
LABEL_70:
    __abort();
  }
LABEL_73:
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 32);
}
// 99EC8C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// 99EE64: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (000000000099FD88) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  _BYTE *v6; // x8
  __int64 v7; // x0
  unsigned int v8; // w8
  int64x2_t v9; // [xsp+0h] [xbp-30h] BYREF

  v2 = vdupq_n_s64(0xAu);
  v2.n128_u64[0] = "byteLength";
  v9 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v9);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_9;
    }
  }
  else if ( v3 == 2 )
  {
    v6 = *(*(a1 + 1) + 8LL);
    goto LABEL_9;
  }
  if ( v3 != 2 )
    goto LABEL_14;
  v6 = 0;
LABEL_9:
  switch ( *v6 )
  {
    case 4:
      v8 = v6[8];
      goto LABEL_13;
    case 5:
    case 6:
      v8 = *(v6 + 2);
      goto LABEL_13;
    case 7:
      v8 = *(v6 + 1);
LABEL_13:
      *a2 = v8;
      fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, (a2 + 8));
      fx::gltf::detail::ReadOptionalField<std::string>("uri", 3, a1, (a2 + 32));
      fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 56);
      return;
    default:
      break;
  }
LABEL_14:
  __abort();
}
// 99FE0C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009AB44C) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v4; // q0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  _BYTE *v8; // x9
  int64x2_t v9; // q0
  int v10; // w9
  int64x2_t v11; // q0
  int *v12; // x21
  int64x2_t v13; // q0
  __int64 v14; // x0
  __int64 v15; // x9
  _BYTE *v16; // x8
  int v17; // w8
  int64x2_t v18; // [xsp+0h] [xbp-40h] BYREF
  int64x2_t v19; // [xsp+10h] [xbp-30h] BYREF

  fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, a2);
  v4 = vdupq_n_s64(7u);
  v4.n128_u64[0] = "sampler";
  v18 = v4;
  v5 = *a1;
  if ( v5 != 2 )
  {
    if ( v5 == 1 )
    {
      v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
             *(a1 + 1),
             &v18);
      v5 = *a1;
      v7 = 0x8000000000000000LL;
      if ( v5 == 1 )
      {
        if ( v6 != *(a1 + 1) + 8LL )
        {
          v8 = (v6 + 56);
          v5 = 1;
          goto LABEL_11;
        }
        v11 = vdupq_n_s64(6u);
        v12 = (a2 + 28);
        v11.n128_u64[0] = "source";
        v19 = v11;
        goto LABEL_21;
      }
    }
    else
    {
      v7 = 1;
    }
    if ( v5 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v8 = 0;
        v5 = 2;
LABEL_11:
        switch ( *v8 )
        {
          case 4:
            v10 = v8[8];
            goto LABEL_18;
          case 5:
          case 6:
            v10 = *(v8 + 2);
            goto LABEL_18;
          case 7:
            v10 = *(v8 + 1);
LABEL_18:
            *(a2 + 24) = v10;
            goto LABEL_19;
          default:
            goto LABEL_31;
        }
      }
      goto LABEL_7;
    }
    if ( v7 != 1 )
LABEL_31:
      __abort();
LABEL_19:
    v13 = vdupq_n_s64(6u);
    v13.n128_u64[0] = "source";
    v19 = v13;
    if ( v5 == 2 )
      goto LABEL_35;
    v12 = (a2 + 28);
    if ( v5 != 1 )
    {
      v15 = 1;
      goto LABEL_22;
    }
LABEL_21:
    v14 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v19);
    v5 = *a1;
    v15 = 0x8000000000000000LL;
    if ( v5 == 1 )
    {
      if ( v14 == *(a1 + 1) + 8LL )
        goto LABEL_35;
      v16 = (v14 + 56);
      goto LABEL_28;
    }
LABEL_22:
    if ( v5 != 2 )
    {
      if ( v15 == 1 )
        goto LABEL_35;
      goto LABEL_31;
    }
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_35;
    v16 = 0;
LABEL_28:
    switch ( *v16 )
    {
      case 4:
        v17 = v16[8];
        goto LABEL_34;
      case 5:
      case 6:
        v17 = *(v16 + 2);
        goto LABEL_34;
      case 7:
        v17 = *(v16 + 1);
LABEL_34:
        *v12 = v17;
        goto LABEL_35;
      default:
        goto LABEL_31;
    }
  }
LABEL_7:
  v9 = vdupq_n_s64(6u);
  v9.n128_u64[0] = "source";
  v19 = v9;
LABEL_35:
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 32);
}

//----- (00000000009AE448) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  __int64 v8; // x0
  int64x2_t v9; // q0
  unsigned __int64 v10; // x9
  char v11; // w22
  int64x2_t v12; // q0
  __int64 v13; // x9
  __int64 *v14; // x9
  int64x2_t v15; // q0
  __int64 v16; // x0
  float v17; // s0
  int64x2_t v18; // q0
  int64x2_t v19; // q0
  int64x2_t v20; // q0
  _BYTE *v21; // x21
  int64x2_t v22; // q0
  __int64 v23; // x0
  __int64 v24; // x9
  _BYTE *v25; // x9
  int64x2_t v26; // q0
  _DWORD *v27; // x21
  __int64 v28; // x9
  _BYTE *v29; // x0
  int64x2_t v30; // q0
  __int64 v31; // x0
  __int64 v32; // x9
  int64x2_t v33; // [xsp+0h] [xbp-90h] BYREF
  unsigned __int8 v34[8]; // [xsp+18h] [xbp-78h] BYREF
  unsigned __int64 v35; // [xsp+20h] [xbp-70h]
  void *v36; // [xsp+28h] [xbp-68h]
  int64x2_t v37; // [xsp+30h] [xbp-60h] BYREF
  int64x2_t v38; // [xsp+40h] [xbp-50h] BYREF
  int64x2_t v39; // [xsp+50h] [xbp-40h] BYREF
  int v40; // [xsp+60h] [xbp-30h] BYREF
  __int64 v41; // [xsp+64h] [xbp-2Ch]

  v2 = vdupq_n_s64(9u);
  v2.n128_u64[0] = "alphaMode";
  v33 = v2;
  v3 = *a1;
  if ( v3 == 2 )
    goto LABEL_7;
  if ( v3 == 1 )
  {
    v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v33);
    v3 = *a1;
    v7 = 0x8000000000000000LL;
    if ( v3 == 1 )
    {
      if ( v6 == *(a1 + 1) + 8LL )
      {
        v15 = vdupq_n_s64(0xBu);
        v15.n128_u64[0] = "alphaCutoff";
        v37 = v15;
        goto LABEL_26;
      }
      v8 = v6 + 56;
      goto LABEL_11;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v3 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v8 = 0;
LABEL_11:
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
        v8,
        v34);
      v10 = v35;
      if ( (v34[0] & 1) == 0 )
        v10 = v34[0] >> 1;
      if ( v10 == 5 )
        v11 = 2;
      else
        v11 = v10 == 4;
      if ( (v34[0] & 1) != 0 )
        ___ZdlPv(v36);
      *(a2 + 4) = v11;
      v3 = *a1;
      goto LABEL_20;
    }
LABEL_7:
    v9 = vdupq_n_s64(0xBu);
    v9.n128_u64[0] = "alphaCutoff";
    v37 = v9;
    goto LABEL_34;
  }
  if ( v7 != 1 )
    goto LABEL_69;
LABEL_20:
  v12 = vdupq_n_s64(0xBu);
  v12.n128_u64[0] = "alphaCutoff";
  v37 = v12;
  if ( v3 != 2 )
  {
    if ( v3 != 1 )
    {
      v13 = 1;
      goto LABEL_27;
    }
LABEL_26:
    v16 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v37);
    v3 = *a1;
    v13 = 0x8000000000000000LL;
    if ( v3 == 1 )
    {
      if ( v16 != *(a1 + 1) + 8LL )
      {
        v14 = (v16 + 56);
        v3 = 1;
LABEL_30:
        switch ( *v14 )
        {
          case 4:
            v17 = 0.0;
            if ( *(v14 + 8) )
              v17 = 1.0;
            goto LABEL_43;
          case 5:
            v17 = v14[1];
            goto LABEL_43;
          case 6:
            v17 = v14[1];
            goto LABEL_43;
          case 7:
            v17 = *(v14 + 1);
LABEL_43:
            *a2 = v17;
            goto LABEL_44;
          default:
            goto LABEL_69;
        }
      }
      v20 = vdupq_n_s64(0xBu);
      v21 = (a2 + 5);
      v20.n128_u64[0] = "doubleSided";
      v38 = v20;
      goto LABEL_46;
    }
LABEL_27:
    if ( v3 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v14 = 0;
        v3 = 2;
        goto LABEL_30;
      }
      goto LABEL_34;
    }
    if ( v13 != 1 )
LABEL_69:
      __abort();
LABEL_44:
    v22 = vdupq_n_s64(0xBu);
    v22.n128_u64[0] = "doubleSided";
    v38 = v22;
    if ( v3 == 2 )
      goto LABEL_35;
    v21 = (a2 + 5);
    if ( v3 != 1 )
    {
      v24 = 1;
      goto LABEL_47;
    }
LABEL_46:
    v23 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v38);
    v3 = *a1;
    v24 = 0x8000000000000000LL;
    if ( v3 == 1 )
    {
      if ( v23 == *(a1 + 1) + 8LL )
      {
        v30 = vdupq_n_s64(0xEu);
        v27 = (a2 + 184);
        v30.n128_u64[0] = "emissiveFactor";
        v39 = v30;
        goto LABEL_62;
      }
      v25 = (v23 + 56);
      v3 = 1;
      goto LABEL_53;
    }
LABEL_47:
    if ( v3 != 2 )
    {
      if ( v24 != 1 )
        goto LABEL_69;
LABEL_56:
      v26 = vdupq_n_s64(0xEu);
      v26.n128_u64[0] = "emissiveFactor";
      v39 = v26;
      if ( v3 == 2 )
        goto LABEL_36;
      v27 = (a2 + 184);
      if ( v3 != 1 )
      {
        v28 = 1;
        goto LABEL_63;
      }
LABEL_62:
      v31 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
              *(a1 + 1),
              &v39);
      v3 = *a1;
      v28 = 0x8000000000000000LL;
      if ( v3 == 1 )
      {
        if ( v31 == *(a1 + 1) + 8LL )
          goto LABEL_36;
        v29 = (v31 + 56);
LABEL_66:
        if ( *v29 == 2 )
        {
          nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,float,3ul>(
            v29,
            &v40);
          v32 = v41;
          *v27 = v40;
          *(a2 + 188) = v32;
          goto LABEL_36;
        }
        goto LABEL_69;
      }
LABEL_63:
      if ( v3 != 2 )
      {
        if ( v28 == 1 )
          goto LABEL_36;
        goto LABEL_69;
      }
      if ( !*(*(a1 + 1) + 8LL) )
        goto LABEL_36;
      v29 = 0;
      goto LABEL_66;
    }
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_35;
    v25 = 0;
    v3 = 2;
LABEL_53:
    if ( *v25 != 4 )
      goto LABEL_69;
    *v21 = v25[8];
    goto LABEL_56;
  }
LABEL_34:
  v18 = vdupq_n_s64(0xBu);
  v18.n128_u64[0] = "doubleSided";
  v38 = v18;
LABEL_35:
  v19 = vdupq_n_s64(0xEu);
  v19.n128_u64[0] = "emissiveFactor";
  v39 = v19;
LABEL_36:
  fx::gltf::detail::ReadOptionalField<fx::gltf::Material::Texture>("emissiveTexture", 15, a1, a2 + 160);
  fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, (a2 + 200));
  fx::gltf::detail::ReadOptionalField<fx::gltf::Material::NormalTexture>("normalTexture", 13, a1, a2 + 8);
  fx::gltf::detail::ReadOptionalField<fx::gltf::Material::OcclusionTexture>("occlusionTexture", 16, a1, a2 + 40);
  fx::gltf::detail::ReadOptionalField<fx::gltf::Material::PBRMetallicRoughness>("pbrMetallicRoughness", 20, a1, a2 + 72);
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 224);
}
// 9AE584: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// 9AE82C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009BDA98) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  unsigned __int8 *v6; // x9
  __int64 v7; // x0
  int v8; // w10
  int64x2_t v9; // q0
  _BYTE *v10; // x9
  __int64 v11; // x0
  unsigned int v12; // w9
  int64x2_t v13; // q0
  __int64 v14; // x0
  __int64 v15; // x0
  int64x2_t v16; // q0
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x9
  _BYTE *v20; // x9
  int v21; // w9
  int64x2_t v22; // q0
  int64x2_t v23; // q0
  unsigned int *v24; // x21
  int64x2_t v25; // q0
  __int64 v26; // x0
  __int64 v27; // x9
  _BYTE *v28; // x8
  unsigned int v29; // w8
  int64x2_t v30; // q0
  int v31; // w8
  __int64 v32; // x0
  __int64 v33; // x9
  _BYTE *v34; // x8
  int64x2_t v35; // [xsp+0h] [xbp-80h] BYREF
  int64x2_t v36; // [xsp+10h] [xbp-70h] BYREF
  int64x2_t v37; // [xsp+20h] [xbp-60h] BYREF
  int64x2_t v38; // [xsp+30h] [xbp-50h] BYREF
  int64x2_t v39; // [xsp+40h] [xbp-40h] BYREF
  int64x2_t v40; // [xsp+50h] [xbp-30h] BYREF
  char v41[4]; // [xsp+6Ch] [xbp-14h] BYREF

  v2 = vdupq_n_s64(0xDu);
  v2.n128_u64[0] = "componentType";
  v35 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v35);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_8;
    }
  }
  else if ( v3 == 2 )
  {
    v6 = *(*(a1 + 1) + 8LL);
    v3 = 2;
    goto LABEL_8;
  }
  if ( v3 != 2 )
    goto LABEL_80;
  v6 = 0;
LABEL_8:
  v8 = *v6;
  if ( v8 == 5 )
  {
LABEL_11:
    LOWORD(v6) = *(v6 + 4);
    goto LABEL_13;
  }
  if ( v8 != 7 )
  {
    if ( v8 != 6 )
      goto LABEL_80;
    goto LABEL_11;
  }
  LODWORD(v6) = *(v6 + 1);
LABEL_13:
  *(a2 + 14) = v6;
  v9 = vdupq_n_s64(5u);
  v9.n128_u64[0] = "count";
  v36 = v9;
  if ( (v3 & 3) == 1 )
  {
    v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v36);
    v3 = *a1;
    if ( v3 != 1 )
    {
LABEL_19:
      if ( v3 != 2 )
        goto LABEL_80;
      v10 = 0;
      goto LABEL_21;
    }
LABEL_17:
    v10 = (v11 + 56);
    goto LABEL_21;
  }
  if ( (v3 & 3) != 2 )
  {
    v11 = 0;
    if ( v3 != 1 )
      goto LABEL_19;
    goto LABEL_17;
  }
  v10 = *(*(a1 + 1) + 8LL);
  v3 = 2;
LABEL_21:
  switch ( *v10 )
  {
    case 4:
      v12 = v10[8];
      goto LABEL_25;
    case 5:
    case 6:
      v12 = *(v10 + 2);
      goto LABEL_25;
    case 7:
      v12 = *(v10 + 1);
LABEL_25:
      *(a2 + 8) = v12;
      v13 = vdupq_n_s64(4u);
      v13.n128_u64[0] = "type";
      v37 = v13;
      if ( (v3 & 3) != 1 )
      {
        if ( (v3 & 3) == 2 )
        {
          v14 = *(*(a1 + 1) + 8LL);
          goto LABEL_33;
        }
        v15 = 0;
        if ( v3 != 1 )
          goto LABEL_31;
LABEL_29:
        v14 = v15 + 56;
        goto LABEL_33;
      }
      v15 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
              *(a1 + 1),
              &v37);
      v3 = *a1;
      if ( v3 == 1 )
        goto LABEL_29;
LABEL_31:
      if ( v3 != 2 )
        goto LABEL_80;
      v14 = 0;
LABEL_33:
      fx::gltf::from_json(v14, v41);
      v16 = vdupq_n_s64(0xAu);
      v16.n128_u64[0] = "bufferView";
      *(a2 + 16) = v41[0];
      v38 = v16;
      v17 = *a1;
      if ( v17 == 2 )
        goto LABEL_44;
      if ( v17 == 1 )
      {
        v18 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                *(a1 + 1),
                &v38);
        v17 = *a1;
        v19 = 0x8000000000000000LL;
        if ( v17 == 1 )
        {
          if ( v18 != *(a1 + 1) + 8LL )
          {
            v20 = (v18 + 56);
            v17 = 1;
LABEL_42:
            switch ( *v20 )
            {
              case 4:
                v21 = v20[8];
                goto LABEL_50;
              case 5:
              case 6:
                v21 = *(v20 + 2);
                goto LABEL_50;
              case 7:
                v21 = *(v20 + 1);
LABEL_50:
                *a2 = v21;
                goto LABEL_51;
              default:
                goto LABEL_80;
            }
          }
          v23 = vdupq_n_s64(0xAu);
          v24 = (a2 + 4);
          v23.n128_u64[0] = "byteOffset";
          v39 = v23;
LABEL_53:
          v26 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                  *(a1 + 1),
                  &v39);
          v17 = *a1;
          v27 = 0x8000000000000000LL;
          if ( v17 == 1 )
          {
            if ( v26 != *(a1 + 1) + 8LL )
            {
              v28 = (v26 + 56);
              goto LABEL_60;
            }
            goto LABEL_67;
          }
          goto LABEL_54;
        }
      }
      else
      {
        v19 = 1;
      }
      if ( v17 == 2 )
      {
        if ( *(*(a1 + 1) + 8LL) )
        {
          v20 = 0;
          v17 = 2;
          goto LABEL_42;
        }
LABEL_44:
        v22 = vdupq_n_s64(0xAu);
        v22.n128_u64[0] = "byteOffset";
        v39 = v22;
        goto LABEL_67;
      }
      if ( v19 != 1 )
        goto LABEL_80;
LABEL_51:
      v25 = vdupq_n_s64(0xAu);
      v25.n128_u64[0] = "byteOffset";
      v39 = v25;
      if ( v17 == 2 )
        goto LABEL_67;
      v24 = (a2 + 4);
      if ( v17 == 1 )
        goto LABEL_53;
      v27 = 1;
LABEL_54:
      if ( v17 == 2 )
      {
        if ( *(*(a1 + 1) + 8LL) )
        {
          v28 = 0;
LABEL_60:
          switch ( *v28 )
          {
            case 4:
              v29 = v28[8];
              goto LABEL_66;
            case 5:
            case 6:
              v29 = *(v28 + 2);
              goto LABEL_66;
            case 7:
              v29 = *(v28 + 1);
LABEL_66:
              *v24 = v29;
              break;
            default:
              goto LABEL_80;
          }
        }
      }
      else if ( v27 != 1 )
      {
        goto LABEL_80;
      }
LABEL_67:
      fx::gltf::detail::ReadOptionalField<std::vector<float>>("max", 3, a1, a2 + 128);
      fx::gltf::detail::ReadOptionalField<std::vector<float>>("min", 3, a1, a2 + 152);
      fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, (a2 + 104));
      v30 = vdupq_n_s64(0xAu);
      v30.n128_u64[0] = "normalized";
      v40 = v30;
      v31 = *a1;
      if ( v31 == 2 )
        goto LABEL_79;
      if ( v31 == 1 )
      {
        v32 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                *(a1 + 1),
                &v40);
        v31 = *a1;
        v33 = 0x8000000000000000LL;
        if ( v31 == 1 )
        {
          if ( v32 != *(a1 + 1) + 8LL )
          {
            v34 = (v32 + 56);
            goto LABEL_76;
          }
          goto LABEL_79;
        }
      }
      else
      {
        v33 = 1;
      }
      if ( v31 != 2 )
      {
        if ( v33 == 1 )
          goto LABEL_79;
        goto LABEL_80;
      }
      if ( *(*(a1 + 1) + 8LL) )
      {
        v34 = 0;
LABEL_76:
        if ( *v34 == 4 )
        {
          *(a2 + 12) = v34[8];
          goto LABEL_79;
        }
LABEL_80:
        __abort();
      }
LABEL_79:
      fx::gltf::detail::ReadOptionalField<fx::gltf::Accessor::Sparse>("sparse", 6, a1, a2 + 24);
      fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 176);
      return;
    default:
      goto LABEL_80;
  }
}
// 9BDB18: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009C890C) ----------------------------------------------------
void __usercall fx::gltf::LoadFromBinary(unsigned __int8 *a1@<X0>, __int64 *a2@<X1>, __int64 a3@<X8>)
{
  unsigned __int8 *v6; // x23
  char *v7; // x1
  size_t v8; // x0
  _QWORD *v9; // x0
  unsigned __int64 v10; // x8
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 *v13; // x20
  __int64 v14; // x0
  unsigned __int8 v15; // w21
  std::locale *v16; // x0
  _QWORD *v17; // x0
  unsigned __int64 v18; // x8
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x0
  __int64 v22; // x19
  void *v23; // x0
  _QWORD *v24; // x0
  unsigned __int64 v25; // x8
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x24
  __int64 v31; // x19
  _DWORD *v32; // x25
  unsigned __int64 *v33; // x0
  unsigned __int64 v34; // x8
  bool v35; // zf
  size_t v36; // x8
  unsigned __int8 *v37; // x25
  size_t v38; // x22
  __int64 v40; // x9
  void (*v41)(void); // x8
  std::__shared_weak_count *v42; // x19
  unsigned __int64 *v43; // x8
  unsigned __int64 v44; // x9
  size_t v45[2]; // [xsp+8h] [xbp-108h] BYREF
  void *v46; // [xsp+18h] [xbp-F8h]
  __int64 v47; // [xsp+20h] [xbp-F0h]
  int v48; // [xsp+28h] [xbp-E8h]
  _DWORD **v49; // [xsp+30h] [xbp-E0h]
  __int64 v50; // [xsp+38h] [xbp-D8h]
  _BYTE v51[32]; // [xsp+40h] [xbp-D0h] BYREF
  _BYTE *v52; // [xsp+60h] [xbp-B0h]
  _QWORD *v53; // [xsp+78h] [xbp-98h] BYREF
  unsigned __int64 *v54; // [xsp+80h] [xbp-90h]
  char v55[8]; // [xsp+88h] [xbp-88h] BYREF
  __int64 v56; // [xsp+90h] [xbp-80h] BYREF
  __int64 v57; // [xsp+98h] [xbp-78h] BYREF
  _DWORD *v58; // [xsp+A0h] [xbp-70h] BYREF
  void *v59; // [xsp+A8h] [xbp-68h]
  __int64 v60; // [xsp+B0h] [xbp-60h]
  std::locale v61; // [xsp+B8h] [xbp-58h] BYREF
  std::locale v62; // [xsp+C0h] [xbp-50h] BYREF
  std::locale v63; // [xsp+C8h] [xbp-48h] BYREF

  v59 = 0;
  v60 = 0;
  v58 = 0;
  v6 = a1 + 1;
  if ( (*a1 & 1) != 0 )
    v7 = *(a1 + 2);
  else
    v7 = (a1 + 1);
  scFile::scFile(&v57, v7, 0);
  if ( (scFile::isOpen(&v57) & 1) == 0 )
  {
    v17 = std::__put_character_sequence<char,std::char_traits<char>>(std::cerr, "Error loading ", 14);
    v18 = *a1;
    if ( (v18 & 1) != 0 )
      v19 = *(a1 + 2);
    else
      v19 = v6;
    if ( (v18 & 1) != 0 )
      v20 = *(a1 + 1);
    else
      v20 = v18 >> 1;
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(v17, v19, v20);
    ___ZNKSt6__ndk18ios_base6getlocEv(&v62, (v13 + *(*v13 - 24)));
    v21 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v62, &std::ctype<char>::id);
    v15 = (*(*v21 + 56LL))(v21, 10);
    v16 = &v62;
    goto LABEL_20;
  }
  v8 = scFile::size(&v57);
  if ( v8 <= 0x13 )
  {
    v9 = std::__put_character_sequence<char,std::char_traits<char>>(std::cerr, "Invalid GLB ", 12);
    v10 = *a1;
    if ( (v10 & 1) != 0 )
      v11 = *(a1 + 2);
    else
      v11 = v6;
    if ( (v10 & 1) != 0 )
      v12 = *(a1 + 1);
    else
      v12 = v10 >> 1;
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v11, v12);
    ___ZNKSt6__ndk18ios_base6getlocEv(&v63, (v13 + *(*v13 - 24)));
    v14 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v63, &std::ctype<char>::id);
    v15 = (*(*v14 + 56LL))(v14, 10);
    v16 = &v63;
LABEL_20:
    ___ZNSt6__ndk16localeD1Ev(v16);
    std::ostream::put(v13, v15);
    std::ostream::flush(v13);
    *(a3 + 64) = 0u;
    *(a3 + 80) = 0u;
    *(a3 + 72) = 6;
    *a3 = 0u;
    *(a3 + 16) = 0u;
    *(a3 + 32) = 0u;
    *(a3 + 48) = 0u;
    *(a3 + 104) = 0u;
    v22 = a3 + 104;
    *(v22 + 320) = -1;
    *(v22 - 8) = 0;
    *(v22 + 16) = 0u;
    *(v22 + 32) = 0u;
    *(v22 + 48) = 0u;
    *(v22 + 64) = 0u;
    *(v22 + 80) = 0u;
    *(v22 + 96) = 0u;
    *(v22 + 112) = 0u;
    *(v22 + 128) = 0u;
    *(v22 + 144) = 0u;
    *(v22 + 160) = 0u;
    *(v22 + 176) = 0u;
    *(v22 + 192) = 0u;
    *(v22 + 208) = 0u;
    *(v22 + 224) = 0u;
    *(v22 + 240) = 0u;
    *(v22 + 256) = 0u;
    *(v22 + 272) = 0u;
    *(v22 + 288) = 0u;
    *(v22 + 304) = 0u;
    *(v22 + 384) = 0;
    strcpy((v22 - 31), "2.0");
    *(v22 + 328) = 0u;
    *(v22 + 344) = 0u;
    *(v22 + 360) = 0u;
    *(v22 + 376) = 0;
    scFile::~scFile(&v57);
    goto LABEL_21;
  }
  if ( v8 > *(a2 + 1) )
  {
    v24 = std::__put_character_sequence<char,std::char_traits<char>>(std::cerr, "GLB too large ", 14);
    v25 = *a1;
    if ( (v25 & 1) != 0 )
      v26 = *(a1 + 2);
    else
      v26 = v6;
    if ( (v25 & 1) != 0 )
      v27 = *(a1 + 1);
    else
      v27 = v25 >> 1;
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(v24, v26, v27);
    ___ZNKSt6__ndk18ios_base6getlocEv(&v61, (v13 + *(*v13 - 24)));
    v28 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v61, &std::ctype<char>::id);
    v15 = (*(*v28 + 56LL))(v28, 10);
    v16 = &v61;
    goto LABEL_20;
  }
  std::vector<unsigned char>::__append(&v58, v8);
  scFile::read(&v57);
  scFile::~scFile(&v57);
  if ( *v58 == 1179937895 && v58[4] == 1313821514 )
  {
    v29 = v58[3];
    v30 = v29 + 20;
    if ( v29 + 20 <= v58[2] )
    {
      v32 = v58 + 5;
      v33 = ___Znwm(0x30u);
      v33[1] = 0;
      v33[2] = 0;
      *v33 = off_D76E38;
      v33[3] = &off_D7F9F0;
      v33[4] = v32;
      v33[5] = v32 + v29;
      v53 = v33 + 3;
      v54 = v33;
      v52 = 0;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::parse(
        &v53,
        v51,
        1,
        v55);
      v34 = *a1;
      v35 = (v34 & 1) == 0;
      v36 = v34 >> 1;
      if ( v35 )
        v37 = v6;
      else
        v37 = *(a1 + 2);
      if ( v35 )
        v38 = v36;
      else
        v38 = *(a1 + 1);
      while ( v38 )
      {
        if ( __memchr("/\\", v37[--v38], 2u) )
        {
          if ( v38 != -1 )
          {
            std::string::basic_string(v45, a1, 0, v38);
            goto LABEL_48;
          }
          break;
        }
      }
      v45[1] = 0;
      v46 = 0;
      v45[0] = 0;
LABEL_48:
      v40 = *a2;
      v48 = *(a2 + 2);
      v47 = v40;
      v49 = &v58;
      v50 = v30;
      fx::gltf::detail::Create(v55, v45, a3);
      if ( (v45[0] & 1) != 0 )
        ___ZdlPv(v46);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v56,
        v55[0]);
      if ( v51 == v52 )
      {
        v41 = *(*v52 + 32LL);
      }
      else
      {
        if ( !v52 )
          goto LABEL_55;
        v41 = *(*v52 + 40LL);
      }
      v41();
LABEL_55:
      v42 = v54;
      if ( !v54 )
        goto LABEL_21;
      v43 = v54 + 1;
      do
        v44 = __ldaxr(v43);
      while ( __stlxr(v44 - 1, v43) );
      if ( v44 )
      {
LABEL_21:
        v23 = v58;
        if ( !v58 )
          return;
        goto LABEL_22;
      }
      (*(*v42 + 16LL))(v42);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v42);
      v23 = v58;
      if ( !v58 )
        return;
LABEL_22:
      v59 = v23;
      ___ZdlPv(v23);
      return;
    }
  }
  *(a3 + 64) = 0u;
  *(a3 + 80) = 0u;
  *(a3 + 72) = 6;
  *(a3 + 32) = 0u;
  *(a3 + 48) = 0u;
  *a3 = 0u;
  *(a3 + 16) = 0u;
  *(a3 + 104) = 0u;
  v31 = a3 + 104;
  *(v31 + 320) = -1;
  *(v31 - 8) = 0;
  *(v31 + 16) = 0u;
  *(v31 + 32) = 0u;
  *(v31 + 48) = 0u;
  *(v31 + 64) = 0u;
  *(v31 + 80) = 0u;
  *(v31 + 96) = 0u;
  *(v31 + 112) = 0u;
  *(v31 + 128) = 0u;
  *(v31 + 144) = 0u;
  *(v31 + 160) = 0u;
  *(v31 + 176) = 0u;
  *(v31 + 192) = 0u;
  *(v31 + 208) = 0u;
  *(v31 + 224) = 0u;
  *(v31 + 240) = 0u;
  *(v31 + 256) = 0u;
  *(v31 + 272) = 0u;
  *(v31 + 288) = 0u;
  *(v31 + 304) = 0u;
  *(v31 + 384) = 0;
  strcpy((v31 - 31), "2.0");
  *(v31 + 328) = 0u;
  *(v31 + 344) = 0u;
  *(v31 + 360) = 0u;
  *(v31 + 376) = 0;
  v23 = v58;
  if ( v58 )
    goto LABEL_22;
}
// D76E38: using guessed type __int64 (__fastcall *off_D76E38[3])();
// D7F9F0: using guessed type __int64 (__fastcall *off_D7F9F0)(nlohmann::detail::input_buffer_adapter *__hidden this);
// 1212480: using guessed type _OWORD std::cerr[9];
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (00000000009CB664) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 v6; // x0
  __int64 v7; // x0
  unsigned __int64 v8; // x9
  int v9; // w21
  int v10; // w8
  int64x2_t v11; // [xsp+0h] [xbp-50h] BYREF
  unsigned __int8 v12[8]; // [xsp+18h] [xbp-38h] BYREF
  unsigned __int64 v13; // [xsp+20h] [xbp-30h]
  void *v14; // [xsp+28h] [xbp-28h]

  v2 = vdupq_n_s64(4u);
  v2.n128_u64[0] = "type";
  v11 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v11);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = v7 + 56;
      goto LABEL_8;
    }
  }
  else if ( v3 == 2 )
  {
    v6 = *(*(a1 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v3 != 2 )
    __abort();
  v6 = 0;
LABEL_8:
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
    v6,
    v12);
  v8 = v13;
  if ( (v12[0] & 1) == 0 )
    v8 = v12[0] >> 1;
  if ( v8 == 12 )
    v9 = 1;
  else
    v9 = 2;
  if ( (v12[0] & 1) != 0 )
    ___ZdlPv(v14);
  *(a2 + 24) = v9;
  fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, a2);
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 96);
  v10 = *(a2 + 24);
  if ( v10 == 1 )
  {
    fx::gltf::detail::ReadRequiredField<fx::gltf::Camera::Orthographic>("orthographic", 12, a1, a2 + 32);
  }
  else if ( v10 == 2 )
  {
    fx::gltf::detail::ReadRequiredField<fx::gltf::Camera::Perspective>("perspective", 11, a1, a2 + 64);
  }
}
// 9CB6E0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009D03FC) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v4; // q0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  __int64 *v8; // x8
  float v9; // s0
  int64x2_t v10; // [xsp+0h] [xbp-20h] BYREF

  fx::gltf::from_json(a1, a2);
  v4 = vdupq_n_s64(5u);
  v4.n128_u64[0] = "scale";
  v10 = v4;
  v5 = *a1;
  if ( v5 == 2 )
    goto LABEL_20;
  if ( v5 != 1 )
  {
    v7 = 1;
LABEL_4:
    if ( v5 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v8 = 0;
LABEL_10:
        switch ( *v8 )
        {
          case 4:
            v9 = 0.0;
            if ( *(v8 + 8) )
              v9 = 1.0;
            goto LABEL_19;
          case 5:
            v9 = v8[1];
            goto LABEL_19;
          case 6:
            v9 = v8[1];
            goto LABEL_19;
          case 7:
            v9 = *(v8 + 1);
LABEL_19:
            *(a2 + 24) = v9;
            goto LABEL_20;
          default:
            goto LABEL_15;
        }
      }
    }
    else if ( v7 != 1 )
    {
LABEL_15:
      __abort();
    }
    goto LABEL_20;
  }
  v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a1 + 1),
         &v10);
  v5 = *a1;
  v7 = 0x8000000000000000LL;
  if ( v5 != 1 )
    goto LABEL_4;
  if ( v6 != *(a1 + 1) + 8LL )
  {
    v8 = (v6 + 56);
    goto LABEL_10;
  }
LABEL_20:
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 8);
}

//----- (00000000009D540C) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v4; // q0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  _BYTE *v8; // x8
  int v9; // w8
  int64x2_t v10; // [xsp+0h] [xbp-30h] BYREF

  fx::gltf::detail::ReadRequiredField<fx::gltf::Asset>("asset", 5, a1, a2);
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Accessor>>("accessors", 9, a1, (a2 + 112));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Animation>>("animations", 10, a1, (a2 + 136));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Buffer>>("buffers", 7, a1, (a2 + 160));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::BufferView>>("bufferViews", 11, a1, (a2 + 184));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Camera>>("cameras", 7, a1, (a2 + 208));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Material>>("materials", 9, a1, (a2 + 256));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Mesh>>("meshes", 6, a1, (a2 + 280));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Node>>("nodes", 5, a1, (a2 + 304));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Image>>("images", 6, a1, (a2 + 232));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Sampler>>("samplers", 8, a1, (a2 + 328));
  v4 = vdupq_n_s64(5u);
  v4.n128_u64[0] = "scene";
  v10 = v4;
  v5 = *a1;
  if ( v5 == 2 )
    goto LABEL_17;
  if ( v5 != 1 )
  {
    v7 = 1;
LABEL_4:
    if ( v5 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v8 = 0;
LABEL_10:
        switch ( *v8 )
        {
          case 4:
            v9 = v8[8];
            goto LABEL_16;
          case 5:
          case 6:
            v9 = *(v8 + 2);
            goto LABEL_16;
          case 7:
            v9 = *(v8 + 1);
LABEL_16:
            *(a2 + 424) = v9;
            goto LABEL_17;
          default:
            goto LABEL_13;
        }
      }
    }
    else if ( v7 != 1 )
    {
LABEL_13:
      __abort();
    }
    goto LABEL_17;
  }
  v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a1 + 1),
         &v10);
  v5 = *a1;
  v7 = 0x8000000000000000LL;
  if ( v5 != 1 )
    goto LABEL_4;
  if ( v6 != *(a1 + 1) + 8LL )
  {
    v8 = (v6 + 56);
    goto LABEL_10;
  }
LABEL_17:
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Scene>>("scenes", 6, a1, (a2 + 352));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Skin>>("skins", 5, a1, (a2 + 376));
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Texture>>("textures", 8, a1, (a2 + 400));
  fx::gltf::detail::ReadOptionalField<std::vector<std::string>>("extensionsUsed", 14, a1, (a2 + 432));
  fx::gltf::detail::ReadOptionalField<std::vector<std::string>>("extensionsRequired", 18, a1, (a2 + 456));
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 480);
}

//----- (00000000009DFEC0) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, float *a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 *v6; // x9
  __int64 v7; // x0
  float v8; // s0
  int64x2_t v9; // q0
  __int64 *v10; // x9
  __int64 v11; // x0
  float v12; // s0
  int64x2_t v13; // q0
  __int64 *v14; // x9
  __int64 v15; // x0
  float v16; // s0
  int64x2_t v17; // q0
  __int64 *v18; // x8
  __int64 v19; // x0
  float v20; // s0
  int64x2_t v21; // [xsp+0h] [xbp-60h] BYREF
  int64x2_t v22; // [xsp+10h] [xbp-50h] BYREF
  int64x2_t v23; // [xsp+20h] [xbp-40h] BYREF
  int64x2_t v24; // [xsp+30h] [xbp-30h] BYREF

  v2 = vdupq_n_s64(4u);
  v2.n128_u64[0] = "xmag";
  v21 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v21);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_9;
    }
LABEL_5:
    if ( v3 != 2 )
      goto LABEL_62;
    v6 = 0;
    goto LABEL_9;
  }
  if ( v3 != 2 )
    goto LABEL_5;
  v6 = *(*(a1 + 1) + 8LL);
  v3 = 2;
LABEL_9:
  switch ( *v6 )
  {
    case 4:
      v8 = 0.0;
      if ( *(v6 + 8) )
        v8 = 1.0;
      goto LABEL_16;
    case 5:
      v8 = v6[1];
      goto LABEL_16;
    case 6:
      v8 = v6[1];
      goto LABEL_16;
    case 7:
      v8 = *(v6 + 1);
LABEL_16:
      *a2 = v8;
      v9 = vdupq_n_s64(4u);
      v9.n128_u64[0] = "ymag";
      v22 = v9;
      if ( (v3 & 3) != 1 )
      {
        if ( (v3 & 3) == 2 )
        {
          v10 = *(*(a1 + 1) + 8LL);
          v3 = 2;
          goto LABEL_24;
        }
        v11 = 0;
        if ( v3 != 1 )
          goto LABEL_22;
LABEL_20:
        v10 = (v11 + 56);
        goto LABEL_24;
      }
      v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
              *(a1 + 1),
              &v22);
      v3 = *a1;
      if ( v3 == 1 )
        goto LABEL_20;
LABEL_22:
      if ( v3 != 2 )
        goto LABEL_62;
      v10 = 0;
LABEL_24:
      switch ( *v10 )
      {
        case 4:
          v12 = 0.0;
          if ( *(v10 + 8) )
            v12 = 1.0;
          goto LABEL_31;
        case 5:
          v12 = v10[1];
          goto LABEL_31;
        case 6:
          v12 = v10[1];
          goto LABEL_31;
        case 7:
          v12 = *(v10 + 1);
LABEL_31:
          a2[1] = v12;
          v13 = vdupq_n_s64(4u);
          v13.n128_u64[0] = "zfar";
          v23 = v13;
          if ( (v3 & 3) != 1 )
          {
            if ( (v3 & 3) == 2 )
            {
              v14 = *(*(a1 + 1) + 8LL);
              v3 = 2;
              goto LABEL_39;
            }
            v15 = 0;
            if ( v3 != 1 )
              goto LABEL_37;
LABEL_35:
            v14 = (v15 + 56);
            goto LABEL_39;
          }
          v15 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                  *(a1 + 1),
                  &v23);
          v3 = *a1;
          if ( v3 == 1 )
            goto LABEL_35;
LABEL_37:
          if ( v3 != 2 )
            goto LABEL_62;
          v14 = 0;
LABEL_39:
          switch ( *v14 )
          {
            case 4:
              v16 = 0.0;
              if ( *(v14 + 8) )
                v16 = 1.0;
              goto LABEL_46;
            case 5:
              v16 = v14[1];
              goto LABEL_46;
            case 6:
              v16 = v14[1];
              goto LABEL_46;
            case 7:
              v16 = *(v14 + 1);
LABEL_46:
              a2[2] = v16;
              v17 = vdupq_n_s64(5u);
              v17.n128_u64[0] = "znear";
              v24 = v17;
              if ( (v3 & 3) == 1 )
              {
                v19 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                        *(a1 + 1),
                        &v24);
                v3 = *a1;
                if ( v3 == 1 )
                {
LABEL_53:
                  v18 = (v19 + 56);
                  goto LABEL_54;
                }
              }
              else
              {
                if ( (v3 & 3) == 2 )
                {
                  v18 = *(*(a1 + 1) + 8LL);
                  goto LABEL_54;
                }
                v19 = 0;
                if ( v3 == 1 )
                  goto LABEL_53;
              }
              if ( v3 != 2 )
                goto LABEL_62;
              v18 = 0;
LABEL_54:
              switch ( *v18 )
              {
                case 4:
                  v20 = 0.0;
                  if ( *(v18 + 8) )
                    v20 = 1.0;
                  goto LABEL_61;
                case 5:
                  v20 = v18[1];
                  goto LABEL_61;
                case 6:
                  v20 = v18[1];
                  goto LABEL_61;
                case 7:
                  v20 = *(v18 + 1);
LABEL_61:
                  a2[3] = v20;
                  fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 4));
                  return;
                default:
                  break;
              }
LABEL_62:
              __abort();
              return;
            default:
              goto LABEL_62;
          }
        default:
          goto LABEL_62;
      }
    default:
      goto LABEL_62;
  }
}
// 9DFF48: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009E87D4) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  _BYTE *v8; // x0
  int64x2_t v9; // q0
  int v10; // w8
  __int64 v11; // x0
  __int64 v12; // x9
  __int64 *v13; // x8
  float v14; // s0
  int64x2_t v15; // q0
  int v16; // w8
  __int64 v17; // x0
  __int64 v18; // x9
  __int64 *v19; // x8
  float v20; // s0
  int64x2_t v21; // [xsp+0h] [xbp-60h] BYREF
  __int128 v22; // [xsp+10h] [xbp-50h] BYREF
  int64x2_t v23; // [xsp+20h] [xbp-40h] BYREF
  int64x2_t v24; // [xsp+30h] [xbp-30h] BYREF

  v2 = vdupq_n_s64(0xFu);
  v2.n128_u64[0] = "baseColorFactor";
  v21 = v2;
  v3 = *a1;
  if ( v3 == 2 )
    goto LABEL_13;
  if ( v3 == 1 )
  {
    v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v21);
    v3 = *a1;
    v7 = 0x8000000000000000LL;
    if ( v3 == 1 )
    {
      if ( v6 == *(a1 + 1) + 8LL )
        goto LABEL_13;
      v8 = (v6 + 56);
      goto LABEL_10;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v3 == 2 )
  {
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_13;
    v8 = 0;
LABEL_10:
    if ( *v8 != 2 )
      goto LABEL_46;
    nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,float,4ul>(
      v8,
      &v22);
    *a2 = v22;
    goto LABEL_13;
  }
  if ( v7 != 1 )
    goto LABEL_46;
LABEL_13:
  fx::gltf::detail::ReadOptionalField<fx::gltf::Material::Texture>("baseColorTexture", 16, a1, a2 + 16);
  v9 = vdupq_n_s64(0xEu);
  v9.n128_u64[0] = "metallicFactor";
  v23 = v9;
  v10 = *a1;
  if ( v10 == 2 )
    goto LABEL_32;
  if ( v10 == 1 )
  {
    v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v23);
    v10 = *a1;
    v12 = 0x8000000000000000LL;
    if ( v10 == 1 )
    {
      if ( v11 != *(a1 + 1) + 8LL )
      {
        v13 = (v11 + 56);
        goto LABEL_22;
      }
      goto LABEL_32;
    }
  }
  else
  {
    v12 = 1;
  }
  if ( v10 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v13 = 0;
LABEL_22:
      switch ( *v13 )
      {
        case 4:
          v14 = 0.0;
          if ( *(v13 + 8) )
            v14 = 1.0;
          goto LABEL_31;
        case 5:
          v14 = v13[1];
          goto LABEL_31;
        case 6:
          v14 = v13[1];
          goto LABEL_31;
        case 7:
          v14 = *(v13 + 1);
LABEL_31:
          *(a2 + 44) = v14;
          break;
        default:
          goto LABEL_46;
      }
    }
  }
  else if ( v12 != 1 )
  {
    goto LABEL_46;
  }
LABEL_32:
  fx::gltf::detail::ReadOptionalField<fx::gltf::Material::Texture>("metallicRoughnessTexture", 24, a1, a2 + 48);
  v15 = vdupq_n_s64(0xFu);
  v15.n128_u64[0] = "roughnessFactor";
  v24 = v15;
  v16 = *a1;
  if ( v16 == 2 )
    goto LABEL_51;
  if ( v16 != 1 )
  {
    v18 = 1;
    goto LABEL_35;
  }
  v17 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
          *(a1 + 1),
          &v24);
  v16 = *a1;
  v18 = 0x8000000000000000LL;
  if ( v16 != 1 )
  {
LABEL_35:
    if ( v16 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v19 = 0;
LABEL_41:
        switch ( *v19 )
        {
          case 4:
            v20 = 0.0;
            if ( *(v19 + 8) )
              v20 = 1.0;
            goto LABEL_50;
          case 5:
            v20 = v19[1];
            goto LABEL_50;
          case 6:
            v20 = v19[1];
            goto LABEL_50;
          case 7:
            v20 = *(v19 + 1);
LABEL_50:
            *(a2 + 40) = v20;
            goto LABEL_51;
          default:
            goto LABEL_46;
        }
      }
      goto LABEL_51;
    }
    if ( v18 == 1 )
      goto LABEL_51;
LABEL_46:
    __abort();
  }
  if ( v17 != *(a1 + 1) + 8LL )
  {
    v19 = (v17 + 56);
    goto LABEL_41;
  }
LABEL_51:
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 72);
}

//----- (00000000009EF4CC) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  _BYTE *v6; // x9
  __int64 v7; // x0
  unsigned int v8; // w9
  int64x2_t v9; // q0
  unsigned __int8 *v10; // x9
  __int64 v11; // x0
  int v12; // w10
  int64x2_t v13; // q0
  __int64 v14; // x0
  __int64 v15; // x9
  _BYTE *v16; // x8
  unsigned int v17; // w8
  int64x2_t v18; // [xsp+0h] [xbp-40h] BYREF
  int64x2_t v19; // [xsp+10h] [xbp-30h] BYREF
  int64x2_t v20; // [xsp+20h] [xbp-20h] BYREF

  v2 = vdupq_n_s64(0xAu);
  v2.n128_u64[0] = "bufferView";
  v18 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v18);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_8;
    }
LABEL_6:
    if ( v3 != 2 )
      goto LABEL_37;
    v6 = 0;
    goto LABEL_8;
  }
  if ( v3 != 2 )
    goto LABEL_6;
  v6 = *(*(a1 + 1) + 8LL);
  v3 = 2;
LABEL_8:
  switch ( *v6 )
  {
    case 4:
      v8 = v6[8];
      goto LABEL_12;
    case 5:
    case 6:
      v8 = *(v6 + 2);
      goto LABEL_12;
    case 7:
      v8 = *(v6 + 1);
LABEL_12:
      *a2 = v8;
      v9 = vdupq_n_s64(0xDu);
      v9.n128_u64[0] = "componentType";
      v19 = v9;
      if ( (v3 & 3) != 1 )
      {
        if ( (v3 & 3) == 2 )
        {
          v10 = *(*(a1 + 1) + 8LL);
          v3 = 2;
          goto LABEL_20;
        }
        v11 = 0;
        if ( v3 != 1 )
          goto LABEL_18;
LABEL_16:
        v10 = (v11 + 56);
        goto LABEL_20;
      }
      v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
              *(a1 + 1),
              &v19);
      v3 = *a1;
      if ( v3 == 1 )
        goto LABEL_16;
LABEL_18:
      if ( v3 != 2 )
        goto LABEL_37;
      v10 = 0;
LABEL_20:
      v12 = *v10;
      if ( v12 == 5 )
      {
LABEL_23:
        LOWORD(v10) = *(v10 + 4);
        goto LABEL_25;
      }
      if ( v12 != 7 )
      {
        if ( v12 != 6 )
          goto LABEL_37;
        goto LABEL_23;
      }
      LODWORD(v10) = *(v10 + 1);
LABEL_25:
      *(a2 + 8) = v10;
      v13 = vdupq_n_s64(0xAu);
      v13.n128_u64[0] = "byteOffset";
      v20 = v13;
      if ( (v3 & 3) == 2 )
        goto LABEL_41;
      if ( (v3 & 3) == 1 )
      {
        v14 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                *(a1 + 1),
                &v20);
        v3 = *a1;
        v15 = 0x8000000000000000LL;
        if ( v3 == 1 )
          goto LABEL_28;
      }
      else
      {
        v14 = 0;
        v15 = 1;
        if ( v3 == 1 )
        {
LABEL_28:
          if ( v14 != *(a1 + 1) + 8LL )
          {
            v16 = (v14 + 56);
LABEL_34:
            switch ( *v16 )
            {
              case 4:
                v17 = v16[8];
                goto LABEL_40;
              case 5:
              case 6:
                v17 = *(v16 + 2);
                goto LABEL_40;
              case 7:
                v17 = *(v16 + 1);
LABEL_40:
                *(a2 + 4) = v17;
                goto LABEL_41;
              default:
                goto LABEL_37;
            }
          }
          goto LABEL_41;
        }
      }
      if ( v3 != 2 )
      {
        if ( v15 == 1 )
          goto LABEL_41;
LABEL_37:
        __abort();
      }
      if ( *(*(a1 + 1) + 8LL) )
      {
        v16 = 0;
        goto LABEL_34;
      }
LABEL_41:
      fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 16);
      return;
    default:
      goto LABEL_37;
  }
}
// 9EF548: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009EF850) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v4; // q0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  __int64 *v8; // x8
  float v9; // s0
  int64x2_t v10; // [xsp+0h] [xbp-20h] BYREF

  fx::gltf::from_json(a1, a2);
  v4 = vdupq_n_s64(8u);
  v4.n128_u64[0] = "strength";
  v10 = v4;
  v5 = *a1;
  if ( v5 == 2 )
    goto LABEL_20;
  if ( v5 != 1 )
  {
    v7 = 1;
LABEL_4:
    if ( v5 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v8 = 0;
LABEL_10:
        switch ( *v8 )
        {
          case 4:
            v9 = 0.0;
            if ( *(v8 + 8) )
              v9 = 1.0;
            goto LABEL_19;
          case 5:
            v9 = v8[1];
            goto LABEL_19;
          case 6:
            v9 = v8[1];
            goto LABEL_19;
          case 7:
            v9 = *(v8 + 1);
LABEL_19:
            *(a2 + 24) = v9;
            goto LABEL_20;
          default:
            goto LABEL_15;
        }
      }
    }
    else if ( v7 != 1 )
    {
LABEL_15:
      __abort();
    }
    goto LABEL_20;
  }
  v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
         *(a1 + 1),
         &v10);
  v5 = *a1;
  v7 = 0x8000000000000000LL;
  if ( v5 != 1 )
    goto LABEL_4;
  if ( v6 != *(a1 + 1) + 8LL )
  {
    v8 = (v6 + 56);
    goto LABEL_10;
  }
LABEL_20:
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 8);
}

//----- (00000000009F3A4C) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v4; // q0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  _BYTE *v8; // x8
  int v9; // w8
  int64x2_t v10; // q0
  int v11; // w8
  __int64 v12; // x0
  __int64 v13; // x9
  _BYTE *v14; // x8
  int v15; // w8
  int64x2_t v16; // [xsp+0h] [xbp-30h] BYREF
  int64x2_t v17; // [xsp+10h] [xbp-20h] BYREF

  fx::gltf::detail::ReadRequiredField<std::vector<unsigned int>>("joints", 6, a1, a2 + 32);
  v4 = vdupq_n_s64(0x13u);
  v4.n128_u64[0] = "inverseBindMatrices";
  v16 = v4;
  v5 = *a1;
  if ( v5 == 2 )
    goto LABEL_17;
  if ( v5 == 1 )
  {
    v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v16);
    v5 = *a1;
    v7 = 0x8000000000000000LL;
    if ( v5 == 1 )
    {
      if ( v6 != *(a1 + 1) + 8LL )
      {
        v8 = (v6 + 56);
        goto LABEL_10;
      }
      goto LABEL_17;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v5 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v8 = 0;
LABEL_10:
      switch ( *v8 )
      {
        case 4:
          v9 = v8[8];
          goto LABEL_16;
        case 5:
        case 6:
          v9 = *(v8 + 2);
          goto LABEL_16;
        case 7:
          v9 = *(v8 + 1);
LABEL_16:
          *a2 = v9;
          break;
        default:
          goto LABEL_29;
      }
    }
  }
  else if ( v7 != 1 )
  {
    goto LABEL_29;
  }
LABEL_17:
  fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, (a2 + 8));
  v10 = vdupq_n_s64(8u);
  v10.n128_u64[0] = "skeleton";
  v17 = v10;
  v11 = *a1;
  if ( v11 == 2 )
    goto LABEL_33;
  if ( v11 != 1 )
  {
    v13 = 1;
    goto LABEL_20;
  }
  v12 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
          *(a1 + 1),
          &v17);
  v11 = *a1;
  v13 = 0x8000000000000000LL;
  if ( v11 != 1 )
  {
LABEL_20:
    if ( v11 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v14 = 0;
LABEL_26:
        switch ( *v14 )
        {
          case 4:
            v15 = v14[8];
            goto LABEL_32;
          case 5:
          case 6:
            v15 = *(v14 + 2);
            goto LABEL_32;
          case 7:
            v15 = *(v14 + 1);
LABEL_32:
            *(a2 + 4) = v15;
            goto LABEL_33;
          default:
            goto LABEL_29;
        }
      }
      goto LABEL_33;
    }
    if ( v13 == 1 )
      goto LABEL_33;
LABEL_29:
    __abort();
  }
  if ( v12 != *(a1 + 1) + 8LL )
  {
    v14 = (v12 + 56);
    goto LABEL_26;
  }
LABEL_33:
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 56);
}

//----- (00000000009F6354) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  _BYTE *v6; // x9
  __int64 v7; // x0
  int v8; // w9
  int64x2_t v9; // q0
  _BYTE *v10; // x9
  __int64 v11; // x0
  unsigned int v12; // w9
  int64x2_t v13; // q0
  __int64 v14; // x0
  __int64 v15; // x9
  _BYTE *v16; // x9
  unsigned int v17; // w9
  int64x2_t v18; // q0
  int64x2_t v19; // q0
  unsigned int *v20; // x21
  int64x2_t v21; // q0
  __int64 v22; // x0
  __int64 v23; // x9
  _BYTE *v24; // x8
  unsigned int v25; // w8
  int64x2_t v26; // q0
  int v27; // w8
  __int64 v28; // x0
  __int64 v29; // x9
  double *v30; // x8
  int v31; // w9
  int64x2_t v32; // [xsp+0h] [xbp-70h] BYREF
  int64x2_t v33; // [xsp+10h] [xbp-60h] BYREF
  int64x2_t v34; // [xsp+20h] [xbp-50h] BYREF
  int64x2_t v35; // [xsp+30h] [xbp-40h] BYREF
  int64x2_t v36; // [xsp+40h] [xbp-30h] BYREF

  v2 = vdupq_n_s64(6u);
  v2.n128_u64[0] = "buffer";
  v32 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v32);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_8;
    }
LABEL_6:
    if ( v3 != 2 )
      goto LABEL_72;
    v6 = 0;
    goto LABEL_8;
  }
  if ( v3 != 2 )
    goto LABEL_6;
  v6 = *(*(a1 + 1) + 8LL);
  v3 = 2;
LABEL_8:
  switch ( *v6 )
  {
    case 4:
      v8 = v6[8];
      goto LABEL_12;
    case 5:
    case 6:
      v8 = *(v6 + 2);
      goto LABEL_12;
    case 7:
      v8 = *(v6 + 1);
LABEL_12:
      *(a2 + 24) = v8;
      v9 = vdupq_n_s64(0xAu);
      v9.n128_u64[0] = "byteLength";
      v33 = v9;
      if ( (v3 & 3) != 1 )
      {
        if ( (v3 & 3) == 2 )
        {
          v10 = *(*(a1 + 1) + 8LL);
          v3 = 2;
          goto LABEL_20;
        }
        v11 = 0;
        if ( v3 != 1 )
          goto LABEL_18;
LABEL_16:
        v10 = (v11 + 56);
        goto LABEL_20;
      }
      v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
              *(a1 + 1),
              &v33);
      v3 = *a1;
      if ( v3 == 1 )
        goto LABEL_16;
LABEL_18:
      if ( v3 != 2 )
        goto LABEL_72;
      v10 = 0;
LABEL_20:
      switch ( *v10 )
      {
        case 4:
          v12 = v10[8];
          goto LABEL_24;
        case 5:
        case 6:
          v12 = *(v10 + 2);
          goto LABEL_24;
        case 7:
          v12 = *(v10 + 1);
LABEL_24:
          *(a2 + 32) = v12;
          v13 = vdupq_n_s64(0xAu);
          v13.n128_u64[0] = "byteOffset";
          v34 = v13;
          if ( (v3 & 3) == 2 )
            goto LABEL_35;
          if ( (v3 & 3) == 1 )
          {
            v14 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                    *(a1 + 1),
                    &v34);
            v3 = *a1;
            v15 = 0x8000000000000000LL;
            if ( v3 == 1 )
            {
LABEL_27:
              if ( v14 != *(a1 + 1) + 8LL )
              {
                v16 = (v14 + 56);
                v3 = 1;
LABEL_33:
                switch ( *v16 )
                {
                  case 4:
                    v17 = v16[8];
                    goto LABEL_41;
                  case 5:
                  case 6:
                    v17 = *(v16 + 2);
                    goto LABEL_41;
                  case 7:
                    v17 = *(v16 + 1);
LABEL_41:
                    *(a2 + 28) = v17;
                    goto LABEL_42;
                  default:
                    goto LABEL_72;
                }
              }
              v19 = vdupq_n_s64(0xAu);
              v20 = (a2 + 36);
              v19.n128_u64[0] = "byteStride";
              v35 = v19;
              goto LABEL_44;
            }
          }
          else
          {
            v14 = 0;
            v15 = 1;
            if ( v3 == 1 )
              goto LABEL_27;
          }
          if ( v3 == 2 )
          {
            if ( *(*(a1 + 1) + 8LL) )
            {
              v16 = 0;
              v3 = 2;
              goto LABEL_33;
            }
LABEL_35:
            v18 = vdupq_n_s64(0xAu);
            v18.n128_u64[0] = "byteStride";
            v35 = v18;
            goto LABEL_58;
          }
          if ( v15 != 1 )
            goto LABEL_72;
LABEL_42:
          v21 = vdupq_n_s64(0xAu);
          v21.n128_u64[0] = "byteStride";
          v35 = v21;
          if ( v3 != 2 )
          {
            v20 = (a2 + 36);
            if ( v3 != 1 )
            {
              v23 = 1;
LABEL_45:
              if ( v3 == 2 )
              {
                if ( *(*(a1 + 1) + 8LL) )
                {
                  v24 = 0;
LABEL_51:
                  switch ( *v24 )
                  {
                    case 4:
                      v25 = v24[8];
                      goto LABEL_57;
                    case 5:
                    case 6:
                      v25 = *(v24 + 2);
                      goto LABEL_57;
                    case 7:
                      v25 = *(v24 + 1);
LABEL_57:
                      *v20 = v25;
                      goto LABEL_58;
                    default:
                      goto LABEL_72;
                  }
                }
              }
              else if ( v23 != 1 )
              {
                goto LABEL_72;
              }
              goto LABEL_58;
            }
LABEL_44:
            v22 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                    *(a1 + 1),
                    &v35);
            v3 = *a1;
            v23 = 0x8000000000000000LL;
            if ( v3 == 1 )
            {
              if ( v22 != *(a1 + 1) + 8LL )
              {
                v24 = (v22 + 56);
                goto LABEL_51;
              }
              goto LABEL_58;
            }
            goto LABEL_45;
          }
LABEL_58:
          fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, a2);
          v26 = vdupq_n_s64(6u);
          v26.n128_u64[0] = "target";
          v36 = v26;
          v27 = *a1;
          if ( v27 == 2 )
            goto LABEL_75;
          if ( v27 != 1 )
          {
            v29 = 1;
LABEL_61:
            if ( v27 == 2 )
            {
              if ( *(*(a1 + 1) + 8LL) )
              {
                v30 = 0;
LABEL_67:
                v31 = *v30;
                switch ( v31 )
                {
                  case 5:
                    goto LABEL_70;
                  case 7:
                    LODWORD(v30) = v30[1];
                    goto LABEL_74;
                  case 6:
LABEL_70:
                    LOWORD(v30) = *(v30 + 4);
LABEL_74:
                    *(a2 + 40) = v30;
                    goto LABEL_75;
                }
LABEL_72:
                __abort();
              }
            }
            else if ( v29 != 1 )
            {
              goto LABEL_72;
            }
            goto LABEL_75;
          }
          v28 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                  *(a1 + 1),
                  &v36);
          v27 = *a1;
          v29 = 0x8000000000000000LL;
          if ( v27 != 1 )
            goto LABEL_61;
          if ( v28 != *(a1 + 1) + 8LL )
          {
            v30 = (v28 + 56);
            goto LABEL_67;
          }
LABEL_75:
          fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 48);
          return;
        default:
          goto LABEL_72;
      }
    default:
      goto LABEL_72;
  }
}
// 9F63D4: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (00000000009F944C) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v4; // q0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  _BYTE *v8; // x9
  int64x2_t v9; // q0
  int v10; // w9
  int64x2_t v11; // q0
  int *v12; // x22
  int64x2_t v13; // q0
  __int64 v14; // x0
  __int64 v15; // x9
  _BYTE *v16; // x9
  int64x2_t v17; // q0
  int v18; // w9
  int64x2_t v19; // q0
  _BYTE *v20; // x21
  int64x2_t v21; // q0
  __int64 v22; // x0
  __int64 v23; // x9
  double *v24; // x8
  int v25; // w9
  int64x2_t v26; // [xsp+0h] [xbp-50h] BYREF
  int64x2_t v27; // [xsp+10h] [xbp-40h] BYREF
  int64x2_t v28; // [xsp+20h] [xbp-30h] BYREF

  fx::gltf::detail::ReadOptionalField<std::unordered_map<std::string,unsigned int>>("attributes", 10, a1, a2 + 16);
  v4 = vdupq_n_s64(7u);
  v4.n128_u64[0] = "indices";
  v26 = v4;
  v5 = *a1;
  if ( v5 != 2 )
  {
    if ( v5 == 1 )
    {
      v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
             *(a1 + 1),
             &v26);
      v5 = *a1;
      v7 = 0x8000000000000000LL;
      if ( v5 == 1 )
      {
        if ( v6 != *(a1 + 1) + 8LL )
        {
          v8 = (v6 + 56);
          v5 = 1;
          goto LABEL_11;
        }
        v11 = vdupq_n_s64(8u);
        v12 = (a2 + 4);
        v11.n128_u64[0] = "material";
        v27 = v11;
        goto LABEL_21;
      }
    }
    else
    {
      v7 = 1;
    }
    if ( v5 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v8 = 0;
        v5 = 2;
LABEL_11:
        switch ( *v8 )
        {
          case 4:
            v10 = v8[8];
            goto LABEL_18;
          case 5:
          case 6:
            v10 = *(v8 + 2);
            goto LABEL_18;
          case 7:
            v10 = *(v8 + 1);
LABEL_18:
            *a2 = v10;
            goto LABEL_19;
          default:
            goto LABEL_52;
        }
      }
      goto LABEL_7;
    }
    if ( v7 != 1 )
LABEL_52:
      __abort();
LABEL_19:
    v13 = vdupq_n_s64(8u);
    v13.n128_u64[0] = "material";
    v27 = v13;
    if ( v5 == 2 )
      goto LABEL_25;
    v12 = (a2 + 4);
    if ( v5 != 1 )
    {
      v15 = 1;
      goto LABEL_22;
    }
LABEL_21:
    v14 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v27);
    v5 = *a1;
    v15 = 0x8000000000000000LL;
    if ( v5 == 1 )
    {
      if ( v14 != *(a1 + 1) + 8LL )
      {
        v16 = (v14 + 56);
        v5 = 1;
        goto LABEL_30;
      }
      v19 = vdupq_n_s64(4u);
      v20 = (a2 + 8);
      v19.n128_u64[0] = "mode";
      v28 = v19;
      goto LABEL_40;
    }
LABEL_22:
    if ( v5 == 2 )
    {
      if ( !*(*(a1 + 1) + 8LL) )
        goto LABEL_25;
      v16 = 0;
      v5 = 2;
LABEL_30:
      switch ( *v16 )
      {
        case 4:
          v18 = v16[8];
          goto LABEL_37;
        case 5:
        case 6:
          v18 = *(v16 + 2);
          goto LABEL_37;
        case 7:
          v18 = *(v16 + 1);
LABEL_37:
          *v12 = v18;
          goto LABEL_38;
        default:
          goto LABEL_52;
      }
    }
    if ( v15 != 1 )
      goto LABEL_52;
LABEL_38:
    v21 = vdupq_n_s64(4u);
    v21.n128_u64[0] = "mode";
    v28 = v21;
    if ( v5 == 2 )
      goto LABEL_26;
    v20 = (a2 + 8);
    if ( v5 != 1 )
    {
      v23 = 1;
      goto LABEL_41;
    }
LABEL_40:
    v22 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v28);
    v5 = *a1;
    v23 = 0x8000000000000000LL;
    if ( v5 == 1 )
    {
      if ( v22 == *(a1 + 1) + 8LL )
        goto LABEL_26;
      v24 = (v22 + 56);
      goto LABEL_47;
    }
LABEL_41:
    if ( v5 != 2 )
    {
      if ( v23 == 1 )
        goto LABEL_26;
      goto LABEL_52;
    }
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_26;
    v24 = 0;
LABEL_47:
    v25 = *v24;
    if ( v25 != 5 )
    {
      if ( v25 == 7 )
      {
        LODWORD(v24) = v24[1];
        goto LABEL_54;
      }
      if ( v25 != 6 )
        goto LABEL_52;
    }
    LOBYTE(v24) = *(v24 + 8);
LABEL_54:
    *v20 = v24;
    goto LABEL_26;
  }
LABEL_7:
  v9 = vdupq_n_s64(8u);
  v9.n128_u64[0] = "material";
  v27 = v9;
LABEL_25:
  v17 = vdupq_n_s64(4u);
  v17.n128_u64[0] = "mode";
  v28 = v17;
LABEL_26:
  fx::gltf::detail::ReadOptionalField<std::vector<std::unordered_map<std::string,unsigned int>>>(
    "targets",
    7,
    a1,
    (a2 + 56));
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 80);
}

//----- (0000000000A02CEC) ----------------------------------------------------
void __usercall fx::gltf::LoadFromText(unsigned __int8 *a1@<X0>, __int64 *a2@<X1>, __int64 a3@<X8>)
{
  unsigned __int8 *v5; // x25
  char *v6; // x1
  __int64 v7; // x24
  char v8; // w22
  _QWORD *v9; // x0
  unsigned __int64 v10; // x8
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 *v13; // x22
  __int64 v14; // x0
  unsigned __int8 v15; // w23
  unsigned __int64 *v16; // x0
  __int64 v17; // x11
  std::__shared_weak_count *v18; // x23
  unsigned __int64 *v19; // x26
  unsigned __int64 v20; // x8
  char v21; // w8
  std::__shared_weak_count *v22; // x24
  unsigned __int64 *v23; // x8
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x8
  bool v27; // zf
  size_t v28; // x8
  size_t v29; // x23
  __int64 v31; // x9
  size_t v33[2]; // [xsp+8h] [xbp-108h] BYREF
  void *v34; // [xsp+18h] [xbp-F8h]
  __int64 v35; // [xsp+20h] [xbp-F0h]
  int v36; // [xsp+28h] [xbp-E8h]
  __int64 v37; // [xsp+30h] [xbp-E0h]
  __int64 v38; // [xsp+38h] [xbp-D8h]
  _BYTE v39[32]; // [xsp+40h] [xbp-D0h] BYREF
  _BYTE *v40; // [xsp+60h] [xbp-B0h]
  _QWORD *v41; // [xsp+78h] [xbp-98h] BYREF
  unsigned __int64 *v42; // [xsp+80h] [xbp-90h]
  char v43[8]; // [xsp+88h] [xbp-88h] BYREF
  __int64 v44; // [xsp+90h] [xbp-80h] BYREF
  __int64 v45; // [xsp+98h] [xbp-78h] BYREF
  char v46[8]; // [xsp+A0h] [xbp-70h] BYREF
  __int64 v47; // [xsp+A8h] [xbp-68h] BYREF
  std::locale v48; // [xsp+B0h] [xbp-60h] BYREF

  v46[0] = 0;
  v47 = 0;
  v5 = a1 + 1;
  if ( (*a1 & 1) != 0 )
    v6 = *(a1 + 2);
  else
    v6 = (a1 + 1);
  scFile::scFile(&v45, v6, 0);
  if ( (scFile::isOpen(&v45) & 1) != 0 )
  {
    v7 = 0;
    v8 = 0;
  }
  else
  {
    v9 = std::__put_character_sequence<char,std::char_traits<char>>(std::cerr, "Error loading ", 14);
    v10 = *a1;
    if ( (v10 & 1) != 0 )
      v11 = *(a1 + 2);
    else
      v11 = v5;
    if ( (v10 & 1) != 0 )
      v12 = *(a1 + 1);
    else
      v12 = v10 >> 1;
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v11, v12);
    ___ZNKSt6__ndk18ios_base6getlocEv(&v48, (v13 + *(*v13 - 24)));
    v14 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v48, &std::ctype<char>::id);
    v15 = (*(*v14 + 56LL))(v14, 10);
    ___ZNSt6__ndk16localeD1Ev(&v48);
    std::ostream::put(v13, v15);
    std::ostream::flush(v13);
    v8 = v46[0];
    v7 = v47;
  }
  v16 = ___Znwm(0x28u);
  v17 = v45;
  v18 = v16;
  v16[2] = 0;
  v16[1] = 0;
  v19 = v16 + 1;
  *v16 = off_D77AA8;
  v16[3] = &off_D796E8;
  v45 = 0;
  v16[4] = v17;
  v41 = v16 + 3;
  v42 = v16;
  do
    v20 = __ldxr(v19);
  while ( __stxr(v20 + 1, v19) );
  v40 = 0;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::parse(
    &v41,
    v39,
    1,
    v43);
  v21 = v43[0];
  v43[0] = v8;
  v46[0] = v21;
  v47 = v44;
  v44 = v7;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v44,
    v8);
  if ( v39 == v40 )
  {
    (*(*v40 + 32LL))(v40);
  }
  else if ( v40 )
  {
    (*(*v40 + 40LL))(v40);
  }
  v22 = v42;
  if ( v42 )
  {
    v23 = v42 + 1;
    do
      v24 = __ldaxr(v23);
    while ( __stlxr(v24 - 1, v23) );
    if ( !v24 )
    {
      (*(*v22 + 16LL))(v22);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
    }
  }
  do
    v25 = __ldaxr(v19);
  while ( __stlxr(v25 - 1, v19) );
  if ( !v25 )
  {
    (*(*v18 + 16LL))(v18);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
  }
  scFile::~scFile(&v45);
  v26 = *a1;
  v27 = (v26 & 1) == 0;
  v28 = v26 >> 1;
  if ( v27 )
  {
    v29 = v28;
  }
  else
  {
    v5 = *(a1 + 2);
    v29 = *(a1 + 1);
  }
  while ( v29 )
  {
    if ( __memchr("/\\", v5[--v29], 2u) )
    {
      if ( v29 != -1 )
      {
        std::string::basic_string(v33, a1, 0, v29);
        goto LABEL_35;
      }
      break;
    }
  }
  v33[1] = 0;
  v34 = 0;
  v33[0] = 0;
LABEL_35:
  v31 = *a2;
  v36 = *(a2 + 2);
  v35 = v31;
  v37 = 0;
  v38 = 0;
  fx::gltf::detail::Create(v46, v33, a3);
  if ( (v33[0] & 1) != 0 )
    ___ZdlPv(v34);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v47,
    v46[0]);
}
// D77AA8: using guessed type __int64 (__fastcall *off_D77AA8[3])();
// D796E8: using guessed type __int64 (__fastcall *off_D796E8)(scFileInputAdapter *__hidden this);
// 1212480: using guessed type _OWORD std::cerr[9];
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (0000000000A20B70) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  _BYTE *v8; // x8
  int v9; // w8
  int64x2_t v10; // q0
  int v11; // w8
  __int64 v12; // x0
  __int64 v13; // x9
  _BYTE *v14; // x8
  int v15; // w8
  int64x2_t v16; // q0
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x9
  _BYTE *v20; // x0
  int64x2_t v21; // q0
  int64x2_t v22; // q0
  _DWORD *v23; // x22
  __int64 v24; // x9
  _BYTE *v25; // x0
  int64x2_t v26; // q0
  __int64 v27; // x0
  __int64 v28; // x9
  int64x2_t v29; // q0
  int64x2_t v30; // q0
  int64x2_t v31; // q0
  int *v32; // x21
  __int64 v33; // x9
  _BYTE *v34; // x9
  int64x2_t v35; // q0
  __int64 v36; // x0
  int v37; // w9
  int64x2_t v38; // q0
  _DWORD *v39; // x21
  int64x2_t v40; // q0
  __int64 v41; // x0
  __int64 v42; // x9
  _BYTE *v43; // x0
  __int64 v44; // x9
  int64x2_t v45; // [xsp+0h] [xbp-B0h] BYREF
  int64x2_t v46; // [xsp+10h] [xbp-A0h] BYREF
  int64x2_t v47; // [xsp+20h] [xbp-90h] BYREF
  __int128 v48; // [xsp+30h] [xbp-80h] BYREF
  int64x2_t v49; // [xsp+40h] [xbp-70h] BYREF
  int v50; // [xsp+50h] [xbp-60h] BYREF
  __int64 v51; // [xsp+54h] [xbp-5Ch]
  int64x2_t v52; // [xsp+60h] [xbp-50h] BYREF
  int64x2_t v53; // [xsp+70h] [xbp-40h] BYREF
  int v54; // [xsp+80h] [xbp-30h] BYREF
  __int64 v55; // [xsp+84h] [xbp-2Ch]

  v2 = vdupq_n_s64(6u);
  v2.n128_u64[0] = "camera";
  v45 = v2;
  v3 = *a1;
  if ( v3 == 2 )
    goto LABEL_17;
  if ( v3 == 1 )
  {
    v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v45);
    v3 = *a1;
    v7 = 0x8000000000000000LL;
    if ( v3 == 1 )
    {
      if ( v6 != *(a1 + 1) + 8LL )
      {
        v8 = (v6 + 56);
        goto LABEL_10;
      }
      goto LABEL_17;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v3 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v8 = 0;
LABEL_10:
      switch ( *v8 )
      {
        case 4:
          v9 = v8[8];
          goto LABEL_16;
        case 5:
        case 6:
          v9 = *(v8 + 2);
          goto LABEL_16;
        case 7:
          v9 = *(v8 + 1);
LABEL_16:
          *(a2 + 24) = v9;
          break;
        default:
          goto LABEL_92;
      }
    }
  }
  else if ( v7 != 1 )
  {
    goto LABEL_92;
  }
LABEL_17:
  fx::gltf::detail::ReadOptionalField<std::vector<int>>("children", 8, a1, a2 + 144);
  fx::gltf::detail::ReadOptionalField<std::array<float,16ul>>("matrix", 6, a1, (a2 + 36));
  v10 = vdupq_n_s64(4u);
  v10.n128_u64[0] = "mesh";
  v46 = v10;
  v11 = *a1;
  if ( v11 == 2 )
    goto LABEL_33;
  if ( v11 == 1 )
  {
    v12 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v46);
    v11 = *a1;
    v13 = 0x8000000000000000LL;
    if ( v11 == 1 )
    {
      if ( v12 != *(a1 + 1) + 8LL )
      {
        v14 = (v12 + 56);
        goto LABEL_26;
      }
      goto LABEL_33;
    }
  }
  else
  {
    v13 = 1;
  }
  if ( v11 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v14 = 0;
LABEL_26:
      switch ( *v14 )
      {
        case 4:
          v15 = v14[8];
          goto LABEL_32;
        case 5:
        case 6:
          v15 = *(v14 + 2);
          goto LABEL_32;
        case 7:
          v15 = *(v14 + 1);
LABEL_32:
          *(a2 + 28) = v15;
          break;
        default:
          goto LABEL_92;
      }
    }
  }
  else if ( v13 != 1 )
  {
    goto LABEL_92;
  }
LABEL_33:
  fx::gltf::detail::ReadOptionalField<std::string>("name", 4, a1, a2);
  v16 = vdupq_n_s64(8u);
  v16.n128_u64[0] = "rotation";
  v47 = v16;
  v17 = *a1;
  if ( v17 == 2 )
    goto LABEL_39;
  if ( v17 == 1 )
  {
    v18 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v47);
    v17 = *a1;
    v19 = 0x8000000000000000LL;
    if ( v17 == 1 )
    {
      if ( v18 == *(a1 + 1) + 8LL )
      {
        v26 = vdupq_n_s64(5u);
        v23 = (a2 + 116);
        v26.n128_u64[0] = "scale";
        v49 = v26;
        goto LABEL_52;
      }
      v20 = (v18 + 56);
      goto LABEL_43;
    }
  }
  else
  {
    v19 = 1;
  }
  if ( v17 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v20 = 0;
LABEL_43:
      if ( *v20 != 2 )
        goto LABEL_92;
      nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,float,4ul>(
        v20,
        &v48);
      *(a2 + 100) = v48;
      v17 = *a1;
      goto LABEL_46;
    }
LABEL_39:
    v21 = vdupq_n_s64(5u);
    v21.n128_u64[0] = "scale";
    v49 = v21;
    goto LABEL_58;
  }
  if ( v19 != 1 )
    goto LABEL_92;
LABEL_46:
  v22 = vdupq_n_s64(5u);
  v22.n128_u64[0] = "scale";
  v49 = v22;
  if ( v17 == 2 )
    goto LABEL_58;
  v23 = (a2 + 116);
  if ( v17 != 1 )
  {
    v24 = 1;
    goto LABEL_53;
  }
LABEL_52:
  v27 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
          *(a1 + 1),
          &v49);
  v17 = *a1;
  v24 = 0x8000000000000000LL;
  if ( v17 == 1 )
  {
    if ( v27 == *(a1 + 1) + 8LL )
    {
      v35 = vdupq_n_s64(4u);
      v32 = (a2 + 32);
      v35.n128_u64[0] = "skin";
      v52 = v35;
      goto LABEL_68;
    }
    v25 = (v27 + 56);
    goto LABEL_56;
  }
LABEL_53:
  if ( v17 == 2 )
  {
    if ( *(*(a1 + 1) + 8LL) )
    {
      v25 = 0;
LABEL_56:
      if ( *v25 != 2 )
        goto LABEL_92;
      nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,float,3ul>(
        v25,
        &v50);
      v28 = v51;
      *v23 = v50;
      *(a2 + 120) = v28;
      v17 = *a1;
      goto LABEL_62;
    }
LABEL_58:
    v29 = vdupq_n_s64(4u);
    v29.n128_u64[0] = "skin";
    v52 = v29;
    goto LABEL_59;
  }
  if ( v24 != 1 )
    goto LABEL_92;
LABEL_62:
  v31 = vdupq_n_s64(4u);
  v31.n128_u64[0] = "skin";
  v52 = v31;
  if ( v17 != 2 )
  {
    v32 = (a2 + 32);
    if ( v17 != 1 )
    {
      v33 = 1;
      goto LABEL_69;
    }
LABEL_68:
    v36 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v52);
    v17 = *a1;
    v33 = 0x8000000000000000LL;
    if ( v17 == 1 )
    {
      if ( v36 != *(a1 + 1) + 8LL )
      {
        v34 = (v36 + 56);
        v17 = 1;
LABEL_72:
        switch ( *v34 )
        {
          case 4:
            v37 = v34[8];
            goto LABEL_79;
          case 5:
          case 6:
            v37 = *(v34 + 2);
            goto LABEL_79;
          case 7:
            v37 = *(v34 + 1);
LABEL_79:
            *v32 = v37;
            goto LABEL_80;
          default:
            goto LABEL_92;
        }
      }
      v38 = vdupq_n_s64(0xBu);
      v39 = (a2 + 128);
      v38.n128_u64[0] = "translation";
      v53 = v38;
      goto LABEL_82;
    }
LABEL_69:
    if ( v17 == 2 )
    {
      if ( *(*(a1 + 1) + 8LL) )
      {
        v34 = 0;
        v17 = 2;
        goto LABEL_72;
      }
      goto LABEL_59;
    }
    if ( v33 != 1 )
LABEL_92:
      __abort();
LABEL_80:
    v40 = vdupq_n_s64(0xBu);
    v40.n128_u64[0] = "translation";
    v53 = v40;
    if ( v17 == 2 )
      goto LABEL_60;
    v39 = (a2 + 128);
    if ( v17 != 1 )
    {
      v42 = 1;
      goto LABEL_83;
    }
LABEL_82:
    v41 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
            *(a1 + 1),
            &v53);
    v17 = *a1;
    v42 = 0x8000000000000000LL;
    if ( v17 == 1 )
    {
      if ( v41 == *(a1 + 1) + 8LL )
        goto LABEL_60;
      v43 = (v41 + 56);
LABEL_89:
      if ( *v43 == 2 )
      {
        nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,float,3ul>(
          v43,
          &v54);
        v44 = v55;
        *v39 = v54;
        *(a2 + 132) = v44;
        goto LABEL_60;
      }
      goto LABEL_92;
    }
LABEL_83:
    if ( v17 != 2 )
    {
      if ( v42 == 1 )
        goto LABEL_60;
      goto LABEL_92;
    }
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_60;
    v43 = 0;
    goto LABEL_89;
  }
LABEL_59:
  v30 = vdupq_n_s64(0xBu);
  v30.n128_u64[0] = "translation";
  v53 = v30;
LABEL_60:
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 192);
}
// A20E84: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
// A20FA4: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A2A4A8) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, __int64 a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 v6; // x0
  __int64 v7; // x0
  _WORD *v8; // x22
  char v9; // w8
  __int128 v10; // q0
  __int128 v11; // [xsp+8h] [xbp-48h] BYREF
  __int64 v12; // [xsp+18h] [xbp-38h]
  int64x2_t v13; // [xsp+20h] [xbp-30h] BYREF

  v2 = vdupq_n_s64(7u);
  v2.n128_u64[0] = "version";
  v13 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v13);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = v7 + 56;
      goto LABEL_8;
    }
  }
  else if ( v3 == 2 )
  {
    v6 = *(*(a1 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v3 != 2 )
    __abort();
  v6 = 0;
LABEL_8:
  v8 = (a2 + 72);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
    v6,
    &v11);
  if ( (*(a2 + 72) & 1) != 0 )
  {
    **(a2 + 88) = 0;
    v9 = *(a2 + 72);
    *(a2 + 80) = 0;
    if ( (v9 & 1) != 0 )
    {
      ___ZdlPv(*(a2 + 88));
      *(a2 + 72) = 0;
    }
  }
  else
  {
    *v8 = 0;
  }
  v10 = v11;
  *(a2 + 88) = v12;
  *v8 = v10;
  fx::gltf::detail::ReadOptionalField<std::string>("copyright", 9, a1, a2);
  fx::gltf::detail::ReadOptionalField<std::string>("generator", 9, a1, (a2 + 24));
  fx::gltf::detail::ReadOptionalField<std::string>("minVersion", 10, a1, (a2 + 48));
  fx::gltf::detail::ReadExtensionsAndExtras(a1, a2 + 96);
}
// A2A52C: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A37734) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, int *a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  _BYTE *v6; // x9
  __int64 v7; // x0
  int v8; // w9
  int64x2_t v9; // q0
  __int64 v10; // x0
  __int64 v11; // x9
  _BYTE *v12; // x8
  int v13; // w8
  int64x2_t v14; // [xsp+0h] [xbp-30h] BYREF
  int64x2_t v15; // [xsp+10h] [xbp-20h] BYREF

  v2 = vdupq_n_s64(5u);
  v2.n128_u64[0] = "index";
  v14 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v14);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_8;
    }
LABEL_6:
    if ( v3 != 2 )
      goto LABEL_24;
    v6 = 0;
    goto LABEL_8;
  }
  if ( v3 != 2 )
    goto LABEL_6;
  v6 = *(*(a1 + 1) + 8LL);
  v3 = 2;
LABEL_8:
  switch ( *v6 )
  {
    case 4:
      v8 = v6[8];
      goto LABEL_12;
    case 5:
    case 6:
      v8 = *(v6 + 2);
      goto LABEL_12;
    case 7:
      v8 = *(v6 + 1);
LABEL_12:
      *a2 = v8;
      v9 = vdupq_n_s64(8u);
      v9.n128_u64[0] = "texCoord";
      v15 = v9;
      if ( (v3 & 3) == 2 )
        goto LABEL_28;
      if ( (v3 & 3) == 1 )
      {
        v10 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                *(a1 + 1),
                &v15);
        v3 = *a1;
        v11 = 0x8000000000000000LL;
        if ( v3 != 1 )
        {
LABEL_15:
          if ( v3 == 2 )
          {
            if ( *(*(a1 + 1) + 8LL) )
            {
              v12 = 0;
LABEL_21:
              switch ( *v12 )
              {
                case 4:
                  v13 = v12[8];
                  goto LABEL_27;
                case 5:
                case 6:
                  v13 = *(v12 + 2);
                  goto LABEL_27;
                case 7:
                  v13 = *(v12 + 1);
LABEL_27:
                  a2[1] = v13;
                  goto LABEL_28;
                default:
                  goto LABEL_24;
              }
            }
            goto LABEL_28;
          }
          if ( v11 == 1 )
            goto LABEL_28;
LABEL_24:
          __abort();
        }
      }
      else
      {
        v10 = 0;
        v11 = 1;
        if ( v3 != 1 )
          goto LABEL_15;
      }
      if ( v10 != *(a1 + 1) + 8LL )
      {
        v12 = (v10 + 56);
        goto LABEL_21;
      }
LABEL_28:
      fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 2));
      return;
    default:
      goto LABEL_24;
  }
}
// A377B0: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A623B4) ----------------------------------------------------
void __fastcall fx::gltf::from_json(unsigned __int8 *a1, float *a2)
{
  int64x2_t v2; // q0
  int v3; // w8
  __int64 *v6; // x9
  __int64 v7; // x0
  float v8; // s0
  int64x2_t v9; // q0
  __int64 *v10; // x9
  __int64 v11; // x0
  float v12; // s0
  int64x2_t v13; // q0
  __int64 v14; // x0
  __int64 v15; // x9
  __int64 *v16; // x9
  int64x2_t v17; // q0
  float v18; // s0
  int64x2_t v19; // q0
  float *v20; // x21
  int64x2_t v21; // q0
  __int64 v22; // x0
  __int64 v23; // x9
  __int64 *v24; // x8
  float v25; // s0
  int64x2_t v26; // [xsp+0h] [xbp-60h] BYREF
  int64x2_t v27; // [xsp+10h] [xbp-50h] BYREF
  int64x2_t v28; // [xsp+20h] [xbp-40h] BYREF
  int64x2_t v29; // [xsp+30h] [xbp-30h] BYREF

  v2 = vdupq_n_s64(4u);
  v2.n128_u64[0] = "yfov";
  v26 = v2;
  v3 = *a1;
  if ( v3 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v26);
    v3 = *a1;
    if ( v3 == 1 )
    {
      v6 = (v7 + 56);
      goto LABEL_8;
    }
  }
  else if ( v3 == 2 )
  {
    v6 = *(*(a1 + 1) + 8LL);
    v3 = 2;
    goto LABEL_8;
  }
  if ( v3 != 2 )
    goto LABEL_65;
  v6 = 0;
LABEL_8:
  switch ( *v6 )
  {
    case 4:
      v8 = 0.0;
      if ( *(v6 + 8) )
        v8 = 1.0;
      goto LABEL_15;
    case 5:
      v8 = v6[1];
      goto LABEL_15;
    case 6:
      v8 = v6[1];
      goto LABEL_15;
    case 7:
      v8 = *(v6 + 1);
LABEL_15:
      a2[1] = v8;
      v9 = vdupq_n_s64(5u);
      v9.n128_u64[0] = "znear";
      v27 = v9;
      if ( (v3 & 3) == 1 )
      {
        v11 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                *(a1 + 1),
                &v27);
        v3 = *a1;
        if ( v3 == 1 )
        {
LABEL_22:
          v10 = (v11 + 56);
          break;
        }
      }
      else
      {
        if ( (v3 & 3) == 2 )
        {
          v10 = *(*(a1 + 1) + 8LL);
          v3 = 2;
          break;
        }
        v11 = 0;
        if ( v3 == 1 )
          goto LABEL_22;
      }
      if ( v3 != 2 )
        goto LABEL_65;
      v10 = 0;
      break;
    default:
      goto LABEL_65;
  }
  switch ( *v10 )
  {
    case 4:
      v12 = 0.0;
      if ( *(v10 + 8) )
        v12 = 1.0;
      goto LABEL_30;
    case 5:
      v12 = v10[1];
      goto LABEL_30;
    case 6:
      v12 = v10[1];
      goto LABEL_30;
    case 7:
      v12 = *(v10 + 1);
LABEL_30:
      a2[3] = v12;
      v13 = vdupq_n_s64(0xBu);
      v13.n128_u64[0] = "aspectRatio";
      v28 = v13;
      if ( (v3 & 3) == 2 )
        goto LABEL_36;
      if ( (v3 & 3) == 1 )
      {
        v14 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                *(a1 + 1),
                &v28);
        v3 = *a1;
        v15 = 0x8000000000000000LL;
        if ( v3 != 1 )
          goto LABEL_33;
LABEL_38:
        if ( v14 != *(a1 + 1) + 8LL )
        {
          v16 = (v14 + 56);
          v3 = 1;
          goto LABEL_40;
        }
        v19 = vdupq_n_s64(4u);
        v20 = a2 + 2;
        v19.n128_u64[0] = "zfar";
        v29 = v19;
        goto LABEL_53;
      }
      v14 = 0;
      v15 = 1;
      if ( v3 == 1 )
        goto LABEL_38;
LABEL_33:
      if ( v3 != 2 )
      {
        if ( v15 != 1 )
          goto LABEL_65;
LABEL_51:
        v21 = vdupq_n_s64(4u);
        v21.n128_u64[0] = "zfar";
        v29 = v21;
        if ( v3 == 2 )
          goto LABEL_70;
        v20 = a2 + 2;
        if ( v3 != 1 )
        {
          v23 = 1;
          goto LABEL_54;
        }
LABEL_53:
        v22 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
                *(a1 + 1),
                &v29);
        v3 = *a1;
        v23 = 0x8000000000000000LL;
        if ( v3 == 1 )
        {
          if ( v22 == *(a1 + 1) + 8LL )
            goto LABEL_70;
          v24 = (v22 + 56);
          goto LABEL_60;
        }
LABEL_54:
        if ( v3 != 2 )
        {
          if ( v23 == 1 )
            goto LABEL_70;
LABEL_65:
          __abort();
        }
        if ( !*(*(a1 + 1) + 8LL) )
          goto LABEL_70;
        v24 = 0;
LABEL_60:
        switch ( *v24 )
        {
          case 4:
            v25 = 0.0;
            if ( *(v24 + 8) )
              v25 = 1.0;
            goto LABEL_69;
          case 5:
            v25 = v24[1];
            goto LABEL_69;
          case 6:
            v25 = v24[1];
            goto LABEL_69;
          case 7:
            v25 = *(v24 + 1);
LABEL_69:
            *v20 = v25;
            goto LABEL_70;
          default:
            goto LABEL_65;
        }
      }
      if ( *(*(a1 + 1) + 8LL) )
      {
        v16 = 0;
        v3 = 2;
LABEL_40:
        switch ( *v16 )
        {
          case 4:
            v18 = 0.0;
            if ( *(v16 + 8) )
              v18 = 1.0;
            goto LABEL_50;
          case 5:
            v18 = v16[1];
            goto LABEL_50;
          case 6:
            v18 = v16[1];
            goto LABEL_50;
          case 7:
            v18 = *(v16 + 1);
LABEL_50:
            *a2 = v18;
            goto LABEL_51;
          default:
            goto LABEL_65;
        }
      }
LABEL_36:
      v17 = vdupq_n_s64(4u);
      v17.n128_u64[0] = "zfar";
      v29 = v17;
LABEL_70:
      fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 4));
      return;
    default:
      goto LABEL_65;
  }
}
// A62438: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A67EE4) ----------------------------------------------------
void __fastcall fx::gltf::from_json(__int64 a1, char *a2)
{
  unsigned __int8 v3; // w20
  unsigned __int64 v4; // x8
  const void *v5; // x0
  char v6; // w8
  _DWORD *v7; // x8
  unsigned __int8 v8; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v9[15]; // [xsp+9h] [xbp-37h] BYREF
  void *v10; // [xsp+18h] [xbp-28h]

  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
    a1,
    &v8);
  v3 = v8;
  v4 = *&v9[7];
  if ( (v8 & 1) == 0 )
    v4 = v8 >> 1;
  if ( v4 == 4 )
  {
    v7 = v10;
    if ( (v8 & 1) == 0 )
      v7 = v9;
    if ( *v7 == *"VEC2" )
    {
      v6 = 2;
    }
    else if ( *v7 == *"VEC3" )
    {
      v6 = 3;
    }
    else if ( *v7 == *"VEC4" )
    {
      v6 = 4;
    }
    else if ( *v7 == *"MAT2" )
    {
      v6 = 5;
    }
    else if ( *v7 == *"MAT3" )
    {
      v6 = 6;
    }
    else
    {
      if ( *v7 != *"MAT4" )
        goto LABEL_25;
      v6 = 7;
    }
    goto LABEL_24;
  }
  if ( v4 == 6 )
  {
    v5 = (v8 & 1) != 0 ? v10 : v9;
    if ( !__memcmp(v5, "SCALAR", 6u) )
    {
      v6 = 1;
LABEL_24:
      *a2 = v6;
    }
  }
LABEL_25:
  if ( (v3 & 1) != 0 )
    ___ZdlPv(v10);
}
