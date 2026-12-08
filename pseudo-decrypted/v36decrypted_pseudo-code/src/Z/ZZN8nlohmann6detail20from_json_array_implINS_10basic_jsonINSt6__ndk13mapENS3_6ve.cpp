//
// Group: ZZN8nlohmann6detail20from_json_array_implINS_10basic_jsonINSt6__ndk13mapENS3_6ve
// Total functions: 3
//

//----- (00000000009B2510) ----------------------------------------------------
void __usercall _ZZN8nlohmann6detail20from_json_array_implINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEENS5_IN2fx4gltf4MeshENS9_ISG_EEEEEEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSJ_10value_typeEEEcvv_EERKT_RSJ_NS0_12priority_tagILj1EEEENKUlRKSD_E_clESU_(
        unsigned __int8 *a1@<X1>,
        char *a2@<X8>)
{
  int64x2_t v4; // q0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  __int64 v8; // x0
  char v9; // w8
  __int128 v10; // q0
  __int128 v11; // [xsp+8h] [xbp-48h] BYREF
  __int64 v12; // [xsp+18h] [xbp-38h]
  int64x2_t v13; // [xsp+20h] [xbp-30h] BYREF

  *(a2 + 10) = 0;
  *a2 = 0u;
  *(a2 + 1) = 0u;
  *(a2 + 57) = 0u;
  *(a2 + 3) = 0u;
  *(a2 + 2) = 0u;
  fx::gltf::detail::ReadOptionalField<std::vector<fx::gltf::Primitive>>("primitives", 10, a1, a2 + 6);
  v4 = vdupq_n_s64(4u);
  v4.n128_u64[0] = "name";
  v13 = v4;
  v5 = *a1;
  if ( v5 == 2 )
    goto LABEL_17;
  if ( v5 == 1 )
  {
    v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v13);
    v5 = *a1;
    v7 = 0x8000000000000000LL;
    if ( v5 == 1 )
    {
      if ( v6 == *(a1 + 1) + 8LL )
        goto LABEL_17;
      v8 = v6 + 56;
LABEL_10:
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
        v8,
        &v11);
      if ( (*a2 & 1) != 0 )
      {
        **(a2 + 2) = 0;
        v9 = *a2;
        *(a2 + 1) = 0;
        if ( (v9 & 1) != 0 )
        {
          ___ZdlPv(*(a2 + 2));
          *a2 = 0;
        }
      }
      else
      {
        *a2 = 0;
      }
      v10 = v11;
      *(a2 + 2) = v12;
      *a2 = v10;
      goto LABEL_17;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v5 == 2 )
  {
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_17;
    v8 = 0;
    goto LABEL_10;
  }
  if ( v7 != 1 )
    __abort();
LABEL_17:
  fx::gltf::detail::ReadOptionalField<std::vector<float>>("weights", 7, a1, (a2 + 24));
  fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 72));
}

//----- (0000000000A1F898) ----------------------------------------------------
void __usercall _ZZN8nlohmann6detail20from_json_array_implINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEENS5_IN2fx4gltf9AnimationENS9_ISG_EEEEEEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSJ_10value_typeEEEcvv_EERKT_RSJ_NS0_12priority_tagILj1EEEENKUlRKSD_E_clESU_(
        unsigned __int8 *a1@<X1>,
        char *a2@<X8>)
{
  void **v4; // x21
  int64x2_t v5; // q0
  int v6; // w8
  __int64 v7; // x0
  __int64 v8; // x9
  __int64 v9; // x0
  char v10; // w8
  __int128 v11; // q0
  __int128 v12; // [xsp+8h] [xbp-48h] BYREF
  __int64 v13; // [xsp+18h] [xbp-38h]
  int64x2_t v14; // [xsp+20h] [xbp-30h] BYREF

  *(a2 + 10) = 0;
  *a2 = 0u;
  *(a2 + 1) = 0u;
  *(a2 + 2) = 0u;
  *(a2 + 57) = 0u;
  *(a2 + 3) = 0u;
  v4 = (a2 + 48);
  fx::gltf::detail::ReadRequiredField<std::vector<fx::gltf::Animation::Channel>>("channels", 8, a1, a2 + 3);
  fx::gltf::detail::ReadRequiredField<std::vector<fx::gltf::Animation::Sampler>>("samplers", 8, a1, v4);
  v5 = vdupq_n_s64(4u);
  v5.n128_u64[0] = "name";
  v14 = v5;
  v6 = *a1;
  if ( v6 == 2 )
    goto LABEL_17;
  if ( v6 == 1 )
  {
    v7 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v14);
    v6 = *a1;
    v8 = 0x8000000000000000LL;
    if ( v6 == 1 )
    {
      if ( v7 == *(a1 + 1) + 8LL )
        goto LABEL_17;
      v9 = v7 + 56;
LABEL_10:
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
        v9,
        &v12);
      if ( (*a2 & 1) != 0 )
      {
        **(a2 + 2) = 0;
        v10 = *a2;
        *(a2 + 1) = 0;
        if ( (v10 & 1) != 0 )
        {
          ___ZdlPv(*(a2 + 2));
          *a2 = 0;
        }
      }
      else
      {
        *a2 = 0;
      }
      v11 = v12;
      *(a2 + 2) = v13;
      *a2 = v11;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = 1;
  }
  if ( v6 == 2 )
  {
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_17;
    v9 = 0;
    goto LABEL_10;
  }
  if ( v8 != 1 )
    __abort();
LABEL_17:
  fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 72));
}

//----- (0000000000A4EB08) ----------------------------------------------------
void __usercall _ZZN8nlohmann6detail20from_json_array_implINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEENS5_IN2fx4gltf5SceneENS9_ISG_EEEEEEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSJ_10value_typeEEEcvv_EERKT_RSJ_NS0_12priority_tagILj1EEEENKUlRKSD_E_clESU_(
        unsigned __int8 *a1@<X1>,
        char *a2@<X8>)
{
  int64x2_t v3; // q0
  int v4; // w8
  __int64 v6; // x0
  __int64 v7; // x9
  __int64 v8; // x0
  char v9; // w8
  __int128 v10; // q0
  __int128 v11; // [xsp+8h] [xbp-48h] BYREF
  __int64 v12; // [xsp+18h] [xbp-38h]
  int64x2_t v13; // [xsp+20h] [xbp-30h] BYREF

  *(a2 + 7) = 0;
  a2[48] = 0;
  *a2 = 0u;
  *(a2 + 1) = 0u;
  *(a2 + 2) = 0u;
  v3 = vdupq_n_s64(4u);
  v3.n128_u64[0] = "name";
  v13 = v3;
  v4 = *a1;
  if ( v4 == 2 )
    goto LABEL_17;
  if ( v4 == 1 )
  {
    v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
           *(a1 + 1),
           &v13);
    v4 = *a1;
    v7 = 0x8000000000000000LL;
    if ( v4 == 1 )
    {
      if ( v6 == *(a1 + 1) + 8LL )
        goto LABEL_17;
      v8 = v6 + 56;
LABEL_10:
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
        v8,
        &v11);
      if ( (*a2 & 1) != 0 )
      {
        **(a2 + 2) = 0;
        v9 = *a2;
        *(a2 + 1) = 0;
        if ( (v9 & 1) != 0 )
        {
          ___ZdlPv(*(a2 + 2));
          *a2 = 0;
        }
      }
      else
      {
        *a2 = 0;
      }
      v10 = v11;
      *(a2 + 2) = v12;
      *a2 = v10;
      goto LABEL_17;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v4 == 2 )
  {
    if ( !*(*(a1 + 1) + 8LL) )
      goto LABEL_17;
    v8 = 0;
    goto LABEL_10;
  }
  if ( v7 != 1 )
    __abort();
LABEL_17:
  fx::gltf::detail::ReadOptionalField<std::vector<unsigned int>>("nodes", 5, a1, (a2 + 24));
  fx::gltf::detail::ReadExtensionsAndExtras(a1, (a2 + 48));
}
