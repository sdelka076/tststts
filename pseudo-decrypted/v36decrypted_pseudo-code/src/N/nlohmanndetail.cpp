//
// Group: nlohmanndetail
// Total functions: 23
//

//----- (0000000000993924) ----------------------------------------------------
_QWORD *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<float>>(
        __int64 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x8
  void *v6; // x21
  __int64 v7; // x24
  signed __int64 v8; // x22
  char *v9; // x0
  char *v10; // x23
  char *v11; // x25
  char *v12; // x24
  int v13; // w9
  __int64 *v14; // x8
  __int64 v15; // x9
  __int64 *v16; // x9
  __int64 v17; // x10
  unsigned __int8 *v19; // [xsp+0h] [xbp-80h] BYREF
  _QWORD *v20; // [xsp+8h] [xbp-78h]
  __int128 v21; // [xsp+10h] [xbp-70h]
  __int64 *v22; // [xsp+20h] [xbp-60h] BYREF
  __int64 v23; // [xsp+28h] [xbp-58h]
  __int64 v24; // [xsp+30h] [xbp-50h]
  unsigned __int64 v25; // [xsp+38h] [xbp-48h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(a1[1] + 16);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(a1[1] + 8) - *a1[1]) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  v6 = *a2;
  if ( v5 > (*(a2 + 16) - *a2) >> 2 )
  {
    if ( v5 >> 62 )
      __abort();
    v7 = 4 * v5;
    v8 = *(a2 + 8) - v6;
    v9 = ___Znwm(4 * v5);
    v10 = v9;
    v11 = &v9[v8];
    v12 = &v9[v7];
    if ( v8 >= 1 )
      __memcpy(v9, v6, v8);
    *a2 = v10;
    *(a2 + 8) = v11;
    *(a2 + 16) = v12;
    if ( v6 )
      ___ZdlPv(v6);
  }
  v22 = a1;
  v23 = 0;
  v24 = 0;
  v25 = 0x8000000000000000LL;
  v13 = *a1;
  if ( v13 == 2 )
  {
    v16 = a1[1];
    v17 = *v16;
    v19 = a1;
    v20 = 0;
    *(&v21 + 1) = 0x8000000000000000LL;
    v24 = v17;
    *&v21 = v16[1];
  }
  else if ( v13 == 1 )
  {
    v14 = a1[1];
    v15 = *v14;
    v21 = xmmword_B99830;
    v23 = v15;
    v19 = a1;
    v20 = v14 + 1;
  }
  else
  {
    v19 = a1;
    v20 = 0;
    v25 = v13 == 0;
    *&v21 = 0;
    *(&v21 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IfNSA_IfEEEEEEZNS2_20from_json_array_implISE_SJ_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSM_10value_typeEEEcvv_EERKT_RSM_NS2_12priority_tagILj1EEEEUlRSF_E_EESM_SQ_SQ_SM_T1_(
           &v22,
           &v19,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (000000000099A0B0) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Node>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Node>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf4NodeENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (00000000009B4B50) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<std::unordered_map<std::string,unsigned int>>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<std::unordered_map<std::string,unsigned int>>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_INS_13unordered_mapISC_jNS_4hashISC_EENS_8equal_toISC_EENSA_INS_4pairIKSC_jEEEEEENSA_ISR_EEEEEEZNS2_20from_json_array_implISE_ST_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSW_10value_typeEEEcvv_EERKT_RSW_NS2_12priority_tagILj1EEEEUlRSF_E_EESW_S10_S10_SW_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (00000000009BCB00) ----------------------------------------------------
char **__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Scene>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  char v6; // w4
  int v7; // w9
  __int64 *v8; // x8
  __int64 v9; // x9
  __int64 *v10; // x9
  __int64 v11; // x10
  unsigned __int8 *v13; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v14; // [xsp+8h] [xbp-48h]
  __int128 v15; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v16; // [xsp+20h] [xbp-30h] BYREF
  __int64 v17; // [xsp+28h] [xbp-28h]
  __int64 v18; // [xsp+30h] [xbp-20h]
  unsigned __int64 v19; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Scene>::reserve(a2, v5);
  v16 = a1;
  v17 = 0;
  v18 = 0;
  v19 = 0x8000000000000000LL;
  v7 = *a1;
  if ( v7 == 2 )
  {
    v10 = *(a1 + 1);
    v11 = *v10;
    v13 = a1;
    v14 = 0;
    *(&v15 + 1) = 0x8000000000000000LL;
    v18 = v11;
    *&v15 = v10[1];
  }
  else if ( v7 == 1 )
  {
    v8 = *(a1 + 1);
    v9 = *v8;
    v15 = xmmword_B99830;
    v17 = v9;
    v13 = a1;
    v14 = v8 + 1;
  }
  else
  {
    v13 = a1;
    v14 = 0;
    v19 = v7 == 0;
    *&v15 = 0;
    *(&v15 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf5SceneENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v16,
           &v13,
           a2,
           *(a2 + 8),
           v6);
}
// 9BCBEC: variable 'v6' is possibly undefined
// B99830: using guessed type __int128 xmmword_B99830;

//----- (00000000009C0F8C) ----------------------------------------------------
char **__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::BufferView>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::BufferView>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf10BufferViewENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (00000000009C4F20) ----------------------------------------------------
char **__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Texture>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Texture>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf7TextureENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (00000000009E1758) ----------------------------------------------------
char **__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Animation::Sampler>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Animation::Sampler>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf9Animation7SamplerENSA_ISL_EEEEEEZNS2_20from_json_array_implISE_SN_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSQ_10value_typeEEEcvv_EERKT_RSQ_NS2_12priority_tagILj1EEEEUlRSF_E_EESQ_SU_SU_SQ_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (00000000009E20EC) ----------------------------------------------------
char **__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Skin>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Skin>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf4SkinENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (00000000009F3D24) ----------------------------------------------------
unsigned __int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<unsigned int>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x8
  void *v6; // x21
  __int64 v7; // x24
  signed __int64 v8; // x22
  char *v9; // x0
  char *v10; // x23
  char *v11; // x25
  char *v12; // x24
  int v13; // w9
  __int64 *v14; // x8
  __int64 v15; // x9
  __int64 *v16; // x9
  __int64 v17; // x10
  unsigned __int8 *v19; // [xsp+0h] [xbp-80h] BYREF
  _QWORD *v20; // [xsp+8h] [xbp-78h]
  __int128 v21; // [xsp+10h] [xbp-70h]
  unsigned __int8 *v22; // [xsp+20h] [xbp-60h] BYREF
  __int64 v23; // [xsp+28h] [xbp-58h]
  __int64 v24; // [xsp+30h] [xbp-50h]
  unsigned __int64 v25; // [xsp+38h] [xbp-48h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  v6 = *a2;
  if ( v5 > (*(a2 + 16) - *a2) >> 2 )
  {
    if ( v5 >> 62 )
      __abort();
    v7 = 4 * v5;
    v8 = *(a2 + 8) - v6;
    v9 = ___Znwm(4 * v5);
    v10 = v9;
    v11 = &v9[v8];
    v12 = &v9[v7];
    if ( v8 >= 1 )
      __memcpy(v9, v6, v8);
    *a2 = v10;
    *(a2 + 8) = v11;
    *(a2 + 16) = v12;
    if ( v6 )
      ___ZdlPv(v6);
  }
  v22 = a1;
  v23 = 0;
  v24 = 0;
  v25 = 0x8000000000000000LL;
  v13 = *a1;
  if ( v13 == 2 )
  {
    v16 = *(a1 + 1);
    v17 = *v16;
    v19 = a1;
    v20 = 0;
    *(&v21 + 1) = 0x8000000000000000LL;
    v24 = v17;
    *&v21 = v16[1];
  }
  else if ( v13 == 1 )
  {
    v14 = *(a1 + 1);
    v15 = *v14;
    v21 = xmmword_B99830;
    v23 = v15;
    v19 = a1;
    v20 = v14 + 1;
  }
  else
  {
    v19 = a1;
    v20 = 0;
    v25 = v13 == 0;
    *&v21 = 0;
    *(&v21 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IjNSA_IjEEEEEEZNS2_20from_json_array_implISE_SJ_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSM_10value_typeEEEcvv_EERKT_RSM_NS2_12priority_tagILj1EEEEUlRSF_E_EESM_SQ_SQ_SM_T1_(
           &v22,
           &v19,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (00000000009FCF9C) ----------------------------------------------------
char **__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Animation::Channel>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Animation::Channel>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf9Animation7ChannelENSA_ISL_EEEEEEZNS2_20from_json_array_implISE_SN_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSQ_10value_typeEEEcvv_EERKT_RSQ_NS2_12priority_tagILj1EEEEUlRSF_E_EESQ_SU_SU_SQ_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A052C0) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Primitive>>(
        unsigned __int8 *a1,
        __int64 *a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Primitive>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf9PrimitiveENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           a2[1]);
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A0BAD4) ----------------------------------------------------
char **__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<std::string>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<std::string>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_ISC_NSA_ISC_EEEEEEZNS2_20from_json_array_implISE_SJ_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSM_10value_typeEEEcvv_EERKT_RSM_NS2_12priority_tagILj1EEEEUlRSF_E_EESM_SQ_SQ_SM_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A0C958) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,float,3ul>(
        __int64 result,
        float *a2)
{
  __int64 v2; // x9
  __int64 *v3; // x8
  float v4; // s0
  float v5; // s1
  __int64 *v6; // x9
  __int64 v7; // x8
  float v8; // s1
  __int64 *v9; // x9
  __int64 v10; // x8

  if ( *result == 2 )
  {
    v2 = *(result + 8);
    v3 = *v2;
    if ( *(v2 + 8) != *v2 )
    {
      v4 = 1.0;
      switch ( *v3 )
      {
        case 4:
          v5 = 0.0;
          if ( *(v3 + 8) )
            v5 = 1.0;
          goto LABEL_10;
        case 5:
          v5 = v3[1];
          goto LABEL_10;
        case 6:
          v5 = v3[1];
          goto LABEL_10;
        case 7:
          v5 = *(v3 + 1);
LABEL_10:
          *a2 = v5;
          v6 = *(result + 8);
          v7 = *v6;
          if ( ((v6[1] - *v6) >> 4) >= 2 )
          {
            switch ( *(v7 + 16) )
            {
              case 4:
                v8 = 0.0;
                if ( *(v7 + 24) )
                  v8 = 1.0;
                goto LABEL_18;
              case 5:
                v8 = *(v7 + 24);
                goto LABEL_18;
              case 6:
                v8 = *(v7 + 24);
                goto LABEL_18;
              case 7:
                v8 = *(v7 + 24);
LABEL_18:
                a2[1] = v8;
                v9 = *(result + 8);
                v10 = *v9;
                if ( ((v9[1] - *v9) >> 4) >= 3 )
                {
                  switch ( *(v10 + 32) )
                  {
                    case 4:
                      if ( !*(v10 + 40) )
                        v4 = 0.0;
                      goto LABEL_26;
                    case 5:
                      v4 = *(v10 + 40);
                      goto LABEL_26;
                    case 6:
                      v4 = *(v10 + 40);
                      goto LABEL_26;
                    case 7:
                      v4 = *(v10 + 40);
LABEL_26:
                      a2[2] = v4;
                      return result;
                    default:
                      goto LABEL_27;
                  }
                }
                return result;
              default:
                goto LABEL_27;
            }
          }
          return result;
        default:
          break;
      }
    }
  }
LABEL_27:
  __abort();
  return result;
}

//----- (0000000000A143F8) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Image>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Image>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf5ImageENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A1B1BC) ----------------------------------------------------
char **__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Sampler>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Sampler>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf7SamplerENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A1DAA8) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Material>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Material>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf8MaterialENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A1F580) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Buffer>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Buffer>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf6BufferENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A3CFE8) ----------------------------------------------------
unsigned __int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<int>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x8
  void *v6; // x21
  __int64 v7; // x24
  signed __int64 v8; // x22
  char *v9; // x0
  char *v10; // x23
  char *v11; // x25
  char *v12; // x24
  int v13; // w9
  __int64 *v14; // x8
  __int64 v15; // x9
  __int64 *v16; // x9
  __int64 v17; // x10
  unsigned __int8 *v19; // [xsp+0h] [xbp-80h] BYREF
  _QWORD *v20; // [xsp+8h] [xbp-78h]
  __int128 v21; // [xsp+10h] [xbp-70h]
  unsigned __int8 *v22; // [xsp+20h] [xbp-60h] BYREF
  __int64 v23; // [xsp+28h] [xbp-58h]
  __int64 v24; // [xsp+30h] [xbp-50h]
  unsigned __int64 v25; // [xsp+38h] [xbp-48h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  v6 = *a2;
  if ( v5 > (*(a2 + 16) - *a2) >> 2 )
  {
    if ( v5 >> 62 )
      __abort();
    v7 = 4 * v5;
    v8 = *(a2 + 8) - v6;
    v9 = ___Znwm(4 * v5);
    v10 = v9;
    v11 = &v9[v8];
    v12 = &v9[v7];
    if ( v8 >= 1 )
      __memcpy(v9, v6, v8);
    *a2 = v10;
    *(a2 + 8) = v11;
    *(a2 + 16) = v12;
    if ( v6 )
      ___ZdlPv(v6);
  }
  v22 = a1;
  v23 = 0;
  v24 = 0;
  v25 = 0x8000000000000000LL;
  v13 = *a1;
  if ( v13 == 2 )
  {
    v16 = *(a1 + 1);
    v17 = *v16;
    v19 = a1;
    v20 = 0;
    *(&v21 + 1) = 0x8000000000000000LL;
    v24 = v17;
    *&v21 = v16[1];
  }
  else if ( v13 == 1 )
  {
    v14 = *(a1 + 1);
    v15 = *v14;
    v21 = xmmword_B99830;
    v23 = v15;
    v19 = a1;
    v20 = v14 + 1;
  }
  else
  {
    v19 = a1;
    v20 = 0;
    v25 = v13 == 0;
    *&v21 = 0;
    *(&v21 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IiNSA_IiEEEEEEZNS2_20from_json_array_implISE_SJ_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSM_10value_typeEEEcvv_EERKT_RSM_NS2_12priority_tagILj1EEEEUlRSF_E_EESM_SQ_SQ_SM_T1_(
           &v22,
           &v19,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A41C5C) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,float,4ul>(
        __int64 result,
        float *a2)
{
  __int64 v2; // x9
  __int64 *v3; // x8
  float v4; // s0
  float v5; // s1
  __int64 *v6; // x9
  __int64 v7; // x8
  float v8; // s1
  __int64 *v9; // x9
  __int64 v10; // x8
  float v11; // s1
  __int64 *v12; // x9
  __int64 v13; // x8

  if ( *result == 2 )
  {
    v2 = *(result + 8);
    v3 = *v2;
    if ( *(v2 + 8) != *v2 )
    {
      v4 = 1.0;
      switch ( *v3 )
      {
        case 4:
          v5 = 0.0;
          if ( *(v3 + 8) )
            v5 = 1.0;
          goto LABEL_10;
        case 5:
          v5 = v3[1];
          goto LABEL_10;
        case 6:
          v5 = v3[1];
          goto LABEL_10;
        case 7:
          v5 = *(v3 + 1);
LABEL_10:
          *a2 = v5;
          v6 = *(result + 8);
          v7 = *v6;
          if ( ((v6[1] - *v6) >> 4) >= 2 )
          {
            switch ( *(v7 + 16) )
            {
              case 4:
                v8 = 0.0;
                if ( *(v7 + 24) )
                  v8 = 1.0;
                goto LABEL_18;
              case 5:
                v8 = *(v7 + 24);
                goto LABEL_18;
              case 6:
                v8 = *(v7 + 24);
                goto LABEL_18;
              case 7:
                v8 = *(v7 + 24);
LABEL_18:
                a2[1] = v8;
                v9 = *(result + 8);
                v10 = *v9;
                if ( ((v9[1] - *v9) >> 4) >= 3 )
                {
                  switch ( *(v10 + 32) )
                  {
                    case 4:
                      v11 = 0.0;
                      if ( *(v10 + 40) )
                        v11 = 1.0;
                      goto LABEL_26;
                    case 5:
                      v11 = *(v10 + 40);
                      goto LABEL_26;
                    case 6:
                      v11 = *(v10 + 40);
                      goto LABEL_26;
                    case 7:
                      v11 = *(v10 + 40);
LABEL_26:
                      a2[2] = v11;
                      v12 = *(result + 8);
                      v13 = *v12;
                      if ( ((v12[1] - *v12) >> 4) >= 4 )
                      {
                        switch ( *(v13 + 48) )
                        {
                          case 4:
                            if ( !*(v13 + 56) )
                              v4 = 0.0;
                            goto LABEL_34;
                          case 5:
                            v4 = *(v13 + 56);
                            goto LABEL_34;
                          case 6:
                            v4 = *(v13 + 56);
                            goto LABEL_34;
                          case 7:
                            v4 = *(v13 + 56);
LABEL_34:
                            a2[3] = v4;
                            return result;
                          default:
                            goto LABEL_35;
                        }
                      }
                      return result;
                    default:
                      goto LABEL_35;
                  }
                }
                return result;
              default:
                goto LABEL_35;
            }
          }
          return result;
        default:
          break;
      }
    }
  }
LABEL_35:
  __abort();
  return result;
}

//----- (0000000000A4D674) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Camera>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Camera>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf6CameraENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           *(a2 + 8));
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A4FF5C) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Animation>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  char v6; // w4
  int v7; // w9
  __int64 *v8; // x8
  __int64 v9; // x9
  __int64 *v10; // x9
  __int64 v11; // x10
  unsigned __int8 *v13; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v14; // [xsp+8h] [xbp-48h]
  __int128 v15; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v16; // [xsp+20h] [xbp-30h] BYREF
  __int64 v17; // [xsp+28h] [xbp-28h]
  __int64 v18; // [xsp+30h] [xbp-20h]
  unsigned __int64 v19; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Animation>::reserve(a2, v5);
  v16 = a1;
  v17 = 0;
  v18 = 0;
  v19 = 0x8000000000000000LL;
  v7 = *a1;
  if ( v7 == 2 )
  {
    v10 = *(a1 + 1);
    v11 = *v10;
    v13 = a1;
    v14 = 0;
    *(&v15 + 1) = 0x8000000000000000LL;
    v18 = v11;
    *&v15 = v10[1];
  }
  else if ( v7 == 1 )
  {
    v8 = *(a1 + 1);
    v9 = *v8;
    v15 = xmmword_B99830;
    v17 = v9;
    v13 = a1;
    v14 = v8 + 1;
  }
  else
  {
    v13 = a1;
    v14 = 0;
    v19 = v7 == 0;
    *&v15 = 0;
    *(&v15 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf9AnimationENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v16,
           &v13,
           a2,
           *(a2 + 8),
           v6);
}
// A50048: variable 'v6' is possibly undefined
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A501C0) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Mesh>>(
        unsigned __int8 *a1,
        __int64 a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  char v6; // w4
  int v7; // w9
  __int64 *v8; // x8
  __int64 v9; // x9
  __int64 *v10; // x9
  __int64 v11; // x10
  unsigned __int8 *v13; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v14; // [xsp+8h] [xbp-48h]
  __int128 v15; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v16; // [xsp+20h] [xbp-30h] BYREF
  __int64 v17; // [xsp+28h] [xbp-28h]
  __int64 v18; // [xsp+30h] [xbp-20h]
  unsigned __int64 v19; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Mesh>::reserve(a2, v5);
  v16 = a1;
  v17 = 0;
  v18 = 0;
  v19 = 0x8000000000000000LL;
  v7 = *a1;
  if ( v7 == 2 )
  {
    v10 = *(a1 + 1);
    v11 = *v10;
    v13 = a1;
    v14 = 0;
    *(&v15 + 1) = 0x8000000000000000LL;
    v18 = v11;
    *&v15 = v10[1];
  }
  else if ( v7 == 1 )
  {
    v8 = *(a1 + 1);
    v9 = *v8;
    v15 = xmmword_B99830;
    v17 = v9;
    v13 = a1;
    v14 = v8 + 1;
  }
  else
  {
    v13 = a1;
    v14 = 0;
    v19 = v7 == 0;
    *&v15 = 0;
    *(&v15 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf4MeshENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v16,
           &v13,
           a2,
           *(a2 + 8),
           v6);
}
// A502AC: variable 'v6' is possibly undefined
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A6E0A8) ----------------------------------------------------
__int64 *__fastcall nlohmann::detail::from_json_array_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::vector<fx::gltf::Accessor>>(
        unsigned __int8 *a1,
        __int64 *a2)
{
  int v2; // w8
  unsigned __int64 v5; // x1
  int v6; // w9
  __int64 *v7; // x8
  __int64 v8; // x9
  __int64 *v9; // x9
  __int64 v10; // x10
  unsigned __int8 *v12; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v13; // [xsp+8h] [xbp-48h]
  __int128 v14; // [xsp+10h] [xbp-40h]
  unsigned __int8 *v15; // [xsp+20h] [xbp-30h] BYREF
  __int64 v16; // [xsp+28h] [xbp-28h]
  __int64 v17; // [xsp+30h] [xbp-20h]
  unsigned __int64 v18; // [xsp+38h] [xbp-18h]

  v2 = *a1;
  if ( *a1 )
  {
    if ( v2 == 1 )
    {
      v5 = *(*(a1 + 1) + 16LL);
    }
    else if ( v2 == 2 )
    {
      v5 = (*(*(a1 + 1) + 8LL) - **(a1 + 1)) >> 4;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  std::vector<fx::gltf::Accessor>::reserve(a2, v5);
  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = 0x8000000000000000LL;
  v6 = *a1;
  if ( v6 == 2 )
  {
    v9 = *(a1 + 1);
    v10 = *v9;
    v12 = a1;
    v13 = 0;
    *(&v14 + 1) = 0x8000000000000000LL;
    v17 = v10;
    *&v14 = v9[1];
  }
  else if ( v6 == 1 )
  {
    v7 = *(a1 + 1);
    v8 = *v7;
    v14 = xmmword_B99830;
    v16 = v8;
    v12 = a1;
    v13 = v7 + 1;
  }
  else
  {
    v12 = a1;
    v13 = 0;
    v18 = v6 == 0;
    *&v14 = 0;
    *(&v14 + 1) = 1;
  }
  return _ZNSt6__ndk19transformIN8nlohmann6detail9iter_implIKNS1_10basic_jsonINS_3mapENS_6vectorENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEblmdSA_NS1_14adl_serializerEEEEENS_15insert_iteratorINS6_IN2fx4gltf8AccessorENSA_ISK_EEEEEEZNS2_20from_json_array_implISE_SM_EEDTcmcmcldtfp0_7reserveclsr3stdE7declvalINT0_9size_typeEEEEcldtfp_3getINSP_10value_typeEEEcvv_EERKT_RSP_NS2_12priority_tagILj1EEEEUlRSF_E_EESP_ST_ST_SP_T1_(
           &v15,
           &v12,
           a2,
           a2[1]);
}
// B99830: using guessed type __int128 xmmword_B99830;
