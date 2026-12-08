//
// Group: nlohmanndetailfrom_json_fn
// Total functions: 2
//

//----- (00000000009CFBF4) ----------------------------------------------------
void __fastcall nlohmann::detail::from_json_fn::operator()<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,fx::gltf::Animation::Channel>(
        __int64 a1,
        unsigned __int8 *a2,
        int *a3)
{
  int64x2_t v3; // q0
  int v4; // w8
  _BYTE *v7; // x8
  __int64 v8; // x0
  int v9; // w8
  int64x2_t v10; // [xsp+0h] [xbp-20h] BYREF

  v3 = vdupq_n_s64(7u);
  v3.n128_u64[0] = "sampler";
  v10 = v3;
  v4 = *a2;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a2 + 1),
           &v10);
    v4 = *a2;
    if ( v4 == 1 )
    {
      v7 = (v8 + 56);
      goto LABEL_9;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a2 + 1) + 8LL);
    goto LABEL_9;
  }
  if ( v4 != 2 )
    goto LABEL_14;
  v7 = 0;
LABEL_9:
  switch ( *v7 )
  {
    case 4:
      v9 = v7[8];
      goto LABEL_13;
    case 5:
    case 6:
      v9 = *(v7 + 2);
      goto LABEL_13;
    case 7:
      v9 = *(v7 + 1);
LABEL_13:
      *a3 = v9;
      fx::gltf::detail::ReadRequiredField<fx::gltf::Animation::Channel::Target>("target", 6, a2, (a3 + 2));
      fx::gltf::detail::ReadExtensionsAndExtras(a2, (a3 + 14));
      return;
    default:
      break;
  }
LABEL_14:
  __abort();
}
// 9CFC74: conditional instruction was optimized away because w8.4 is in (==0|3..FF)

//----- (0000000000A5A1EC) ----------------------------------------------------
void __fastcall nlohmann::detail::from_json_fn::operator()<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,fx::gltf::Animation::Channel::Target>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3)
{
  int64x2_t v3; // q0
  int v4; // w8
  __int64 v7; // x0
  __int64 v8; // x0
  _WORD *v9; // x22
  char v10; // w8
  __int128 v11; // q0
  int64x2_t v12; // q1
  int v13; // w8
  __int64 v14; // x0
  __int64 v15; // x9
  _BYTE *v16; // x8
  int v17; // w8
  int64x2_t v18; // [xsp+0h] [xbp-60h] BYREF
  __int128 v19; // [xsp+18h] [xbp-48h] BYREF
  __int64 v20; // [xsp+28h] [xbp-38h]
  int64x2_t v21; // [xsp+30h] [xbp-30h] BYREF

  v3 = vdupq_n_s64(4u);
  v3.n128_u64[0] = "path";
  v21 = v3;
  v4 = *a2;
  if ( v4 == 1 )
  {
    v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a2 + 1),
           &v21);
    v4 = *a2;
    if ( v4 == 1 )
    {
      v7 = v8 + 56;
      goto LABEL_8;
    }
  }
  else if ( v4 == 2 )
  {
    v7 = *(*(a2 + 1) + 8LL);
    goto LABEL_8;
  }
  if ( v4 != 2 )
    goto LABEL_24;
  v7 = 0;
LABEL_8:
  v9 = (a3 + 8);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
    v7,
    &v19);
  if ( (*(a3 + 8) & 1) != 0 )
  {
    **(a3 + 24) = 0;
    v10 = *(a3 + 8);
    *(a3 + 16) = 0;
    if ( (v10 & 1) != 0 )
    {
      ___ZdlPv(*(a3 + 24));
      *(a3 + 8) = 0;
    }
  }
  else
  {
    *v9 = 0;
  }
  v11 = v19;
  v12 = vdupq_n_s64(4u);
  v12.n128_u64[0] = "node";
  *(a3 + 24) = v20;
  *v9 = v11;
  v18 = v12;
  v13 = *a2;
  if ( v13 == 2 )
    goto LABEL_28;
  if ( v13 != 1 )
  {
    v15 = 1;
    goto LABEL_15;
  }
  v14 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
          *(a2 + 1),
          &v18);
  v13 = *a2;
  v15 = 0x8000000000000000LL;
  if ( v13 != 1 )
  {
LABEL_15:
    if ( v13 == 2 )
    {
      if ( *(*(a2 + 1) + 8LL) )
      {
        v16 = 0;
LABEL_21:
        switch ( *v16 )
        {
          case 4:
            v17 = v16[8];
            goto LABEL_27;
          case 5:
          case 6:
            v17 = *(v16 + 2);
            goto LABEL_27;
          case 7:
            v17 = *(v16 + 1);
LABEL_27:
            *a3 = v17;
            goto LABEL_28;
          default:
            goto LABEL_24;
        }
      }
      goto LABEL_28;
    }
    if ( v15 == 1 )
      goto LABEL_28;
LABEL_24:
    __abort();
  }
  if ( v14 != *(a2 + 1) + 8LL )
  {
    v16 = (v14 + 56);
    goto LABEL_21;
  }
LABEL_28:
  fx::gltf::detail::ReadExtensionsAndExtras(a2, a3 + 32);
}
// A5A270: conditional instruction was optimized away because w8.4 is in (==0|3..FF)
